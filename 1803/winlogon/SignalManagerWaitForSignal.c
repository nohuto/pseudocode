/*
 * XREFs of SignalManagerWaitForSignal @ 0x1400698D8
 * Callers:
 *     StateMachineRun @ 0x1400682A0 (StateMachineRun.c)
 * Callees:
 *     WPP_SF_ @ 0x140010ABC (WPP_SF_.c)
 *     WPP_SF_d @ 0x140010ADC (WPP_SF_d.c)
 */

NTSTATUS __fastcall SignalManagerWaitForSignal(
        PRTL_CRITICAL_SECTION CriticalSection,
        unsigned int a2,
        __int64 a3,
        __int64 a4,
        _DWORD *a5,
        _QWORD *a6)
{
  int v6; // ebp
  CMachine *v10; // rcx
  __int64 v11; // rdx
  _DWORD *OwningThread; // r8
  __int64 v13; // rax
  int v14; // r9d
  _QWORD *LockSemaphore; // rdx
  __int64 v16; // xmm1_8
  NTSTATUS result; // eax
  DWORD LastError; // eax

  v6 = 0;
  *a5 = -1;
  *a6 = 0LL;
  a6[1] = 0LL;
  a6[2] = 0LL;
LABEL_2:
  v10 = WPP_GLOBAL_Control;
LABEL_3:
  if ( v10 != (CMachine *)&WPP_GLOBAL_Control && (*((_BYTE *)v10 + 28) & 2) != 0 && *((_BYTE *)v10 + 25) >= 5u )
    WPP_SF_(*((_QWORD *)v10 + 2), 0x19u, (__int64)&WPP_5d65531830443082e86bcf7e0459223e_Traceguids);
  while ( 1 )
  {
    RtlEnterCriticalSection(CriticalSection);
    v11 = 0LL;
    if ( a2 )
    {
      OwningThread = CriticalSection[1].OwningThread;
      while ( 1 )
      {
        *a5 = v11;
        v13 = *(unsigned int *)(a3 + 12 * v11);
        v14 = OwningThread[v13];
        if ( v14 )
          break;
        v11 = (unsigned int)(v11 + 1);
        if ( (unsigned int)v11 >= a2 )
          goto LABEL_16;
      }
      LockSemaphore = CriticalSection[1].LockSemaphore;
      v6 = 1;
      v16 = LockSemaphore[3 * v13 + 2];
      *(_OWORD *)a6 = *(_OWORD *)&LockSemaphore[3 * v13];
      a6[2] = v16;
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x1Au,
          (__int64)&WPP_5d65531830443082e86bcf7e0459223e_Traceguids,
          v14);
      }
    }
LABEL_16:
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
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x1Bu,
          (__int64)&WPP_5d65531830443082e86bcf7e0459223e_Traceguids,
          LastError);
      }
      Sleep(0x3E8u);
    }
    v10 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control )
    {
      if ( (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x1Cu, (__int64)&WPP_5d65531830443082e86bcf7e0459223e_Traceguids);
        goto LABEL_2;
      }
      goto LABEL_3;
    }
  }
}
