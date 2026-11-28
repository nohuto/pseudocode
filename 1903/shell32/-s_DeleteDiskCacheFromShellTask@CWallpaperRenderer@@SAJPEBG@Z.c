/*
 * XREFs of ?s_DeleteDiskCacheFromShellTask@CWallpaperRenderer@@SAJPEBG@Z @ 0x1804BC5E8
 * Callers:
 *     ?InternalResumeRT@CDeleteDiskCacheTask@@UEAAJXZ @ 0x1804B8BE0 (-InternalResumeRT@CDeleteDiskCacheTask@@UEAAJXZ.c)
 * Callees:
 *     SHCreateItemFromParsingName @ 0x18003A8C0 (SHCreateItemFromParsingName.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 *     ?SHCreateFileOperation@@YAJPEAUHWND__@@KAEBU_GUID@@PEAPEAX@Z @ 0x1801F06B4 (-SHCreateFileOperation@@YAJPEAUHWND__@@KAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall CWallpaperRenderer::s_DeleteDiskCacheFromShellTask(const unsigned __int16 *a1)
{
  HRESULT v1; // ebx
  const struct _GUID *v2; // r8
  void *v4; // [rsp+20h] [rbp-28h] BYREF
  void *ppv; // [rsp+28h] [rbp-20h] BYREF

  v1 = SHCreateItemFromParsingName(a1, 0LL, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
  if ( v1 >= 0 )
  {
    v1 = SHCreateFileOperation(0LL, 0x614u, v2, &v4);
    if ( v1 >= 0 )
    {
      v1 = (*(__int64 (__fastcall **)(void *, void *, _QWORD))(*(_QWORD *)v4 + 144LL))(v4, ppv, 0LL);
      if ( v1 >= 0 )
        v1 = (*(__int64 (__fastcall **)(void *))(*(_QWORD *)v4 + 168LL))(v4);
      (*(void (__fastcall **)(void *))(*(_QWORD *)v4 + 16LL))(v4);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return (unsigned int)v1;
}
