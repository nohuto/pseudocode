/*
 * XREFs of PiiFilterDelete @ 0x18042C97C
 * Callers:
 *     PiiFilterCreate @ 0x18002642C (PiiFilterCreate.c)
 *     ??1IsGameManager@@UEAA@XZ @ 0x18016ADF4 (--1IsGameManager@@UEAA@XZ.c)
 * Callees:
 *     ?Free@RtlNameValueArray@@QEAAXXZ @ 0x18008CDA8 (-Free@RtlNameValueArray@@QEAAXXZ.c)
 */

BOOLEAN __fastcall PiiFilterDelete(RtlNameValueArray *P)
{
  BOOLEAN result; // al

  if ( P )
  {
    RtlNameValueArray::Free(P);
    return RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
  }
  return result;
}
