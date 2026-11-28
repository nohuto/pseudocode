/*
 * XREFs of IPSecCleanupSendTunnelDatagramContext @ 0x1C019F8AC
 * Callers:
 *     IPSecNlSendTunnelDatagramBatched @ 0x1C019F990 (IPSecNlSendTunnelDatagramBatched.c)
 *     IPSecNlSendTunnelDatagram @ 0x1C024AC3C (IPSecNlSendTunnelDatagram.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00D7140 (_guard_dispatch_icall_nop.c)
 *     ExFreeToNPagedLookasideList @ 0x1C0174594 (ExFreeToNPagedLookasideList.c)
 */

void __fastcall IPSecCleanupSendTunnelDatagramContext(PVOID Entry, int a2)
{
  void *v4; // rdx

  if ( *((_QWORD *)Entry + 19) )
    (*(void (**)(void))(*(_QWORD *)(*((_QWORD *)Entry + 2) + 8LL) + 272LL))();
  if ( a2 && _InterlockedExchangeAdd(*((volatile signed __int32 **)Entry + 1), 0xFFFFFFFE) == 3 )
    NmrClientDetachProviderComplete(*(HANDLE *)(*((_QWORD *)Entry + 2) + 16LL));
  v4 = (void *)*((_QWORD *)Entry + 3);
  if ( v4 )
    ExFreeToNPagedLookasideList(&stru_1C020C600, v4);
  ExFreeToNPagedLookasideList(&stru_1C020C680, Entry);
}
