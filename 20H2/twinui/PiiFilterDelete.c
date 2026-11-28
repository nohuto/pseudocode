/*
 * XREFs of PiiFilterDelete @ 0x1804125AC
 * Callers:
 *     PiiFilterCreate @ 0x18006F010 (PiiFilterCreate.c)
 *     ??1IsGameManager@@UEAA@XZ @ 0x180169770 (--1IsGameManager@@UEAA@XZ.c)
 * Callees:
 *     ?Free@RtlNameValueArray@@QEAAXXZ @ 0x18008E5B8 (-Free@RtlNameValueArray@@QEAAXXZ.c)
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
