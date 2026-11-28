/*
 * XREFs of TopCallback @ 0x140074E40
 * Callers:
 *     <none>
 * Callees:
 *     ?ToResetTimeout@@YAKXZ @ 0x14000F4E4 (-ToResetTimeout@@YAKXZ.c)
 *     WPP_SF_ @ 0x14005BB1C (WPP_SF_.c)
 *     WPP_SF_d @ 0x14005BB40 (WPP_SF_d.c)
 *     TopCallout @ 0x140075138 (TopCallout.c)
 *     WPP_SF_Ld @ 0x140075194 (WPP_SF_Ld.c)
 *     WPP_SF_ddd @ 0x1400751E4 (WPP_SF_ddd.c)
 */

void __fastcall TopCallback(PVOID a1)
{
  DWORD TickCount; // ebx
  int v2; // edi
  __int64 v3; // rdx
  __int64 v4; // r8
  CMachine *v5; // rcx
  unsigned int DueTime; // ebx
  int v7; // r14d
  CMachine *v8; // rcx
  DWORD LastError; // r14d
  __int64 v10; // r8
  int v11; // eax
  __int128 v12; // [rsp+50h] [rbp-38h] BYREF
  __int64 v13; // [rsp+60h] [rbp-28h]
  tagLASTINPUTINFO plii; // [rsp+A0h] [rbp+18h] BYREF
  __int64 v15; // [rsp+A8h] [rbp+20h]

  TickCount = GetTickCount();
  v2 = 10;
  if ( dword_1400B49C0 != -1 )
  {
    RtlEnterCriticalSection(&stru_1400B7B10);
    if ( dword_1400B49C0 == -1 )
    {
LABEL_41:
      RtlLeaveCriticalSection(&stru_1400B7B10);
      return;
    }
    plii.cbSize = 8;
    if ( GetLastInputInfo(&plii) )
    {
      v5 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x400) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
      {
        WPP_SF_ddd(*((_QWORD *)WPP_GLOBAL_Control + 2), v3, v4, plii.dwTime);
        v5 = WPP_GLOBAL_Control;
      }
      DueTime = TickCount - plii.dwTime;
      if ( v5 != (CMachine *)&WPP_GLOBAL_Control && (*((_DWORD *)v5 + 7) & 0x400) != 0 && *((_BYTE *)v5 + 25) >= 5u )
        WPP_SF_d(*((_QWORD *)v5 + 2), 0x14u, (__int64)&WPP_fa89acd9154b308c6e1d3f6f24da8b26_Traceguids, DueTime);
      v7 = dword_1400B49C0;
      if ( DueTime >= dword_1400B49C0 )
        v2 = 0;
      else
        DueTime = dword_1400B49C0 - DueTime + 1000;
    }
    else
    {
      if ( GetLastError() == 127 )
      {
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x400) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
        {
          WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x15u, (__int64)&WPP_fa89acd9154b308c6e1d3f6f24da8b26_Traceguids);
        }
LABEL_23:
        v12 = xmmword_1400B73E8;
        v13 = qword_1400B73F8;
        TopCallout((struct _StateMachineSignalData *)&v12);
LABEL_38:
        v11 = dword_1400B49C0;
        if ( !phNewTimer )
          v11 = -1;
        dword_1400B49C0 = v11;
        goto LABEL_41;
      }
      v7 = dword_1400B49C0;
      DueTime = dword_1400B49C0;
    }
    if ( !v2 )
      goto LABEL_23;
    v12 = xmmword_1400B73E8;
    v15 = qword_1400B73F8;
    ToResetTimeout();
    xmmword_1400B73E8 = v12;
    qword_1400B73F8 = v15;
    dword_1400B49C0 = v7;
    phNewTimer = 0LL;
    v8 = WPP_GLOBAL_Control;
    while ( 1 )
    {
      while ( 1 )
      {
        if ( !v2 )
          goto LABEL_38;
        if ( v8 != (CMachine *)&WPP_GLOBAL_Control && (*((_DWORD *)v8 + 7) & 0x400) != 0 && *((_BYTE *)v8 + 25) >= 5u )
          WPP_SF_d(*((_QWORD *)v8 + 2), 0x16u, (__int64)&WPP_fa89acd9154b308c6e1d3f6f24da8b26_Traceguids, DueTime);
        if ( !CreateTimerQueueTimer(&phNewTimer, 0LL, TopCallback, 0LL, DueTime, 0, 0) )
          break;
        v2 = 0;
LABEL_36:
        v8 = WPP_GLOBAL_Control;
      }
      LastError = GetLastError();
      Sleep(0x64u);
      --v2;
      v8 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x400) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_Ld(*((_QWORD *)WPP_GLOBAL_Control + 2), 23LL, v10, LastError, v2);
        goto LABEL_36;
      }
    }
  }
}
