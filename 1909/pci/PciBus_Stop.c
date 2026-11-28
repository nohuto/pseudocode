/*
 * XREFs of PciBus_Stop @ 0x1C0058F30
 * Callers:
 *     <none>
 * Callees:
 *     PciCommitStateTransition @ 0x1C00469C4 (PciCommitStateTransition.c)
 *     ExpressBridgeStop @ 0x1C005A5F4 (ExpressBridgeStop.c)
 */

__int64 __fastcall PciBus_Stop(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rcx

  v3 = *(_QWORD *)(a3 + 144);
  if ( v3 && *(_QWORD *)(v3 + 928) )
    ExpressBridgeStop();
  PciCommitStateTransition(a3, 3LL);
  return 0LL;
}
