/*
 * XREFs of sub_18051848C @ 0x18051848C
 * Callers:
 *     sub_1805184BC @ 0x1805184BC (sub_1805184BC.c)
 *     sub_180518520 @ 0x180518520 (sub_180518520.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 (**__fastcall sub_18051848C(_QWORD *a1))(void)
{
  __int64 (**result)(void); // rax
  __int64 v2; // rcx

  result = off_1805CF540;
  *a1 = off_1805CF540;
  v2 = a1[1];
  if ( v2 )
    return (__int64 (**)(void))(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  return result;
}
