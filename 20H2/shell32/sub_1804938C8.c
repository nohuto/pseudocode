/*
 * XREFs of sub_1804938C8 @ 0x1804938C8
 * Callers:
 *     sub_180490370 @ 0x180490370 (sub_180490370.c)
 *     sub_1804926B0 @ 0x1804926B0 (sub_1804926B0.c)
 *     sub_180494CC8 @ 0x180494CC8 (sub_180494CC8.c)
 * Callees:
 *     sub_1800C0F5C @ 0x1800C0F5C (sub_1800C0F5C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1802462C0 @ 0x1802462C0 (sub_1802462C0.c)
 */

__int64 __fastcall sub_1804938C8(__int64 a1, __int64 a2, __int64 a3)
{
  _QWORD *v3; // rdi
  __int64 v6; // rdx
  int v7; // ebx
  LPVOID pv; // [rsp+20h] [rbp-28h] BYREF

  v3 = (_QWORD *)(a1 + 80);
  if ( *(_QWORD *)(a1 + 80) )
    return (unsigned int)(**(__int64 (__fastcall ***)(_QWORD, __int64, __int64))*v3)(*v3, a2, a3);
  v7 = sub_1800C0F5C(*(__int64 **)(a1 + 40), (__int64)L"serializedLink", (PWSTR *)&pv);
  if ( v7 >= 0 )
  {
    v7 = sub_1802462C0((__int16 *)pv, v6, v3);
    CoTaskMemFree(pv);
    if ( v7 >= 0 )
      return (unsigned int)(**(__int64 (__fastcall ***)(_QWORD, __int64, __int64))*v3)(*v3, a2, a3);
  }
  return (unsigned int)v7;
}
