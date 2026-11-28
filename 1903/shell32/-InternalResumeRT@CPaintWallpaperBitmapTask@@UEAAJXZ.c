/*
 * XREFs of ?InternalResumeRT@CPaintWallpaperBitmapTask@@UEAAJXZ @ 0x1804B8C30
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CPaintWallpaperBitmapTask::InternalResumeRT(CPaintWallpaperBitmapTask *this)
{
  LPVOID ppv; // [rsp+30h] [rbp-18h] BYREF

  if ( CoCreateInstance(&CLSID_DesktopWallpaper, 0LL, 4u, &GUID_c182461f_dfac_4375_ab6e_4cc45aa7f9cc, &ppv) >= 0 )
  {
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 192LL))(ppv);
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return 0LL;
}
