/*
 * XREFs of sub_1801FA750 @ 0x1801FA750
 * Callers:
 *     sub_1801E7084 @ 0x1801E7084 (sub_1801E7084.c)
 * Callees:
 *     sub_1800DE7B0 @ 0x1800DE7B0 (sub_1800DE7B0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1801FA750(__int64 a1, _QWORD *a2)
{
  int v3; // ebx
  __int64 v5[2]; // [rsp+30h] [rbp-28h] BYREF

  *a2 = 0LL;
  v3 = (*(__int64 (__fastcall **)(_QWORD, __int64 *))(**(_QWORD **)(a1 + 760) + 152LL))(*(_QWORD *)(a1 + 760), v5);
  if ( v3 >= 0 )
  {
    if ( v5[0] )
      v3 = (*(__int64 (__fastcall **)(__int64, void *, const IID *, _QWORD *))(*(_QWORD *)v5[0] + 72LL))(
             v5[0],
             &unk_180627700,
             &stru_1805FB728,
             a2);
    else
      v3 = -2147467259;
    sub_1800DE7B0(v5);
  }
  return (unsigned int)v3;
}
