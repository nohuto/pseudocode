/*
 * XREFs of FseFreePreAllocatedSocketOpContext @ 0x1C01B7B84
 * Callers:
 *     CleanupListeningSocketContext @ 0x1C01B75F0 (CleanupListeningSocketContext.c)
 *     CreateListeningSocketContext @ 0x1C01B77D4 (CreateListeningSocketContext.c)
 * Callees:
 *     WPP_SF_q @ 0x1C00F5F68 (WPP_SF_q.c)
 *     FseCleanupSocketOpContext @ 0x1C01B79D4 (FseCleanupSocketOpContext.c)
 */

void __fastcall FseFreePreAllocatedSocketOpContext(PVOID P)
{
  if ( P )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u )
      WPP_SF_q(*((_QWORD *)WPP_GLOBAL_Control + 3), 0xEu, (__int64)&WPP_b111b6380e68359cdc5b530e98d92d0b_Traceguids, P);
    FseCleanupSocketOpContext((__int64)P);
    ExFreePoolWithTag(P, 0x74537346u);
  }
}
