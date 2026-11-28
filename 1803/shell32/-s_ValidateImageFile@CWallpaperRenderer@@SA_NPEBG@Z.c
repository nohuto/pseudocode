/*
 * XREFs of ?s_ValidateImageFile@CWallpaperRenderer@@SA_NPEBG@Z @ 0x180447F04
 * Callers:
 *     ?SetWallpaperNoGP@CDesktopWallpaper@@UEAAJPEBG0@Z @ 0x18043F2B0 (-SetWallpaperNoGP@CDesktopWallpaper@@UEAAJPEBG0@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x1800673A0 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ?GetStreamFromParsingName@@YAJPEBGKPEAPEAUIStream@@@Z @ 0x1804BEB34 (-GetStreamFromParsingName@@YAJPEBGKPEAPEAUIStream@@@Z.c)
 */

bool __fastcall CWallpaperRenderer::s_ValidateImageFile(const unsigned __int16 *a1)
{
  unsigned int v2; // edx
  HRESULT StreamFromParsingName; // ebx
  LPVOID ppv; // [rsp+30h] [rbp-28h] BYREF
  __int64 v6; // [rsp+38h] [rbp-20h] BYREF
  struct IStream *v7; // [rsp+40h] [rbp-18h] BYREF

  v7 = 0LL;
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v7);
  StreamFromParsingName = GetStreamFromParsingName(a1, v2, &v7);
  if ( StreamFromParsingName >= 0 )
  {
    StreamFromParsingName = CoCreateInstance(
                              &CLSID_WICImagingFactory2,
                              0LL,
                              1u,
                              &GUID_ec5ec8a9_c395_4314_9c77_54d7a935ff70,
                              &ppv);
    if ( StreamFromParsingName >= 0 )
    {
      StreamFromParsingName = (*(__int64 (__fastcall **)(LPVOID, struct IStream *, _QWORD, _QWORD, __int64 *))(*(_QWORD *)ppv + 32LL))(
                                ppv,
                                v7,
                                0LL,
                                0LL,
                                &v6);
      if ( StreamFromParsingName >= 0 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
    }
  }
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v7);
  return StreamFromParsingName >= 0;
}
