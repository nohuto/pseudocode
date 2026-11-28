/*
 * XREFs of sub_180430FA8 @ 0x180430FA8
 * Callers:
 *     sub_18042DB70 @ 0x18042DB70 (sub_18042DB70.c)
 *     sub_18042F480 @ 0x18042F480 (sub_18042F480.c)
 * Callees:
 *     sub_18001F7D0 @ 0x18001F7D0 (sub_18001F7D0.c)
 *     sub_1800AA5A0 @ 0x1800AA5A0 (sub_1800AA5A0.c)
 *     sub_1800E067C @ 0x1800E067C (sub_1800E067C.c)
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18042F2D8 @ 0x18042F2D8 (sub_18042F2D8.c)
 *     sub_18042F950 @ 0x18042F950 (sub_18042F950.c)
 *     sub_180432D40 @ 0x180432D40 (sub_180432D40.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180430FA8(__int64 a1, unsigned int a2, unsigned int a3)
{
  int v6; // ebx
  __int64 *v7; // rdi
  __int64 v9; // [rsp+30h] [rbp-58h] BYREF
  _BYTE v10[24]; // [rsp+38h] [rbp-50h] BYREF

  v6 = -2147024882;
  v7 = (__int64 *)(a1 + 176);
  if ( *(_QWORD *)(a1 + 176) || sub_18001F7D0((__int64 *)(a1 + 176)) )
  {
    v9 = 0LL;
    v6 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, void *, __int64 *))(**(_QWORD **)(a1 + 904) + 56LL))(
           *(_QWORD *)(a1 + 904),
           a2,
           a3,
           &unk_1805F5A70,
           &v9);
    if ( v6 < 0 )
      goto LABEL_9;
    v6 = sub_18042F950(a1, v9, (__int64)v10);
    if ( v6 < 0 )
      goto LABEL_9;
    v6 = sub_1800E067C(v7, v10);
    if ( v6 >= 0 )
    {
      v6 = sub_18042F2D8(a1, a3);
      if ( v6 >= 0 )
      {
LABEL_9:
        sub_1800E2310(&v9);
        return (unsigned int)v6;
      }
      sub_1800AA5A0((int *)*v7, a3);
    }
    sub_180432D40(v10, 0LL);
    goto LABEL_9;
  }
  return (unsigned int)v6;
}
