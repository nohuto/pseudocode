/*
 * XREFs of sub_1802BC2DC @ 0x1802BC2DC
 * Callers:
 *     SHELL32_897 @ 0x1802BD990 (SHELL32_897.c)
 * Callees:
 *     SHGetIDListFromObject @ 0x1800506A0 (SHGetIDListFromObject.c)
 *     sub_180071AF8 @ 0x180071AF8 (sub_180071AF8.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1802BC2DC(IUnknown *a1, __int64 a2)
{
  LPITEMIDLIST ppidl; // [rsp+20h] [rbp-38h] BYREF
  __int128 v5; // [rsp+28h] [rbp-30h] BYREF
  int v6; // [rsp+38h] [rbp-20h]

  v6 = 0;
  v5 = *(_OWORD *)&xmmword_1805F61D8;
  if ( SHGetIDListFromObject(a1, &ppidl) >= 0 )
  {
    sub_180071AF8(ppidl, 0LL, (__int64)&v5);
    CoTaskMemFree(ppidl);
  }
  return (*(__int64 (__fastcall **)(__int64, __int128 *))(*(_QWORD *)a2 + 160LL))(a2, &v5);
}
