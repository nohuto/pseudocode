/*
 * XREFs of SignalManagerWaitForSignal @ 0x140028FD0
 * Callers:
 *     StateMachineRun @ 0x1400287C0 (StateMachineRun.c)
 * Callees:
 *     WPP_SF_ @ 0x14005BB1C (WPP_SF_.c)
 *     WPP_SF_d @ 0x14005BB40 (WPP_SF_d.c)
 */

NTSTATUS __fastcall SignalManagerWaitForSignal(
        PRTL_CRITICAL_SECTION CriticalSection,
        unsigned int a2,
        __int64 a3,
        __int64 a4,
        _DWORD *a5,
        _QWORD *a6)
{
  int v6; // r15d
  CMachine *v10; // rcx
  __int64 v11; // rax
  unsigned int *OwningThread; // r10
  __int64 v13; // r8
  __int64 v14; // r9
  NTSTATUS result; // eax
  _QWORD *LockSemaphore; // rax
  __int64 v17; // xmm1_8
  DWORD LastError; // eax

  v6 = 0;
  *a6 = 0LL;
  a6[1] = 0LL;
  a6[2] = 0LL;
  *a5 = -1;
LABEL_2:
  v10 = WPP_GLOBAL_Control;
LABEL_3:
  if ( v10 != (CMachine *)&WPP_GLOBAL_Control && (*((_BYTE *)v10 + 28) & 2) != 0 && *((_BYTE *)v10 + 25) >= 5u )
    WPP_SF_(*((_QWORD *)v10 + 2), 25LL, &WPP_5d65531830443082e86bcf7e0459223e_Traceguids);
  while ( 1 )
  {
    RtlEnterCriticalSection(CriticalSection);
    v11 = 0LL;
    if ( a2 )
    {
      OwningThread = (unsigned int *)CriticalSection[1].OwningThread;
      while ( 1 )
      {
        *a5 = v11;
        v13 = *(unsigned int *)(a3 + 12 * v11);
        v14 = OwningThread[v13];
        if ( (_DWORD)v14 )
          break;
        v11 = (unsigned int)(v11 + 1);
        if ( (unsigned int)v11 >= a2 )
          goto LABEL_9;
      }
      LockSemaphore = CriticalSection[1].LockSemaphore;
      v17 = LockSemaphore[3 * v13 + 2];
      v6 = 1;
      *(_OWORD *)a6 = *(_OWORD *)&LockSemaphore[3 * v13];
      a6[2] = v17;
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
      {
        WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 26LL, &WPP_5d65531830443082e86bcf7e0459223e_Traceguids, v14);
      }
    }
LABEL_9:
    result = RtlLeaveCriticalSection(CriticalSection);
    if ( v6 )
      return result;
    if ( WaitForSingleObject(CriticalSection[1].DebugInfo, 0xFFFFFFFF) )
    {
      LastError = GetLastError();
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 27LL, &WPP_5d65531830443082e86bcf7e0459223e_Traceguids, LastError);
      }
      Sleep(0x3E8u);
    }
    v10 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control )
    {
      if ( (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 28LL, &WPP_5d65531830443082e86bcf7e0459223e_Traceguids);
        goto LABEL_2;
      }
      goto LABEL_3;
    }
  }
}
