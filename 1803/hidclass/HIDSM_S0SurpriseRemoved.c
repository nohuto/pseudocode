/*
 * XREFs of HIDSM_S0SurpriseRemoved @ 0x1C0017A80
 * Callers:
 *     <none>
 * Callees:
 *     HidpFdoCompletePendingS0IrpIfFastResumeDisabled @ 0x1C0012A94 (HidpFdoCompletePendingS0IrpIfFastResumeDisabled.c)
 */

__int64 __fastcall HIDSM_S0SurpriseRemoved(__int64 a1)
{
  HidpFdoCompletePendingS0IrpIfFastResumeDisabled(*(_QWORD *)(a1 + 960));
  return 2013LL;
}
