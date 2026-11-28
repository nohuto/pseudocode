/*
 * XREFs of HidpFdoCompletePendingS0IrpIfFastResumeDisabled @ 0x1C0012A94
 * Callers:
 *     HIDSM_S0SurpriseRemoved @ 0x1C0017A80 (HIDSM_S0SurpriseRemoved.c)
 * Callees:
 *     HidpFdoCompleteSIrp @ 0x1C0012AC0 (HidpFdoCompleteSIrp.c)
 */

__int64 __fastcall HidpFdoCompletePendingS0IrpIfFastResumeDisabled(__int64 a1)
{
  __int64 result; // rax
  int v2; // [rsp+30h] [rbp+8h] BYREF

  result = *(_QWORD *)(a1 + 8);
  if ( *(_BYTE *)(result + 297) == 1 )
  {
    v2 = 0;
    return HidpFdoCompleteSIrp(a1, &v2);
  }
  return result;
}
