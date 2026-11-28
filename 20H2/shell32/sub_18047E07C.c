/*
 * XREFs of sub_18047E07C @ 0x18047E07C
 * Callers:
 *     sub_18047C910 @ 0x18047C910 (sub_18047C910.c)
 *     sub_18047D3C0 @ 0x18047D3C0 (sub_18047D3C0.c)
 *     sub_18047D480 @ 0x18047D480 (sub_18047D480.c)
 *     sub_18047D8DC @ 0x18047D8DC (sub_18047D8DC.c)
 *     sub_18047E11C @ 0x18047E11C (sub_18047E11C.c)
 *     sub_18047E1FC @ 0x18047E1FC (sub_18047E1FC.c)
 * Callees:
 *     sub_1800444F8 @ 0x1800444F8 (sub_1800444F8.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18047E07C(__int64 a1)
{
  __int64 *v1; // rbx
  __int64 v2; // rcx
  __int64 result; // rax

  v1 = (__int64 *)(a1 + 64);
  v2 = *(_QWORD *)(a1 + 64);
  if ( v2 )
  {
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v2 + 152LL))(v2, 0LL);
    return sub_1800444F8(v1);
  }
  return result;
}
