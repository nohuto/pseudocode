/*
 * XREFs of ?WLGeneric_NotifyCreateSession_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x1400205A0
 * Callers:
 *     <none>
 * Callees:
 *     NotifyLoadConfiguration @ 0x14000A2F0 (NotifyLoadConfiguration.c)
 *     ?IsBoundToConsole@CSession@@QEAAHXZ @ 0x140010300 (-IsBoundToConsole@CSession@@QEAAHXZ.c)
 *     ?InternalNotifyExecute@@YAKPEAXW4WLNOTIFICATION_ID@@PEAT_WLN_CLIENT_PARAMS@@P6AX0PEBG@Z0PEAG@Z @ 0x1400155C0 (-InternalNotifyExecute@@YAKPEAXW4WLNOTIFICATION_ID@@PEAT_WLN_CLIENT_PARAMS@@P6AX0PEBG@Z0PEAG@Z.c)
 *     ?AllocAndLoadString@@YAPEAGIPEAVCUser@@@Z @ 0x14001F670 (-AllocAndLoadString@@YAPEAGIPEAVCUser@@@Z.c)
 *     ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z @ 0x140022280 (-WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z.c)
 *     WluiInformLogonUI @ 0x140022354 (WluiInformLogonUI.c)
 *     ?CallCheckForHiberbootRpc@@YAHEE@Z @ 0x140026C40 (-CallCheckForHiberbootRpc@@YAHEE@Z.c)
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z @ 0x140029B34 (-WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z.c)
 *     SignalManagerSetSignal @ 0x14002A780 (SignalManagerSetSignal.c)
 *     ?ToResetTimeout@@YAKXZ @ 0x14002B410 (-ToResetTimeout@@YAKXZ.c)
 *     ?ToSetTimeout@@YAKKU_StateMachineSignalData@@@Z @ 0x14002B530 (-ToSetTimeout@@YAKKU_StateMachineSignalData@@@Z.c)
 *     UHHeapFree @ 0x14002EB2C (UHHeapFree.c)
 *     IsThemesOnLogoffPresent @ 0x140032FF4 (IsThemesOnLogoffPresent.c)
 *     WPP_SF_ @ 0x14004FC60 (WPP_SF_.c)
 *     WPP_SF_D @ 0x14004FCD8 (WPP_SF_D.c)
 *     ?MyFormatMessage@@YAPEAGK@Z @ 0x1400681A0 (-MyFormatMessage@@YAPEAGK@Z.c)
 *     ?WlDisplayMessage@@YAKPEBG0IPEAI@Z @ 0x1400688E4 (-WlDisplayMessage@@YAKPEBG0IPEAI@Z.c)
 */

unsigned int __fastcall WLGeneric_NotifyCreateSession_Execute(struct _StateMachineCallContext *a1, unsigned __int8 a2)
{
  DWORD v2; // esi
  CSession **v3; // r14
  const wchar_t *v4; // r13
  CSession *v5; // rbx
  DWORD Configuration; // r15d
  __int64 v7; // rbx
  unsigned int v8; // eax
  DWORD LastError; // eax
  unsigned __int16 *v10; // rdi
  unsigned __int16 *String; // rbx
  BOOL IsBoundToConsole; // eax
  const unsigned __int16 *v13; // rcx
  unsigned int result; // eax
  __int64 v15; // [rsp+20h] [rbp-78h]
  __int128 v16; // [rsp+50h] [rbp-48h] BYREF
  __int64 v17; // [rsp+60h] [rbp-38h]
  unsigned int v18; // [rsp+A0h] [rbp+8h] BYREF
  unsigned __int16 *v19; // [rsp+A8h] [rbp+10h] BYREF

  v2 = 0;
  v3 = (CSession **)*((_QWORD *)a1 + 1);
  if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 15LL, &WPP_5a7911f9dbe33ee7d2d6feb6bc23713f_Traceguids);
  }
  if ( (unsigned int)CallCheckForHiberbootRpc(0, a2) || *((_DWORD *)v3[2] + 58) )
    WluiInformLogonUI(1LL, 0LL, 0LL);
  if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 16LL, &WPP_5a7911f9dbe33ee7d2d6feb6bc23713f_Traceguids);
  }
  v4 = (const wchar_t *)*((_QWORD *)v3[2] + 19);
  v5 = *v3;
  Configuration = 0;
  RtlEnterCriticalSection((PRTL_CRITICAL_SECTION)((char *)*v3 + 16));
  if ( !*((_QWORD *)v5 + 16) )
    Configuration = NotifyLoadConfiguration(v4, (DWORD **)v5 + 16);
  RtlLeaveCriticalSection((PRTL_CRITICAL_SECTION)((char *)v5 + 16));
  if ( !*((_QWORD *)v5 + 16) )
    SetLastError(Configuration);
  v7 = *((_QWORD *)v5 + 16);
  if ( v7 )
  {
    if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 18LL, &WPP_5a7911f9dbe33ee7d2d6feb6bc23713f_Traceguids);
    }
    v8 = InternalNotifyExecute(
           v7,
           0,
           0LL,
           (void (__fastcall *)(_QWORD, unsigned __int16 *))DisplayMessage_Callback,
           v15,
           0LL);
    g_dwCreateSessionRet = v8;
    if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 19LL, &WPP_5a7911f9dbe33ee7d2d6feb6bc23713f_Traceguids, v8);
    }
    if ( (unsigned __int8)IsThemesOnLogoffPresent() )
    {
      if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 20LL, &WPP_5a7911f9dbe33ee7d2d6feb6bc23713f_Traceguids);
      }
      WLEventWrite(&WLEvt_ThemesOnCreateSession_Start);
      ThemesOnCreateSession();
      WLEventWrite(&WLEvt_ThemesOnCreateSession_Stop);
    }
  }
  else
  {
    LastError = GetLastError();
    v2 = LastError;
    if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 17LL, &WPP_5a7911f9dbe33ee7d2d6feb6bc23713f_Traceguids, LastError);
    }
    v10 = MyFormatMessage(v2);
    if ( v10 )
    {
      String = AllocAndLoadString(0x3E8u, 0LL);
      v19 = String;
      IsBoundToConsole = CSession::IsBoundToConsole(v3[2]);
      v16 = 0uLL;
      v17 = 0LL;
      ToSetTimeout(IsBoundToConsole ? -1 : 30000, &v16);
      v13 = (const unsigned __int16 *)&pPassword;
      if ( String )
        v13 = String;
      WlDisplayMessage(v13, v10, 0, &v18);
      ToResetTimeout();
      if ( String )
        UHHeapFree(&v19);
      LocalFree(v10);
    }
  }
  if ( v2 )
    return WlStateMachineSetSignal(1u, 0LL);
  result = 13;
  if ( qword_14009A5B8 )
    return SignalManagerSetSignal(*(PRTL_CRITICAL_SECTION *)qword_14009A5B8);
  return result;
}
