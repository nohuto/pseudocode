/*
 * XREFs of PiiFilterDelete @ 0x1803DFBE0
 * Callers:
 *     ??1IsGameManager@@UEAA@XZ @ 0x18011451C (--1IsGameManager@@UEAA@XZ.c)
 *     PiiFilterCreate @ 0x1803DFB04 (PiiFilterCreate.c)
 * Callees:
 *     ?Free@RtlNameValueArray@@QEAAXXZ @ 0x1803DF578 (-Free@RtlNameValueArray@@QEAAXXZ.c)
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
