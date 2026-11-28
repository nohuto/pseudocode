/*
 * XREFs of CancelParentWaitWakeArg @ 0x1C0013B24
 * Callers:
 *     PrepareParentFDOForRemove @ 0x1C0010F04 (PrepareParentFDOForRemove.c)
 *     HandleFdoStop @ 0x1C0011D50 (HandleFdoStop.c)
 *     CheckParentWaitWake @ 0x1C0013D50 (CheckParentWaitWake.c)
 * Callees:
 *     WPP_RECORDER_SF_q @ 0x1C0006230 (WPP_RECORDER_SF_q.c)
 *     WPP_RECORDER_SF_ @ 0x1C00064D0 (WPP_RECORDER_SF_.c)
 */

void __fastcall CancelParentWaitWakeArg(__int64 a1, int a2)
{
  _IRP *v3; // rbx

  if ( a2 )
  {
    v3 = (_IRP *)_InterlockedExchange64((volatile __int64 *)(a1 + 376), 0LL);
    if ( v3 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LOBYTE(a2) = 4;
        WPP_RECORDER_SF_q(
          *(_QWORD *)(a1 + 1368),
          a2,
          3,
          31,
          (__int64)&WPP_29fee48ae8803ea77f324cc21214203f_Traceguids,
          (char)v3);
      }
      IoCancelIrp(v3);
      if ( _InterlockedExchange((volatile __int32 *)(a1 + 396), 1) )
        IofCompleteRequest(v3, 0);
    }
  }
  else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LOBYTE(a2) = 4;
    WPP_RECORDER_SF_(*(_QWORD *)(a1 + 1368), a2, 3, 32, (__int64)&WPP_29fee48ae8803ea77f324cc21214203f_Traceguids);
  }
}
