/*
 * XREFs of PciBus_CancelStop @ 0x1C00514D0
 * Callers:
 *     <none>
 * Callees:
 *     PciCancelStateTransition @ 0x1C0056274 (PciCancelStateTransition.c)
 */

__int64 __fastcall PciBus_CancelStop(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rax
  __int64 v4; // rax

  v3 = *(_QWORD *)(a3 + 632);
  if ( v3 )
    **(_DWORD **)(v3 + 304) = 1;
  v4 = *(_QWORD *)(a3 + 640);
  if ( v4 )
    *(_QWORD *)(v4 + 304) = 1LL;
  PciCancelStateTransition(a3, 3LL);
  return 0LL;
}
