/*
 * XREFs of FseFreeSocketOpContext @ 0x1C01B6DFC
 * Callers:
 *     FseWskAcceptEvent @ 0x1C01B47D0 (FseWskAcceptEvent.c)
 *     FseWskOpStartListen @ 0x1C01B4C10 (FseWskOpStartListen.c)
 *     FseWskOpStopListen @ 0x1C01B4CB0 (FseWskOpStopListen.c)
 *     FseWskSetupListeningSocket @ 0x1C01B4D7C (FseWskSetupListeningSocket.c)
 *     FseWskOpCloseConnectionSocket @ 0x1C01B7150 (FseWskOpCloseConnectionSocket.c)
 *     FseWskOpDisconnect @ 0x1C01B72C0 (FseWskOpDisconnect.c)
 *     FseWskOpReceive @ 0x1C01B7420 (FseWskOpReceive.c)
 *     InitiateClientSideNegotiationsWorkItem @ 0x1C01B8B50 (InitiateClientSideNegotiationsWorkItem.c)
 *     OnCloseSocketComplete @ 0x1C01B8C80 (OnCloseSocketComplete.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00A0050 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_q @ 0x1C00F5738 (WPP_SF_q.c)
 *     FseCleanupSocketOpContext @ 0x1C01B6BE4 (FseCleanupSocketOpContext.c)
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
