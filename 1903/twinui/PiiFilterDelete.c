/*
 * XREFs of PiiFilterDelete @ 0x180446CF4
 * Callers:
 *     PiiFilterCreate @ 0x18004E3DC (PiiFilterCreate.c)
 *     ??1IsGameManager@@UEAA@XZ @ 0x180187114 (--1IsGameManager@@UEAA@XZ.c)
 * Callees:
 *     ?Free@RtlNameValueArray@@QEAAXXZ @ 0x18003A368 (-Free@RtlNameValueArray@@QEAAXXZ.c)
 */

void __fastcall PiiFilterDelete(RtlNameValueArray *Handle)
{
  if ( Handle )
  {
    RtlNameValueArray::Free(Handle);
    RtlNameValueArray::Free(Handle + 1);
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Handle);
  }
}
