/*
 * XREFs of ?StopDeferredPostAuthenticationWork@CUser@@QEAAXXZ @ 0x1400174C4
 * Callers:
 *     ?LogoffCleanup@CUser@@QEAAXXZ @ 0x140018ED8 (-LogoffCleanup@CUser@@QEAAXXZ.c)
 *     ?CleanUp@CUser@@AEAAXXZ @ 0x14001C340 (-CleanUp@CUser@@AEAAXXZ.c)
 * Callees:
 *     WaitForAndDeleteWait @ 0x140014A88 (WaitForAndDeleteWait.c)
 *     WaitForAndDeleteTimer @ 0x14002B900 (WaitForAndDeleteTimer.c)
 *     WPP_SF_ @ 0x14004FC60 (WPP_SF_.c)
 */

void __fastcall CUser::StopDeferredPostAuthenticationWork(CUser *this)
{
  char *v1; // rdi
  void *v3; // rcx
  void *v4; // rcx
  void *v5; // rcx

  v1 = (char *)this + 408;
  if ( *((_QWORD *)this + 51) )
  {
    if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 129LL, &WPP_9ef627bfa1073328771169e1341c0396_Traceguids);
    }
    WaitForAndDeleteTimer(v1);
  }
  if ( *((_QWORD *)this + 39) )
  {
    if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 130LL, &WPP_9ef627bfa1073328771169e1341c0396_Traceguids);
    }
    WaitForAndDeleteWait((PTP_WAIT *)this + 39);
  }
  v3 = (void *)*((_QWORD *)this + 38);
  if ( v3 )
  {
    CloseHandle(v3);
    *((_QWORD *)this + 38) = 0LL;
  }
  if ( *((_QWORD *)this + 43) )
  {
    if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 131LL, &WPP_9ef627bfa1073328771169e1341c0396_Traceguids);
    }
    WaitForAndDeleteWait((PTP_WAIT *)this + 43);
  }
  if ( *((_QWORD *)this + 45) )
  {
    if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 132LL, &WPP_9ef627bfa1073328771169e1341c0396_Traceguids);
    }
    WaitForAndDeleteWait((PTP_WAIT *)this + 45);
  }
  v4 = (void *)*((_QWORD *)this + 42);
  if ( v4 )
  {
    CloseHandle(v4);
    *((_QWORD *)this + 42) = 0LL;
  }
  v5 = (void *)*((_QWORD *)this + 44);
  if ( v5 )
  {
    CloseHandle(v5);
    *((_QWORD *)this + 44) = 0LL;
  }
}
