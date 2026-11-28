/*
 * XREFs of ?WriteBytesToFile@TemplateDownloadHelpers@@YAJPEBE_KPEBGPEA_N@Z @ 0x180149E30
 * Callers:
 *     ?ParseResponseAndSaveFiles@TemplateDownloadHelpers@@YAJPEAUIStream@@AEAVCSimpleCaseInsensitiveOrdinalStringArray@@PEAVCTemplateDownloader@@_N@Z @ 0x18014920C (-ParseResponseAndSaveFiles@TemplateDownloadHelpers@@YAJPEAUIStream@@AEAVCSimpleCaseInsensitiveOr.c)
 * Callees:
 *     McTemplateU0z @ 0x18000F63C (McTemplateU0z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18003ED6C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ?GetFilePathForDownloadedTemplate@TemplateDownloadHelpers@@YAJPEBGPEAPEAG@Z @ 0x1801485C4 (-GetFilePathForDownloadedTemplate@TemplateDownloadHelpers@@YAJPEBGPEAPEAG@Z.c)
 */

__int64 __fastcall TemplateDownloadHelpers::WriteBytesToFile(
        TemplateDownloadHelpers *this,
        unsigned __int64 cb,
        PCWSTR pszMore,
        unsigned __int16 *a4)
{
  unsigned __int16 **v8; // r8
  signed int FilePathForDownloadedTemplate; // ebx
  BOOL v10; // eax
  ULONG v11; // r8d
  __int64 v12; // rcx
  LPCWSTR pszPath; // [rsp+30h] [rbp-20h] BYREF
  __int64 v15; // [rsp+38h] [rbp-18h]
  __int64 v16; // [rsp+40h] [rbp-10h]
  IStream *pstm; // [rsp+88h] [rbp+38h] BYREF

  pszPath = 0LL;
  v15 = 0LL;
  v16 = 0LL;
  *(_BYTE *)a4 = 0;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszPath);
  v15 = -1LL;
  v16 = -1LL;
  FilePathForDownloadedTemplate = TemplateDownloadHelpers::GetFilePathForDownloadedTemplate(
                                    pszMore,
                                    (unsigned __int16 **)&pszPath,
                                    v8);
  if ( FilePathForDownloadedTemplate >= 0 )
  {
    v10 = PathFileExistsW(pszPath);
    *(_BYTE *)a4 = v10;
    if ( !v10 )
    {
      pstm = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pstm);
      FilePathForDownloadedTemplate = SHCreateStreamOnFileEx(pszPath, 0x1001u, 0, 1, 0LL, &pstm);
      if ( FilePathForDownloadedTemplate >= 0 )
      {
        v11 = -1;
        if ( cb <= 0xFFFFFFFF )
          v11 = cb;
        FilePathForDownloadedTemplate = cb > 0xFFFFFFFF ? 0x80070216 : 0;
        if ( cb <= 0xFFFFFFFF )
        {
          FilePathForDownloadedTemplate = IStream_Write(pstm, this, v11);
          if ( FilePathForDownloadedTemplate >= 0 )
          {
            ((void (__fastcall *)(IStream *, __int64))pstm->Commit)(pstm, 4LL);
            if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
              McTemplateU0z(v12, (__int64)&ConnectedSearch_TemplateWrittenToDisk, (const wchar_t *)pszMore);
          }
        }
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pstm);
    }
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszPath);
  return (unsigned int)FilePathForDownloadedTemplate;
}
