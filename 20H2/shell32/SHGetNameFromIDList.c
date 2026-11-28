/*
 * XREFs of SHGetNameFromIDList @ 0x180024310
 * Callers:
 *     sub_1800449E8 @ 0x1800449E8 (sub_1800449E8.c)
 *     sub_18010D71C @ 0x18010D71C (sub_18010D71C.c)
 *     sub_18011FA7C @ 0x18011FA7C (sub_18011FA7C.c)
 *     sub_18020B9B4 @ 0x18020B9B4 (sub_18020B9B4.c)
 *     sub_1802638AC @ 0x1802638AC (sub_1802638AC.c)
 *     sub_1802B85B0 @ 0x1802B85B0 (sub_1802B85B0.c)
 *     sub_18036AD30 @ 0x18036AD30 (sub_18036AD30.c)
 *     sub_1803870E8 @ 0x1803870E8 (sub_1803870E8.c)
 *     sub_18047EF30 @ 0x18047EF30 (sub_18047EF30.c)
 *     sub_1804A855C @ 0x1804A855C (sub_1804A855C.c)
 *     sub_1804AB070 @ 0x1804AB070 (sub_1804AB070.c)
 *     sub_18051A624 @ 0x18051A624 (sub_18051A624.c)
 *     sub_180569248 @ 0x180569248 (sub_180569248.c)
 * Callees:
 *     SHCreateItemFromIDList @ 0x180050790 (SHCreateItemFromIDList.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

HRESULT __stdcall SHGetNameFromIDList(LPCITEMIDLIST pidl, SIGDN sigdnName, PWSTR *ppszName)
{
  int v5; // ebx
  void *ppv; // [rsp+20h] [rbp-28h] BYREF

  *ppszName = 0LL;
  v5 = SHCreateItemFromIDList(pidl, &stru_1805F4700, &ppv);
  if ( v5 >= 0 )
  {
    v5 = (*(__int64 (__fastcall **)(void *, _QWORD, PWSTR *))(*(_QWORD *)ppv + 40LL))(
           ppv,
           (unsigned int)sigdnName,
           ppszName);
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return v5;
}
