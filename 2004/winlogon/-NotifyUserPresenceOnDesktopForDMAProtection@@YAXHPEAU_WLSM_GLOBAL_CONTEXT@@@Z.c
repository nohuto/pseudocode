/*
 * XREFs of ?NotifyUserPresenceOnDesktopForDMAProtection@@YAXHPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x140035E50
 * Callers:
 *     ?WLGeneric_InitiateLock_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x1400012B0 (-WLGeneric_InitiateLock_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_PostUnlockActions_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140001BE0 (-WLGeneric_PostUnlockActions_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_NotifyCreateSession_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140017780 (-WLGeneric_NotifyCreateSession_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_NotifyEndShell_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14001BE00 (-WLGeneric_NotifyEndShell_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_ShellStartup_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140032B40 (-WLGeneric_ShellStartup_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_Locked_Reconnect_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14006AE30 (-WLGeneric_Locked_Reconnect_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_No_Unlock_Reconnect_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14006B300 (-WLGeneric_No_Unlock_Reconnect_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_Logged_On_Reconnect_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x1400742A0 (-WLGeneric_Logged_On_Reconnect_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x140039100 (__security_check_cookie.c)
 *     atexit @ 0x14003946C (atexit.c)
 *     ?Register@TraceLoggingProvider@wil@@IEAAXQEBU_tlgProvider_t@@P6AXPEBU_GUID@@KE_K2PEAU_EVENT_FILTER_DESCRIPTOR@@PEAX@Z@Z @ 0x14003C058 (-Register@TraceLoggingProvider@wil@@IEAAXQEBU_tlgProvider_t@@P6AXPEBU_GUID@@KE_K2PEAU_EVENT_FILT.c)
 *     WPP_SF_ @ 0x140061AE0 (WPP_SF_.c)
 *     WPP_SF_D @ 0x140061B0C (WPP_SF_D.c)
 *     WPP_SF_S @ 0x140061B50 (WPP_SF_S.c)
 */

void __fastcall NotifyUserPresenceOnDesktopForDMAProtection(int a1, struct _WLSM_GLOBAL_CONTEXT *a2)
{
  __int64 v2; // rbx
  NTSTATUS v4; // eax
  __int64 v5; // r10
  REGHANDLE v6; // rcx
  void (*v7)(const struct _GUID *, unsigned int, unsigned __int8, unsigned __int64, unsigned __int64, struct _EVENT_FILTER_DESCRIPTOR *, void *); // r8
  _BYTE InputBuffer[4]; // [rsp+30h] [rbp-39h] BYREF
  BOOL fPending; // [rsp+34h] [rbp-35h] BYREF
  int v10; // [rsp+38h] [rbp-31h] BYREF
  LPVOID Context; // [rsp+40h] [rbp-29h] BYREF
  unsigned int v12; // [rsp+48h] [rbp-21h]
  __int64 v13; // [rsp+50h] [rbp-19h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+58h] [rbp-11h] BYREF
  unsigned __int16 *UserData; // [rsp+70h] [rbp+7h] BYREF
  int v16; // [rsp+78h] [rbp+Fh]
  int v17; // [rsp+7Ch] [rbp+13h]
  void *v18; // [rsp+80h] [rbp+17h]
  int v19; // [rsp+88h] [rbp+1Fh]
  int v20; // [rsp+8Ch] [rbp+23h]
  int *v21; // [rsp+90h] [rbp+27h]
  __int64 v22; // [rsp+98h] [rbp+2Fh]
  __int64 *v23; // [rsp+A0h] [rbp+37h]
  __int64 v24; // [rsp+A8h] [rbp+3Fh]

  v2 = *((_QWORD *)a2 + 2);
  if ( RtlGetActiveConsoleId() == *(_DWORD *)(v2 + 88) )
  {
    InputBuffer[0] = a1;
    v4 = NtPowerInformation(SessionAllowExternalDmaDevices, InputBuffer, 1u, 0LL, 0);
    if ( v4 < 0 )
    {
      if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_D(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          146LL,
          &WPP_306d778c8c7531e20168b08ae0d16e8e_Traceguids,
          (unsigned int)v4);
      }
    }
    else
    {
      if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_S(*((_QWORD *)WPP_GLOBAL_Control + 2), 147LL, &WPP_306d778c8c7531e20168b08ae0d16e8e_Traceguids);
      }
      Context = 0LL;
      if ( InitOnceBeginInitialize(&`WinlogonProvider::Instance'::`2'::wrapper, 0, &fPending, &Context) && fPending )
      {
        Context = &qword_1400C7748;
        qword_1400C7748 = &wil::details::FeatureLogging::`vftable';
        CallbackContext = &`WinlogonProvider::StaticHandle::StaticHandle'::`2'::__hInner;
        atexit(_lambda_f797ced12571d8b6384b94fd58acdc96_::_lambda_invoker_cdecl_);
        wil::TraceLoggingProvider::Register(
          (wil::TraceLoggingProvider *)&qword_1400C7748,
          (const struct _tlgProvider_t *const)CallbackContext,
          v7);
        InitOnceComplete(&`WinlogonProvider::Instance'::`2'::wrapper, 0, &qword_1400C7748);
      }
      v5 = *((_QWORD *)Context + 1);
      if ( *(_DWORD *)v5 > 5u
        && (*(_QWORD *)(v5 + 16) & 0x200000000000LL) != 0
        && (*(_QWORD *)(v5 + 24) & 0x200000000000LL) == *(_QWORD *)(v5 + 24) )
      {
        EventDescriptor.Keyword = 0x200000000000LL;
        v23 = &v13;
        v13 = 0x1000000LL;
        v21 = &v10;
        *(_DWORD *)&EventDescriptor.Level = 5;
        UserData = *(unsigned __int16 **)(v5 + 8);
        v10 = a1;
        v24 = 8LL;
        v22 = 4LL;
        *(_DWORD *)&EventDescriptor.Id = 184549376;
        v16 = *UserData;
        v18 = &unk_1400A9E16;
        v17 = 2;
        v6 = *(_QWORD *)(v5 + 32);
        v19 = 95;
        v20 = 1;
        v12 = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
        EtwEventWriteTransfer(v6, &EventDescriptor, 0LL, 0LL, 4u, (PEVENT_DATA_DESCRIPTOR)&UserData);
      }
    }
  }
  else if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
         && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
         && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 145LL, &WPP_306d778c8c7531e20168b08ae0d16e8e_Traceguids);
  }
}
