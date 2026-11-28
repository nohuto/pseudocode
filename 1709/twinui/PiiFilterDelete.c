/*
 * XREFs of PiiFilterDelete @ 0x18049EFBC
 * Callers:
 *     PiiFilterCreate @ 0x1800675AC (PiiFilterCreate.c)
 *     ??1IsGameManager@@UEAA@XZ @ 0x1801D28B0 (--1IsGameManager@@UEAA@XZ.c)
 * Callees:
 *     ?Free@RtlNameValueArray@@QEAAXXZ @ 0x180022FD8 (-Free@RtlNameValueArray@@QEAAXXZ.c)
 */

void __fastcall PiiFilterDelete(RtlNameValueArray *Handle)
{
  if ( Handle )
  {
    RtlNameValueArray::Free(Handle);
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Handle);
  }
}
