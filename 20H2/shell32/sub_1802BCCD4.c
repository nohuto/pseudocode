/*
 * XREFs of sub_1802BCCD4 @ 0x1802BCCD4
 * Callers:
 *     sub_1802BC910 @ 0x1802BC910 (sub_1802BC910.c)
 * Callees:
 *     SHGetIDListFromObject @ 0x1800506A0 (SHGetIDListFromObject.c)
 *     sub_180071AF8 @ 0x180071AF8 (sub_180071AF8.c)
 *     sub_18007C2F8 @ 0x18007C2F8 (sub_18007C2F8.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1802BCCD4(IUnknown *a1, __int64 a2)
{
  LPITEMIDLIST ppidl; // [rsp+20h] [rbp-48h] BYREF
  __int128 v5; // [rsp+28h] [rbp-40h] BYREF
  int v6; // [rsp+38h] [rbp-30h]
  __int128 v7; // [rsp+40h] [rbp-28h] BYREF
  int v8; // [rsp+50h] [rbp-18h]

  v8 = 0;
  v7 = *(_OWORD *)&xmmword_1805F61D8;
  v6 = 0;
  v5 = *(_OWORD *)&xmmword_1805F61D8;
  if ( SHGetIDListFromObject(a1, &ppidl) >= 0 )
  {
    sub_180071AF8(ppidl, 0LL, (__int64)&v7);
    CoTaskMemFree(ppidl);
  }
  (*(void (__fastcall **)(__int64, __int128 *))(*(_QWORD *)a2 + 152LL))(a2, &v5);
  return sub_18007C2F8((__int64)&v7, (__int64)&v5);
}
