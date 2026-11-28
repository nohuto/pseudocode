/*
 * XREFs of HidpFdoCompletePendingS0IrpIfFastResumeDisabled @ 0x1C0019E14
 * Callers:
 *     HIDSM_S0SurpriseRemoved @ 0x1C001C1B0 (HIDSM_S0SurpriseRemoved.c)
 * Callees:
 *     HidpFdoCompleteSIrp @ 0x1C0019E40 (HidpFdoCompleteSIrp.c)
 */

__int64 __fastcall HidpFdoCompletePendingS0IrpIfFastResumeDisabled(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 result; // rax
  int v4; // [rsp+30h] [rbp+8h] BYREF

  result = *(_QWORD *)(a1 + 8);
  if ( *(_BYTE *)(result + 297) == 1 )
  {
    v4 = 0;
    return HidpFdoCompleteSIrp(a1, &v4, a3);
  }
  return result;
}
