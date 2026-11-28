/*
 * XREFs of ?WriteBytesToFile@TemplateDownloadHelpers@@YAJPEBE_KPEBGPEA_N@Z @ 0x1801FFA00
 * Callers:
 *     ?ParseResponseAndSaveFiles@TemplateDownloadHelpers@@YAJPEAUIStream@@AEAVCSimpleCaseInsensitiveOrdinalStringArray@@PEAVCTemplateDownloader@@_N@Z @ 0x1801FED70 (-ParseResponseAndSaveFiles@TemplateDownloadHelpers@@YAJPEAUIStream@@AEAVCSimpleCaseInsensitiveOr.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     McTemplateU0z @ 0x1800159D4 (McTemplateU0z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18006145C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?GetFilePathForDownloadedTemplate@TemplateDownloadHelpers@@YAJPEBGPEAPEAG@Z @ 0x1801FE11C (-GetFilePathForDownloadedTemplate@TemplateDownloadHelpers@@YAJPEBGPEAPEAG@Z.c)
 */

__int64 __fastcall TemplateDownloadHelpers::WriteBytesToFile(
        const unsigned __int8 *rgbContent,
        unsigned __int64 cbContent,
        const wchar_t *pszTemplateId,
        bool *pfAlreadyExists)
{
  int FilePathForDownloadedTemplate; // ebx
  BOOL v9; // eax
  _MCGEN_TRACE_CONTEXT *v10; // rcx
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszPath; // [rsp+30h] [rbp-20h] BYREF
  Microsoft::WRL::ComPtr<IStream> spStream; // [rsp+88h] [rbp+38h] BYREF

  memset(&spszPath, 0, sizeof(spszPath));
  *pfAlreadyExists = 0;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszPath);
  spszPath._cchStringData = -1LL;
  spszPath._cchStringDataCapacity = -1LL;
  FilePathForDownloadedTemplate = TemplateDownloadHelpers::GetFilePathForDownloadedTemplate(
                                    pszTemplateId,
                                    &spszPath._pszStringData);
  if ( FilePathForDownloadedTemplate >= 0 )
  {
    v9 = PathFileExistsW(spszPath._pszStringData);
    *pfAlreadyExists = v9;
    if ( !v9 )
    {
      spStream.ptr_ = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spStream);
      FilePathForDownloadedTemplate = SHCreateStreamOnFileEx(
                                        spszPath._pszStringData,
                                        0x1001u,
                                        0,
                                        1,
                                        0LL,
                                        &spStream.ptr_);
      if ( FilePathForDownloadedTemplate >= 0 )
      {
        if ( cbContent > 0xFFFFFFFF )
        {
          FilePathForDownloadedTemplate = -2147024362;
        }
        else
        {
          FilePathForDownloadedTemplate = IStream_Write(spStream.ptr_, rgbContent, cbContent);
          if ( FilePathForDownloadedTemplate >= 0 )
          {
            spStream.ptr_->Commit(spStream.ptr_, 4u);
            if ( ((unsigned __int8)Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
              McTemplateU0z(v10, &ConnectedSearch_TemplateWrittenToDisk, pszTemplateId);
          }
        }
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spStream);
    }
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszPath);
  return (unsigned int)FilePathForDownloadedTemplate;
}
