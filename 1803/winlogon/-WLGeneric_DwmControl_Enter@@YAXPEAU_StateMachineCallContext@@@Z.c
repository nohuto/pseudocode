/*
 * XREFs of ?WLGeneric_DwmControl_Enter@@YAXPEAU_StateMachineCallContext@@@Z @ 0x14004A550
 * Callers:
 *     <none>
 * Callees:
 *     IsDwmpNotifyUserLogoffPresent @ 0x140003E48 (IsDwmpNotifyUserLogoffPresent.c)
 *     WPP_SF_ @ 0x140010ABC (WPP_SF_.c)
 *     WPP_SF_d @ 0x140010ADC (WPP_SF_d.c)
 *     ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z @ 0x140017820 (-WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z.c)
 *     ?IsDwmRequiredInSession@CSession@@QEAAHXZ @ 0x14003B8D8 (-IsDwmRequiredInSession@CSession@@QEAAHXZ.c)
 */

void __fastcall WLGeneric_DwmControl_Enter(struct _StateMachineCallContext *a1)
{
  int v2; // ebx
  __int64 v3; // rsi
  unsigned int v4; // ebp
  __int64 v5; // rdi
  CSession *v6; // rcx
  int v7; // ebx
  __int64 v8; // rax
  int v9; // eax
  const EVENT_DESCRIPTOR *v10; // rcx
  int SessionProcess; // eax
  int v12; // eax

  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x36u, (__int64)&WPP_48b817d2fd703b483c1412a50ea8e70b_Traceguids);
  }
  v2 = *((_DWORD *)a1 + 12);
  v3 = 0LL;
  v4 = *((_DWORD *)a1 + 13);
  v5 = *((_QWORD *)a1 + 1);
  if ( IsDwmpNotifyUserLogoffPresent()
    && IsDwmpNotifyUserLogoffPresent()
    && IsDwmpNotifyUserLogoffPresent()
    && CSession::IsDwmRequiredInSession(v6) )
  {
    if ( v2 )
    {
      v7 = v2 - 1;
      if ( v7 )
      {
        if ( v7 != 1 )
          return;
        WLEventWrite(&WLEvt_DwmpNotifyUserLogon_Start);
        v8 = *(_QWORD *)(v5 + 24);
        if ( v8 )
          v3 = *(_QWORD *)(v8 + 136);
        v9 = DwmpNotifyUserLogon(v3);
        if ( v9
          && WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          WPP_SF_d(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0x39u,
            (__int64)&WPP_48b817d2fd703b483c1412a50ea8e70b_Traceguids,
            v9);
        }
        v10 = (const EVENT_DESCRIPTOR *)&WLEvt_DwmpNotifyUserLogon_Stop;
      }
      else
      {
        WLEventWrite(&WLEvt_DwmpCreateSessionProcess_Start);
        SessionProcess = DwmpCreateSessionProcess(v4);
        if ( SessionProcess
          && WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          WPP_SF_d(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0x37u,
            (__int64)&WPP_48b817d2fd703b483c1412a50ea8e70b_Traceguids,
            SessionProcess);
        }
        v10 = &WLEvt_DwmpCreateSessionProcess_Stop;
      }
    }
    else
    {
      WLEventWrite(&WLEvt_DwmpTerminateSessionProcess_Start);
      v12 = DwmpTerminateSessionProcess(v4);
      if ( v12
        && WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x38u,
          (__int64)&WPP_48b817d2fd703b483c1412a50ea8e70b_Traceguids,
          v12);
      }
      v10 = &WLEvt_DwmpTerminateSessionProcess_Stop;
    }
    WLEventWrite(v10);
  }
}
