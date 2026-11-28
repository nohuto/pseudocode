/*
 * XREFs of ?Close@StateLock@@SAJPEAU_HSTATE_LOCK@@@Z @ 0x180007734
 * Callers:
 *     CloseStateLock @ 0x180006BA0 (CloseStateLock.c)
 * Callees:
 *     CloseHandle @ 0x18002DCC0 (CloseHandle.c)
 *     ??$AutoPtrRtlHeapDeallocate@Utag_STATE_ENUM_ITEM@@@@YAXPEAUtag_STATE_ENUM_ITEM@@@Z @ 0x1800803BC (--$AutoPtrRtlHeapDeallocate@Utag_STATE_ENUM_ITEM@@@@YAXPEAUtag_STATE_ENUM_ITEM@@@Z.c)
 */

__int64 __fastcall StateLock::Close(PVOID *P)
{
  char *v2; // rcx

  if ( P )
  {
    v2 = (char *)P[1];
    if ( (unsigned __int64)(v2 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
      CloseHandle(v2);
    AutoPtrRtlHeapDeallocate<tag_STATE_ENUM_ITEM>(*P);
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
  }
  return 0LL;
}
