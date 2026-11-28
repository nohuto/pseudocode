/*
 * XREFs of sub_1802FF7A0 @ 0x1802FF7A0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1802FEA94 @ 0x1802FEA94 (sub_1802FEA94.c)
 */

__int64 __fastcall sub_1802FF7A0(__int64 a1)
{
  __int64 v2; // rcx

  v2 = *(_QWORD *)(a1 + 80);
  if ( v2 )
  {
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v2 + 24LL))(v2, *(_QWORD *)(a1 - 8));
    sub_1802FEA94(*(_QWORD *)(a1 + 80), 0);
    (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 80) + 24LL))(*(_QWORD *)(a1 + 80), 0LL);
  }
  return sub_1803001D4(*(_QWORD *)(a1 - 8), *(unsigned int *)(a1 + 64), *(unsigned int *)(a1 + 68));
}
