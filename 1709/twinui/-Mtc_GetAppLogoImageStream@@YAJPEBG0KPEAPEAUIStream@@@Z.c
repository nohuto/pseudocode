/*
 * XREFs of ?Mtc_GetAppLogoImageStream@@YAJPEBG0KPEAPEAUIStream@@@Z @ 0x180470698
 * Callers:
 *     ?Mtc_GetAppLogoImageStream@@YAJPEBGKPEAPEAUIStream@@@Z @ 0x1804707D4 (-Mtc_GetAppLogoImageStream@@YAJPEBGKPEAPEAUIStream@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??0WeakRef@WRL@Microsoft@@QEAA@XZ @ 0x180027C10 (--0WeakRef@WRL@Microsoft@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     ??1?$CCoTaskMemPtr@E@@QEAA@XZ @ 0x18015F448 (--1-$CCoTaskMemPtr@E@@QEAA@XZ.c)
 *     WPP_SF_d @ 0x1801BDB50 (WPP_SF_d.c)
 *     SHCreateMemoryStream @ 0x180203F54 (SHCreateMemoryStream.c)
 *     ?Mtc_AlbumArtImagePathFromUri@@YAJPEBG0PEAGI@Z @ 0x18047053C (-Mtc_AlbumArtImagePathFromUri@@YAJPEBG0PEAGI@Z.c)
 *     ?Mtc_GetImageStreamData@@YAJPEAUIStream@@KPEAPEAEPEAK@Z @ 0x180470C98 (-Mtc_GetImageStreamData@@YAJPEAUIStream@@KPEAPEAEPEAK@Z.c)
 *     ?Mtc_ValidateFileSize@@YAJPEBGK@Z @ 0x180470E7C (-Mtc_ValidateFileSize@@YAJPEBGK@Z.c)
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
  Microsoft::WRL::ComPtr<IStream> spUntrustedStream; // [rsp+30h] [rbp-D0h] BYREF
  unsigned int cbImageData; // [rsp+38h] [rbp-C8h] BYREF
  CCoTaskMemPtr<unsigned char> spbImageData; // [rsp+40h] [rbp-C0h] BYREF
  wchar_t szImageFilePath[520]; // [rsp+50h] [rbp-B0h] BYREF

  *a4 = 0LL;
  ImageStreamData = Mtc_AlbumArtImagePathFromUri(pszImagePath, pszPackageFamilyName, szImageFilePath, (unsigned int)a4);
  if ( ImageStreamData < 0 )
    goto LABEL_10;
  ImageStreamData = Mtc_ValidateFileSize(szImageFilePath, v5);
  if ( ImageStreamData < 0 )
    goto LABEL_10;
  spUntrustedStream.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spUntrustedStream);
  ImageStreamData = SHCreateStreamOnFileEx(szImageFilePath, 0x20u, 0, 0, 0LL, &spUntrustedStream.ptr_);
  if ( ImageStreamData >= 0 )
  {
    Microsoft::WRL::WeakRef::WeakRef((Microsoft::WRL::ComPtr<IShellPositionerViewHandoff> *)&spbImageData);
    ImageStreamData = Mtc_GetImageStreamData(spUntrustedStream.ptr_, v7, &spbImageData._obj, &cbImageData);
    if ( ImageStreamData >= 0 )
      ImageStreamData = SHCreateMemoryStream(spbImageData._obj, cbImageData, a4);
    CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>((CCoTaskMemPtr<_GUID> *)&spbImageData);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spUntrustedStream);
  if ( ImageStreamData < 0 )
  {
LABEL_10:
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0xBu,
        WPP_5d8d8ee6f31b347d8cf6c97eb9f9263a_Traceguids,
        ImageStreamData);
    }
  }
  return (unsigned int)ImageStreamData;
}
