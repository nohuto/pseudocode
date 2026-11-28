/*
 * XREFs of SHFindFiles @ 0x18021BE50
 * Callers:
 *     sub_1802650D0 @ 0x1802650D0 (sub_1802650D0.c)
 *     sub_1803A9F90 @ 0x1803A9F90 (sub_1803A9F90.c)
 *     sub_1804B9AD0 @ 0x1804B9AD0 (sub_1804B9AD0.c)
 *     sub_1804BA000 @ 0x1804BA000 (sub_1804BA000.c)
 * Callees:
 *     SHRestricted @ 0x18004E870 (SHRestricted.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180216A4C @ 0x180216A4C (sub_180216A4C.c)
 *     SHELL32_91 @ 0x18021BD80 (SHELL32_91.c)
 */

BOOL __stdcall SHFindFiles(LPCITEMIDLIST pidlFolder, LPCITEMIDLIST pidlSaveFile)
{
  BOOL v4; // ebx
  void *ppv; // [rsp+30h] [rbp-18h] BYREF

  v4 = 0;
  if ( !SHRestricted(REST_NOFIND) )
  {
    if ( (unsigned int)sub_180216A4C(pidlFolder) )
    {
      return SHELL32_91();
    }
    else if ( SHCoCreateInstance_0(0LL, &stru_18064FF98, 0LL, &stru_180628688, &ppv) >= 0 )
    {
      LOBYTE(v4) = (*(int (__fastcall **)(void *, LPCITEMIDLIST, LPCITEMIDLIST))(*(_QWORD *)ppv + 24LL))(
                     ppv,
                     pidlFolder,
                     pidlSaveFile) >= 0;
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
    }
  }
  return v4;
}
