/*
 * XREFs of ?WriteBytesToFile@TemplateDownloadHelpers@@YAJPEBE_KPEBGPEA_N@Z @ 0x18019B8BC
 * Callers:
 *     ?ParseResponseAndSaveFiles@TemplateDownloadHelpers@@YAJPEAUIStream@@AEAVCSimpleCaseInsensitiveOrdinalStringArray@@PEAVCTemplateDownloader@@_N@Z @ 0x18019AC70 (-ParseResponseAndSaveFiles@TemplateDownloadHelpers@@YAJPEAUIStream@@AEAVCSimpleCaseInsensitiveOr.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18007F6C4 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800C8490 (_guard_dispatch_icall_nop.c)
 *     McTemplateU0z_EventWriteTransfer @ 0x180148B70 (McTemplateU0z_EventWriteTransfer.c)
 *     ?GetFilePathForDownloadedTemplate@TemplateDownloadHelpers@@YAJPEBGPEAPEAG@Z @ 0x180199F04 (-GetFilePathForDownloadedTemplate@TemplateDownloadHelpers@@YAJPEBGPEAPEAG@Z.c)
 */

__int64 __fastcall TemplateDownloadHelpers::WriteBytesToFile(
        TemplateDownloadHelpers *this,
        unsigned __int64 cb,
        PCWSTR pszMore,
        unsigned __int16 *a4)
{
  unsigned __int16 **v8; // r8
  int FilePathForDownloadedTemplate; // ebx
  BOOL v10; // eax
  IStream *v11; // rcx
  LPCWSTR pszPath; // [rsp+30h] [rbp-20h] BYREF
  __int64 v14; // [rsp+38h] [rbp-18h]
  __int64 v15; // [rsp+40h] [rbp-10h]
  IStream *pstm; // [rsp+88h] [rbp+38h] BYREF

  pszPath = 0LL;
  v14 = 0LL;
  v15 = 0LL;
  *(_BYTE *)a4 = 0;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszPath);
  v14 = -1LL;
  v15 = -1LL;
  FilePathForDownloadedTemplate = TemplateDownloadHelpers::GetFilePathForDownloadedTemplate(
                                    pszMore,
                                    (void **)&pszPath,
                                    v8);
  if ( FilePathForDownloadedTemplate >= 0 )
  {
    v10 = PathFileExistsW(pszPath);
    *(_BYTE *)a4 = v10;
    if ( !v10 )
    {
      pstm = 0LL;
      FilePathForDownloadedTemplate = SHCreateStreamOnFileEx(pszPath, 0x1001u, 0, 1, 0LL, &pstm);
      if ( FilePathForDownloadedTemplate >= 0 )
      {
        if ( cb > 0xFFFFFFFF )
        {
          FilePathForDownloadedTemplate = -2147024362;
        }
        else
        {
          FilePathForDownloadedTemplate = IStream_Write(pstm, this, cb);
          if ( FilePathForDownloadedTemplate >= 0 )
          {
            ((void (__fastcall *)(IStream *, __int64))pstm->Commit)(pstm, 4LL);
            if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
              McTemplateU0z_EventWriteTransfer(
                &MICROSOFT_TWINUI_PUBLISHER_Context,
                &ConnectedSearch_TemplateWrittenToDisk,
                (const wchar_t *)pszMore);
          }
        }
      }
      v11 = pstm;
      if ( pstm )
      {
        pstm = 0LL;
        ((void (__fastcall *)(IStream *))v11->Release)(v11);
      }
    }
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszPath);
  return (unsigned int)FilePathForDownloadedTemplate;
}
