/*
 * XREFs of PiiFilterDelete @ 0x180411C6C
 * Callers:
 *     PiiFilterCreate @ 0x18006DB30 (PiiFilterCreate.c)
 *     ??1IsGameManager@@UEAA@XZ @ 0x1801671B0 (--1IsGameManager@@UEAA@XZ.c)
 * Callees:
 *     ?Free@RtlNameValueArray@@QEAAXXZ @ 0x18008DCF8 (-Free@RtlNameValueArray@@QEAAXXZ.c)
 */

BOOLEAN __fastcall PiiFilterDelete(char *P)
{
  BOOLEAN result; // al

  if ( P )
  {
    RtlNameValueArray::Free((RtlNameValueArray *)P);
    RtlNameValueArray::Free((RtlNameValueArray *)(P + 48));
    return RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
  }
  return result;
}
