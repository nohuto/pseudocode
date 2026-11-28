/*
 * XREFs of ?Mtc_GetAppLogoImageStream@@YAJPEBG0KPEAPEAUIStream@@@Z @ 0x180411788
 * Callers:
 *     ?Mtc_GetAppLogoImageStream@@YAJPEBGKPEAPEAUIStream@@@Z @ 0x1804118D8 (-Mtc_GetAppLogoImageStream@@YAJPEBGKPEAPEAUIStream@@@Z.c)
 * Callees:
 *     ??0WeakRef@WRL@Microsoft@@QEAA@XZ @ 0x180015BB0 (--0WeakRef@WRL@Microsoft@@QEAA@XZ.c)
 *     ??1?$CCoTaskMemPtr@E@@QEAA@XZ @ 0x1800A2674 (--1-$CCoTaskMemPtr@E@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_d @ 0x180172710 (WPP_SF_d.c)
 *     SHCreateMemoryStream @ 0x1801C16A8 (SHCreateMemoryStream.c)
 *     ?Mtc_AlbumArtImagePathFromUri@@YAJPEBG0PEAGI@Z @ 0x18041160C (-Mtc_AlbumArtImagePathFromUri@@YAJPEBG0PEAGI@Z.c)
 *     ?Mtc_GetImageStreamData@@YAJPEAUIStream@@KPEAPEAEPEAK@Z @ 0x180411DB8 (-Mtc_GetImageStreamData@@YAJPEAUIStream@@KPEAPEAEPEAK@Z.c)
 *     ?Mtc_ValidateFileSize@@YAJPEBGK@Z @ 0x180411FBC (-Mtc_ValidateFileSize@@YAJPEBGK@Z.c)
 */

__int64 __fastcall Mtc_GetAppLogoImageStream(
        const wchar_t *pszPackageFamilyName,
        const wchar_t *pszImagePath,
        unsigned int ppstrmImage,
        IStream **a4)
{
  unsigned int v5; // edx
  int ImageStreamData; // ebx
  unsigned int v7; // edx
  IStream *ptr; // rcx
  Microsoft::WRL::ComPtr<IStream> spUntrustedStream; // [rsp+30h] [rbp-D0h] BYREF
  unsigned int cbImageData; // [rsp+38h] [rbp-C8h] BYREF
  CCoTaskMemPtr<unsigned char> spbImageData; // [rsp+40h] [rbp-C0h] BYREF
  wchar_t szImageFilePath[520]; // [rsp+50h] [rbp-B0h] BYREF

  *a4 = 0LL;
  ImageStreamData = Mtc_AlbumArtImagePathFromUri(pszImagePath, pszPackageFamilyName, szImageFilePath, (unsigned int)a4);
  if ( ImageStreamData < 0 )
    goto LABEL_12;
  ImageStreamData = Mtc_ValidateFileSize(szImageFilePath, v5);
  if ( ImageStreamData < 0 )
    goto LABEL_12;
  spUntrustedStream.ptr_ = 0LL;
  ImageStreamData = SHCreateStreamOnFileEx(szImageFilePath, 0x20u, 0, 0, 0LL, &spUntrustedStream.ptr_);
  if ( ImageStreamData >= 0 )
  {
    Microsoft::WRL::WeakRef::WeakRef((CAutoHandle<HBITMAP__ *> *)&spbImageData);
    ImageStreamData = Mtc_GetImageStreamData(spUntrustedStream.ptr_, v7, &spbImageData._obj, &cbImageData);
    if ( ImageStreamData >= 0 )
      ImageStreamData = SHCreateMemoryStream(spbImageData._obj, cbImageData, a4);
    CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>((CCoTaskMemPtr<_COMDLG_FILTERSPEC> *)&spbImageData);
  }
  ptr = spUntrustedStream.ptr_;
  if ( spUntrustedStream.ptr_ )
  {
    spUntrustedStream.ptr_ = 0LL;
    ptr->Release(ptr);
  }
  if ( ImageStreamData < 0 )
  {
LABEL_12:
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0xBu,
        WPP_1b9ecf74619c3800ab06a017ee11dbe3_Traceguids,
        ImageStreamData);
    }
  }
  return (unsigned int)ImageStreamData;
}
