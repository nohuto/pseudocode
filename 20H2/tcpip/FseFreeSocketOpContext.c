/*
 * XREFs of FseFreeSocketOpContext @ 0x1C01B7BEC
 * Callers:
 *     FseWskAcceptEvent @ 0x1C01B55C0 (FseWskAcceptEvent.c)
 *     FseWskOpStartListen @ 0x1C01B5A00 (FseWskOpStartListen.c)
 *     FseWskOpStopListen @ 0x1C01B5AA0 (FseWskOpStopListen.c)
 *     FseWskSetupListeningSocket @ 0x1C01B5B6C (FseWskSetupListeningSocket.c)
 *     FseWskOpCloseConnectionSocket @ 0x1C01B7F40 (FseWskOpCloseConnectionSocket.c)
 *     FseWskOpDisconnect @ 0x1C01B80B0 (FseWskOpDisconnect.c)
 *     FseWskOpReceive @ 0x1C01B8210 (FseWskOpReceive.c)
 *     InitiateClientSideNegotiationsWorkItem @ 0x1C01B9940 (InitiateClientSideNegotiationsWorkItem.c)
 *     OnCloseSocketComplete @ 0x1C01B9A70 (OnCloseSocketComplete.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00A83F0 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_q @ 0x1C00F5F68 (WPP_SF_q.c)
 *     FseCleanupSocketOpContext @ 0x1C01B79D4 (FseCleanupSocketOpContext.c)
 */

void __fastcall FseFreeSocketOpContext(_QWORD *P)
{
  __int64 v2; // rcx

  if ( P )
  {
    if ( *((_BYTE *)P + 16) )
    {
      v2 = P[4] + 8LL;
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)v2, 0xFFFFFFFF) == 1 )
        (*(void (**)(void))(v2 + 8))();
    }
    else
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u )
        WPP_SF_q(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0xDu,
          (__int64)&WPP_b111b6380e68359cdc5b530e98d92d0b_Traceguids,
          P);
      FseCleanupSocketOpContext((__int64)P);
      ExFreePoolWithTag(P, 0x74537346u);
    }
  }
}
