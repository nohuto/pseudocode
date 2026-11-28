/*
 * XREFs of sub_1800E06B4 @ 0x1800E06B4
 * Callers:
 *     sub_1800DEF88 @ 0x1800DEF88 (sub_1800DEF88.c)
 *     sub_1800E2B38 @ 0x1800E2B38 (sub_1800E2B38.c)
 *     sub_18043DE4C @ 0x18043DE4C (sub_18043DE4C.c)
 * Callees:
 *     sub_1800E0740 @ 0x1800E0740 (sub_1800E0740.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1800E06B4(__int64 a1, unsigned __int16 a2, _QWORD *a3)
{
  int v4; // ebx
  __int64 v6; // [rsp+20h] [rbp-18h] BYREF

  *a3 = 0LL;
  v6 = 0LL;
  v4 = SHCORE_109(a1, a2, L"XML", &v6);
  if ( v4 >= 0 )
  {
    v4 = sub_1800E0740(v6, a3);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  }
  return (unsigned int)v4;
}
