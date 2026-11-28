/*
 * XREFs of ?Mtc_GetAppLogoImageStream@@YAJPEBG0KPEAPEAUIStream@@@Z @ 0x1803DDB68
 * Callers:
 *     ?Mtc_GetAppLogoImageStream@@YAJPEBGKPEAPEAUIStream@@@Z @ 0x1803DDCBC (-Mtc_GetAppLogoImageStream@@YAJPEBGKPEAPEAUIStream@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800B65B0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C8490 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_d @ 0x180150F48 (WPP_SF_d.c)
 *     SHCreateMemoryStream @ 0x1801A0870 (SHCreateMemoryStream.c)
 *     ?Mtc_AlbumArtImagePathFromUri@@YAJPEBG0PEAGI@Z @ 0x1803DD9E8 (-Mtc_AlbumArtImagePathFromUri@@YAJPEBG0PEAGI@Z.c)
 *     ?Mtc_GetImageStreamData@@YAJPEAUIStream@@KPEAPEAEPEAK@Z @ 0x1803DE188 (-Mtc_GetImageStreamData@@YAJPEAUIStream@@KPEAPEAEPEAK@Z.c)
 *     ?Mtc_ValidateFileSize@@YAJPEBGK@Z @ 0x1803DE388 (-Mtc_ValidateFileSize@@YAJPEBGK@Z.c)
 */

__int64 __fastcall Mtc_GetAppLogoImageStream(
        PCNZWCH sourceString,
        unsigned __int16 *a2,
        __int64 a3,
        struct IStream **a4)
{
  unsigned int v5; // edx
  int ImageStreamData; // ebx
  unsigned int v7; // edx
  IStream *v8; // rcx
  IStream *ppstm; // [rsp+30h] [rbp-D0h] BYREF
  unsigned int v11; // [rsp+38h] [rbp-C8h] BYREF
  LPVOID pv; // [rsp+40h] [rbp-C0h] BYREF
  WCHAR pszFile[520]; // [rsp+50h] [rbp-B0h] BYREF

  *a4 = 0LL;
  ImageStreamData = Mtc_AlbumArtImagePathFromUri(a2, sourceString, pszFile);
  if ( ImageStreamData < 0 )
    goto LABEL_12;
  ImageStreamData = Mtc_ValidateFileSize((const unsigned __int16 *)pszFile, v5);
  if ( ImageStreamData < 0 )
    goto LABEL_12;
  ppstm = 0LL;
  ImageStreamData = SHCreateStreamOnFileEx(pszFile, 0x20u, 0, 0, 0LL, &ppstm);
  if ( ImageStreamData >= 0 )
  {
    pv = 0LL;
    ImageStreamData = Mtc_GetImageStreamData(ppstm, v7, (unsigned __int8 **)&pv, &v11);
    if ( ImageStreamData >= 0 )
      ImageStreamData = SHCreateMemoryStream((const BYTE *)pv, v11, a4);
    CoTaskMemFree(pv);
  }
  v8 = ppstm;
  if ( ppstm )
  {
    ppstm = 0LL;
    ((void (__fastcall *)(IStream *))v8->Release)(v8);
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
        (__int64)&WPP_2ab375ff89cc3a2b4f1ed96668ca9564_Traceguids,
        ImageStreamData);
    }
  }
  return (unsigned int)ImageStreamData;
}
