/*
 * XREFs of sub_18036AD30 @ 0x18036AD30
 * Callers:
 *     sub_180378720 @ 0x180378720 (sub_180378720.c)
 *     sub_180384994 @ 0x180384994 (sub_180384994.c)
 * Callees:
 *     sub_18001DEC0 @ 0x18001DEC0 (sub_18001DEC0.c)
 *     SHGetNameFromIDList @ 0x180024310 (SHGetNameFromIDList.c)
 *     SHCreateItemFromIDList @ 0x180050790 (SHCreateItemFromIDList.c)
 *     sub_180058D2C @ 0x180058D2C (sub_180058D2C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_180297EE8 @ 0x180297EE8 (sub_180297EE8.c)
 *     sub_1803768E0 @ 0x1803768E0 (sub_1803768E0.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_18036AD30(LPCITEMIDLIST pidl, _QWORD *a2)
{
  PWSTR ppszName; // [rsp+20h] [rbp-28h] BYREF
  void *ppv; // [rsp+28h] [rbp-20h] BYREF

  *a2 = 0LL;
  ppv = 0LL;
  ppszName = 0LL;
  sub_180058D2C((void **)&ppszName, 0LL);
  if ( SHGetNameFromIDList(pidl, SIGDN_FILESYSPATH, &ppszName) >= 0 && !(unsigned __int8)sub_1803768E0(ppszName) )
  {
    sub_18001DEC0((__int64 *)&ppv);
    if ( SHCreateItemFromIDList(pidl, &stru_1805F46A0, &ppv) >= 0 )
      sub_180297EE8((__int64 (__fastcall ***)(_QWORD, const IID *, __int64 *))ppv, a2);
  }
  if ( ppszName )
    CoTaskMemFree(ppszName);
  return sub_18001DEC0((__int64 *)&ppv);
}
