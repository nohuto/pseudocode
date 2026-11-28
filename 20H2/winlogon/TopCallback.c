/*
 * XREFs of TopCallback @ 0x14007C8E0
 * Callers:
 *     <none>
 * Callees:
 *     ?ToResetTimeout@@YAKXZ @ 0x140016174 (-ToResetTimeout@@YAKXZ.c)
 *     WPP_SF_ @ 0x1400619B8 (WPP_SF_.c)
 *     WPP_SF_d @ 0x1400619E4 (WPP_SF_d.c)
 *     TopCallout @ 0x14007CC10 (TopCallout.c)
 *     WPP_SF_Ld @ 0x14007CC6C (WPP_SF_Ld.c)
 *     WPP_SF_ddd @ 0x14007CCC4 (WPP_SF_ddd.c)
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
  if ( dword_1400C4A10 != -1 )
  {
    RtlEnterCriticalSection(&stru_1400C7C60);
    if ( dword_1400C4A10 == -1 )
    {
LABEL_41:
      RtlLeaveCriticalSection(&stru_1400C7C60);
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
        WPP_SF_d(*((_QWORD *)v5 + 2), 0x14u, (__int64)&WPP_812858bdd0eb3b1aff99a990e41b51f7_Traceguids, DueTime);
      v7 = dword_1400C4A10;
      if ( DueTime >= dword_1400C4A10 )
        v2 = 0;
      else
        DueTime = dword_1400C4A10 - DueTime + 1000;
    }
    else
    {
      if ( GetLastError() == 127 )
      {
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x400) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
        {
          WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x15u, (__int64)&WPP_812858bdd0eb3b1aff99a990e41b51f7_Traceguids);
        }
LABEL_23:
        v12 = xmmword_1400C7538;
        v13 = qword_1400C7548;
        TopCallout((struct _StateMachineSignalData *)&v12);
LABEL_38:
        v11 = dword_1400C4A10;
        if ( !phNewTimer )
          v11 = -1;
        dword_1400C4A10 = v11;
        goto LABEL_41;
      }
      v7 = dword_1400C4A10;
      DueTime = dword_1400C4A10;
    }
    if ( !v2 )
      goto LABEL_23;
    v12 = xmmword_1400C7538;
    v15 = qword_1400C7548;
    ToResetTimeout();
    xmmword_1400C7538 = v12;
    qword_1400C7548 = v15;
    dword_1400C4A10 = v7;
    phNewTimer = 0LL;
    v8 = WPP_GLOBAL_Control;
    while ( 1 )
    {
      while ( 1 )
      {
        if ( !v2 )
          goto LABEL_38;
        if ( v8 != (CMachine *)&WPP_GLOBAL_Control && (*((_DWORD *)v8 + 7) & 0x400) != 0 && *((_BYTE *)v8 + 25) >= 5u )
          WPP_SF_d(*((_QWORD *)v8 + 2), 0x16u, (__int64)&WPP_812858bdd0eb3b1aff99a990e41b51f7_Traceguids, DueTime);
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
