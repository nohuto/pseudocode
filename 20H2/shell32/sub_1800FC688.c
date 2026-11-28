/*
 * XREFs of sub_1800FC688 @ 0x1800FC688
 * Callers:
 *     sub_1800FA6F8 @ 0x1800FA6F8 (sub_1800FA6F8.c)
 *     sub_1800FAC60 @ 0x1800FAC60 (sub_1800FAC60.c)
 * Callees:
 *     SHChangeNotify @ 0x18004A9B0 (SHChangeNotify.c)
 *     SHParseDisplayName @ 0x18004EDD0 (SHParseDisplayName.c)
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 sub_1800FC688()
{
  int v0; // ebx
  LPITEMIDLIST ppidl; // [rsp+30h] [rbp-30h] BYREF
  PCWSTR pszName; // [rsp+38h] [rbp-28h] BYREF
  __int64 v4; // [rsp+40h] [rbp-20h] BYREF
  __int64 v5; // [rsp+48h] [rbp-18h] BYREF

  v5 = 0LL;
  v0 = QuerySourceCreateFromKey(
         -2147483646LL,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\DeviceUpdateLocations",
         0LL,
         &unk_1805F3FA8,
         &v5);
  if ( v0 >= 0 )
  {
    v4 = 0LL;
    v0 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v5 + 24LL))(v5, &v4);
    if ( v0 >= 0 )
    {
      while ( 1 )
      {
        v0 = (*(__int64 (__fastcall **)(__int64, __int64, PCWSTR *))(*(_QWORD *)v4 + 24LL))(v4, 1LL, &pszName);
        if ( v0 )
          break;
        if ( SHParseDisplayName(pszName, 0LL, &ppidl, 0, 0LL) >= 0 )
        {
          SHChangeNotify(4096, 0, ppidl, 0LL);
          CoTaskMemFree(ppidl);
        }
        CoTaskMemFree((LPVOID)pszName);
      }
      if ( v0 == 1 )
        v0 = 0;
    }
    sub_1800E2310(&v4);
  }
  sub_1800E2310(&v5);
  return (unsigned int)v0;
}
