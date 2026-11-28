/*
 * XREFs of HIDSM_WaitingForIdleIrpCompletion_Dx @ 0x1C000FC00
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall HIDSM_WaitingForIdleIrpCompletion_Dx(__int64 a1)
{
  IoCancelIrp(*(PIRP *)(*(_QWORD *)(a1 + 960) + 432LL));
  return 1000LL;
}
