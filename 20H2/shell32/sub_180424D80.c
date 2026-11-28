/*
 * XREFs of sub_180424D80 @ 0x180424D80
 * Callers:
 *     sub_180424A9C @ 0x180424A9C (sub_180424A9C.c)
 *     sub_180425010 @ 0x180425010 (sub_180425010.c)
 *     sub_180425040 @ 0x180425040 (sub_180425040.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180424D80(__int64 a1)
{
  __int64 *v1; // rbx
  __int64 v2; // rcx

  v1 = (__int64 *)(a1 + 320);
  v2 = *(_QWORD *)(a1 + 320);
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 32LL))(v2);
  return sub_1800444F8(v1);
}
