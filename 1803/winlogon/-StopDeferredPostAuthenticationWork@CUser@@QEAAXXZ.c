/*
 * XREFs of ?StopDeferredPostAuthenticationWork@CUser@@QEAAXXZ @ 0x140047074
 * Callers:
 *     ?LogoffCleanup@CUser@@QEAAXXZ @ 0x140044AC0 (-LogoffCleanup@CUser@@QEAAXXZ.c)
 * Callees:
 *     WPP_SF_ @ 0x140010ABC (WPP_SF_.c)
 *     WaitForAndDeleteTimer @ 0x1400604F0 (WaitForAndDeleteTimer.c)
 *     WaitForAndDeleteWait @ 0x14006052C (WaitForAndDeleteWait.c)
 */

void __fastcall CUser::StopDeferredPostAuthenticationWork(CUser *this)
{
  char *v1; // rdi
  void *v3; // rcx
  void *v4; // rcx
  void *v5; // rcx
  void *v6; // rcx
  void *v7; // rcx
  void *v8; // rcx

  v1 = (char *)this + 440;
  if ( *((_QWORD *)this + 55) )
  {
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x84u, (__int64)&WPP_4f40e3d980e1311c2af452578faab3bb_Traceguids);
    }
    WaitForAndDeleteTimer(v1);
  }
  if ( *((_QWORD *)this + 39) )
  {
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x85u, (__int64)&WPP_4f40e3d980e1311c2af452578faab3bb_Traceguids);
    }
    WaitForAndDeleteWait((char *)this + 312);
  }
  if ( *((_QWORD *)this + 41) )
  {
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x86u, (__int64)&WPP_4f40e3d980e1311c2af452578faab3bb_Traceguids);
    }
    WaitForAndDeleteWait((char *)this + 328);
  }
  v3 = (void *)*((_QWORD *)this + 38);
  if ( v3 )
  {
    CloseHandle(v3);
    *((_QWORD *)this + 38) = 0LL;
  }
  v4 = (void *)*((_QWORD *)this + 40);
  if ( v4 )
  {
    CloseHandle(v4);
    *((_QWORD *)this + 40) = 0LL;
  }
  if ( *((_QWORD *)this + 43) )
  {
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x87u, (__int64)&WPP_4f40e3d980e1311c2af452578faab3bb_Traceguids);
    }
    WaitForAndDeleteWait((char *)this + 344);
  }
  if ( *((_QWORD *)this + 45) )
  {
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x88u, (__int64)&WPP_4f40e3d980e1311c2af452578faab3bb_Traceguids);
    }
    WaitForAndDeleteWait((char *)this + 360);
  }
  v5 = (void *)*((_QWORD *)this + 42);
  if ( v5 )
  {
    CloseHandle(v5);
    *((_QWORD *)this + 42) = 0LL;
  }
  v6 = (void *)*((_QWORD *)this + 44);
  if ( v6 )
  {
    CloseHandle(v6);
    *((_QWORD *)this + 44) = 0LL;
  }
  if ( *((_QWORD *)this + 47) )
  {
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x89u, (__int64)&WPP_4f40e3d980e1311c2af452578faab3bb_Traceguids);
    }
    WaitForAndDeleteWait((char *)this + 376);
  }
  if ( *((_QWORD *)this + 49) )
  {
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x8Au, (__int64)&WPP_4f40e3d980e1311c2af452578faab3bb_Traceguids);
    }
    WaitForAndDeleteWait((char *)this + 392);
  }
  v7 = (void *)*((_QWORD *)this + 46);
  if ( v7 )
  {
    CloseHandle(v7);
    *((_QWORD *)this + 46) = 0LL;
  }
  v8 = (void *)*((_QWORD *)this + 48);
  if ( v8 )
  {
    CloseHandle(v8);
    *((_QWORD *)this + 48) = 0LL;
  }
}
