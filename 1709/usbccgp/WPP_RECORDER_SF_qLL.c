/*
 * XREFs of WPP_RECORDER_SF_qLL @ 0x1C0005310
 * Callers:
 *     ParentSetD0 @ 0x1C0002500 (ParentSetD0.c)
 *     DispatchFdoQueryPower @ 0x1C0002980 (DispatchFdoQueryPower.c)
 *     UnblockWorkBlockedOnPendingParentD0 @ 0x1C0003120 (UnblockWorkBlockedOnPendingParentD0.c)
 *     CheckParentIdleWorker @ 0x1C00035C0 (CheckParentIdleWorker.c)
 *     UnblockAllPendedPdoD0Irps @ 0x1C0003D50 (UnblockAllPendedPdoD0Irps.c)
 *     CancelFdoIdleIrp @ 0x1C0003FF0 (CancelFdoIdleIrp.c)
 *     DispatchPdoSetPower @ 0x1C0004220 (DispatchPdoSetPower.c)
 *     IdleFinishCompletionWorker @ 0x1C0006260 (IdleFinishCompletionWorker.c)
 *     EnableIdleTimer @ 0x1C0006370 (EnableIdleTimer.c)
 *     ParentIdleNotificationRequestComplete @ 0x1C0006650 (ParentIdleNotificationRequestComplete.c)
 *     ParentIdleNotificationCallback @ 0x1C00069A0 (ParentIdleNotificationCallback.c)
 *     ChangeIdleState @ 0x1C0013364 (ChangeIdleState.c)
 *     DisableIdleTimer @ 0x1C00134D8 (DisableIdleTimer.c)
 *     PauseIdleTimer @ 0x1C001F930 (PauseIdleTimer.c)
 *     CheckParentIdle @ 0x1C00200A8 (CheckParentIdle.c)
 *     ResumeIdleTimerWorker @ 0x1C0020590 (ResumeIdleTimerWorker.c)
 *     D3ColdSupportInterfaceFunctionGetIdleWakeInfo @ 0x1C0027140 (D3ColdSupportInterfaceFunctionGetIdleWakeInfo.c)
 *     TerminateIdleTimer @ 0x1C0028054 (TerminateIdleTimer.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C000C1E0 (_guard_dispatch_icall_nop.c)
 */

__int64 WPP_RECORDER_SF_qLL(__int64 a1, unsigned __int8 a2, unsigned int a3, unsigned __int16 a4, __int64 a5, ...)
{
  unsigned __int64 v9; // rdi
  unsigned __int16 v10; // r8
  int v11; // eax
  char *v13; // rcx
  int v14; // [rsp+20h] [rbp-48h]
  __int64 v15; // [rsp+98h] [rbp+30h] BYREF
  va_list va; // [rsp+98h] [rbp+30h]
  __int64 v17; // [rsp+A0h] [rbp+38h] BYREF
  va_list va1; // [rsp+A0h] [rbp+38h]
  va_list va2; // [rsp+A8h] [rbp+40h] BYREF

  va_start(va2, a5);
  va_start(va1, a5);
  va_start(va, a5);
  v15 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v17 = va_arg(va2, _QWORD);
  v9 = (unsigned __int64)a3 >> 16;
  v10 = a3 - 1;
  v11 = *((_DWORD *)&WPP_GLOBAL_Control->Timer + 20 * v9 + (v10 >> 5) + 1);
  if ( _bittest(&v11, v10 & 0x1F) )
  {
    v13 = (char *)WPP_GLOBAL_Control + 80 * v9;
    if ( (unsigned __int8)v13[41] >= a2 )
      ((void (__fastcall *)(_QWORD, __int64, __int64, _QWORD, __int64 *, __int64, __int64 *, __int64, char *, __int64, _QWORD))WPP_MAIN_CB.Queue.Wcb.CurrentIrp)(
        *((_QWORD *)v13 + 3),
        43LL,
        a5,
        a4,
        (__int64 *)va,
        8LL,
        (__int64 *)va1,
        4LL,
        va2,
        4LL,
        0LL);
  }
  LOWORD(v14) = a4;
  return WppAutoLogTrace(a1, a2, a3, a5, v14, (__int64 *)va, 8LL, (__int64 *)va1, 4LL, va2);
}
