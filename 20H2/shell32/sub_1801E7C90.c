/*
 * XREFs of sub_1801E7C90 @ 0x1801E7C90
 * Callers:
 *     <none>
 * Callees:
 *     sub_180070620 @ 0x180070620 (sub_180070620.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1801E7C90(__int64 a1, _QWORD *a2)
{
  int v4; // r8d
  unsigned int v6; // [rsp+30h] [rbp-38h] BYREF
  _BYTE v7[24]; // [rsp+38h] [rbp-30h] BYREF

  *a2 = 0LL;
  v4 = sub_180070620(a1 + 304, 0, (__int64)v7);
  if ( v4 >= 0 )
  {
    v4 = (*(__int64 (__fastcall **)(_QWORD, __int64, _BYTE *, unsigned int *))(**(_QWORD **)(a1 + 1280) + 216LL))(
           *(_QWORD *)(a1 + 1280),
           2LL,
           v7,
           &v6);
    if ( v4 >= 0 )
      *a2 = v6;
  }
  return (unsigned int)v4;
}
