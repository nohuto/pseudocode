/*
 * XREFs of HIDSM_S0SurpriseRemoved @ 0x1C001C1B0
 * Callers:
 *     <none>
 * Callees:
 *     HidpFdoCompletePendingS0IrpIfFastResumeDisabled @ 0x1C0019E14 (HidpFdoCompletePendingS0IrpIfFastResumeDisabled.c)
 */

__int64 __fastcall HIDSM_S0SurpriseRemoved(__int64 a1, __int64 a2, __int64 a3)
{
  HidpFdoCompletePendingS0IrpIfFastResumeDisabled(*(_QWORD *)(a1 + 960), a2, a3);
  return 2013LL;
}
