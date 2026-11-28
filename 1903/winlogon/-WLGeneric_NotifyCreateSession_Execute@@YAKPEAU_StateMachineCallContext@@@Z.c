/*
 * XREFs of ?WLGeneric_NotifyCreateSession_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14001FAE0
 * Callers:
 *     <none>
 * Callees:
 *     NotifyLoadConfiguration @ 0x14000A150 (NotifyLoadConfiguration.c)
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z @ 0x14000F408 (-WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z.c)
 *     ?ToResetTimeout@@YAKXZ @ 0x14000F4E4 (-ToResetTimeout@@YAKXZ.c)
 *     ?ToSetTimeout@@YAKKU_StateMachineSignalData@@@Z @ 0x14000F88C (-ToSetTimeout@@YAKKU_StateMachineSignalData@@@Z.c)
 *     ?InternalNotifyExecute@@YAKPEAXW4WLNOTIFICATION_ID@@PEAT_WLN_CLIENT_PARAMS@@P6AX0PEBG@Z0PEAG@Z @ 0x140019170 (-InternalNotifyExecute@@YAKPEAXW4WLNOTIFICATION_ID@@PEAT_WLN_CLIENT_PARAMS@@P6AX0PEBG@Z0PEAG@Z.c)
 *     ?AllocAndLoadString@@YAPEAGIPEAVCUser@@@Z @ 0x14001F410 (-AllocAndLoadString@@YAPEAGIPEAVCUser@@@Z.c)
 *     WluiInformLogonUI @ 0x14001F540 (WluiInformLogonUI.c)
 *     ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z @ 0x1400239F0 (-WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z.c)
 *     ?ShutdownWindowsWrapper@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@K@Z @ 0x140024244 (-ShutdownWindowsWrapper@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@K@Z.c)
 *     ?CallCheckForHiberbootRpc@@YAHEE@Z @ 0x140024ED0 (-CallCheckForHiberbootRpc@@YAHEE@Z.c)
 *     ?get@?$static_lazy@VWinlogonProvider@@@details@wil@@QEAAPEAVWinlogonProvider@@P6AXXZ@Z @ 0x140026BF4 (-get@-$static_lazy@VWinlogonProvider@@@details@wil@@QEAAPEAVWinlogonProvider@@P6AXXZ@Z.c)
 *     ?IsBoundToConsole@CSession@@QEAAHXZ @ 0x140028798 (-IsBoundToConsole@CSession@@QEAAHXZ.c)
 *     ?IsShutdownAfterUpdateSetAndClearKey@UsoCommitHelper@@SAJPEAH@Z @ 0x140030FFC (-IsShutdownAfterUpdateSetAndClearKey@UsoCommitHelper@@SAJPEAH@Z.c)
 *     UHHeapFree @ 0x140032AA8 (UHHeapFree.c)
 *     ?ShouldShutdownAfterUpdate_@WinlogonProvider@@QEAAXJ_N@Z @ 0x140035164 (-ShouldShutdownAfterUpdate_@WinlogonProvider@@QEAAXJ_N@Z.c)
 *     IsThemesOnLogoffPresent @ 0x140036C68 (IsThemesOnLogoffPresent.c)
 *     ?NotifyUserPresenceOnDesktopForDMAProtection@@YAXHPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x1400392F4 (-NotifyUserPresenceOnDesktopForDMAProtection@@YAXHPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     WPP_SF_ @ 0x14005BB1C (WPP_SF_.c)
 *     WPP_SF_d @ 0x14005BB40 (WPP_SF_d.c)
 *     ?MyFormatMessage@@YAPEAGK@Z @ 0x14007C8E8 (-MyFormatMessage@@YAPEAGK@Z.c)
 *     ?WlDisplayMessage@@YAKPEBG0IPEAI@Z @ 0x14007DDB0 (-WlDisplayMessage@@YAKPEBG0IPEAI@Z.c)
 */

__int64 __fastcall WLGeneric_NotifyCreateSession_Execute(struct _StateMachineCallContext *a1, unsigned __int8 a2)
{
  DWORD LastError; // esi
  struct _WLSM_GLOBAL_CONTEXT *v3; // r13
  bool v4; // r15
  __int64 v5; // r14
  DWORD Configuration; // r12d
  __int64 v7; // rbx
  unsigned __int16 *v8; // rdi
  unsigned __int16 *String; // rbx
  int IsBoundToConsole; // eax
  const unsigned __int16 *v11; // rcx
  unsigned int v12; // eax
  unsigned int IsShutdownAfterUpdateSetAndClearKey; // r14d
  __int64 v14; // rcx
  _DWORD *v15; // rcx
  bool v16; // zf
  bool v17; // bl
  WinlogonProvider *v18; // rcx
  CMachine *v19; // rcx
  __int64 v21; // [rsp+20h] [rbp-78h]
  __int128 v22; // [rsp+50h] [rbp-48h] BYREF
  __int64 v23; // [rsp+60h] [rbp-38h]
  const WCHAR *v24; // [rsp+A0h] [rbp+8h] BYREF
  unsigned __int16 *v25; // [rsp+A8h] [rbp+10h] BYREF

  LastError = 0;
  v3 = (struct _WLSM_GLOBAL_CONTEXT *)*((_QWORD *)a1 + 1);
  v4 = 1;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 15LL, &WPP_61a79f6ea5f83bd6399b1e18efbed2d4_Traceguids);
  }
  if ( (unsigned int)CallCheckForHiberbootRpc(0, a2) || *(_DWORD *)(*((_QWORD *)v3 + 2) + 232LL) )
    WluiInformLogonUI(1, 0, 0);
  NotifyUserPresenceOnDesktopForDMAProtection(0, v3);
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 16LL, &WPP_61a79f6ea5f83bd6399b1e18efbed2d4_Traceguids);
  }
  v24 = *(const WCHAR **)(*((_QWORD *)v3 + 2) + 152LL);
  v5 = *(_QWORD *)v3;
  Configuration = 0;
  RtlEnterCriticalSection((PRTL_CRITICAL_SECTION)(*(_QWORD *)v3 + 16LL));
  if ( !*(_QWORD *)(v5 + 184) )
    Configuration = NotifyLoadConfiguration(v24, (DWORD **)(v5 + 184));
  RtlLeaveCriticalSection((PRTL_CRITICAL_SECTION)(v5 + 16));
  v7 = *(_QWORD *)(v5 + 184);
  if ( !v7 )
  {
    SetLastError(Configuration);
    v7 = *(_QWORD *)(v5 + 184);
  }
  if ( v7 )
  {
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 18LL, &WPP_61a79f6ea5f83bd6399b1e18efbed2d4_Traceguids);
    }
    v12 = InternalNotifyExecute(
            v7,
            0,
            0LL,
            (void (__fastcall *)(_QWORD, unsigned __int16 *))DisplayMessage_Callback,
            v21,
            0LL);
    g_dwCreateSessionRet = v12;
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 19LL, &WPP_61a79f6ea5f83bd6399b1e18efbed2d4_Traceguids, v12);
    }
    if ( (unsigned __int8)IsThemesOnLogoffPresent() )
    {
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 20LL, &WPP_61a79f6ea5f83bd6399b1e18efbed2d4_Traceguids);
      }
      WLEventWrite(&WLEvt_ThemesOnCreateSession_Start);
      ThemesOnCreateSession();
      WLEventWrite(&WLEvt_ThemesOnCreateSession_Stop);
    }
    LODWORD(v24) = 0;
    IsShutdownAfterUpdateSetAndClearKey = UsoCommitHelper::IsShutdownAfterUpdateSetAndClearKey((int *)&v24);
    v15 = *(_DWORD **)(wil::details::static_lazy<WinlogonProvider>::get(
                         v14,
                         lambda_f797ced12571d8b6384b94fd58acdc96_::_lambda_invoker_cdecl_)
                     + 8);
    if ( !v15 || (v16 = *v15 == 0, LOBYTE(v15) = 1, v16) )
      LOBYTE(v15) = 0;
    if ( (_BYTE)v15 )
    {
      v17 = (_DWORD)v24 != 0;
      wil::details::static_lazy<WinlogonProvider>::get(
        v15,
        lambda_f797ced12571d8b6384b94fd58acdc96_::_lambda_invoker_cdecl_);
      WinlogonProvider::ShouldShutdownAfterUpdate_(v18, IsShutdownAfterUpdateSetAndClearKey, v17);
    }
    v19 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        21LL,
        &WPP_61a79f6ea5f83bd6399b1e18efbed2d4_Traceguids,
        IsShutdownAfterUpdateSetAndClearKey);
      v19 = WPP_GLOBAL_Control;
    }
    if ( (_DWORD)v24 )
    {
      if ( v19 != (CMachine *)&WPP_GLOBAL_Control && (*((_DWORD *)v19 + 7) & 0x1000) != 0 && *((_BYTE *)v19 + 25) >= 4u )
        WPP_SF_(*((_QWORD *)v19 + 2), 22LL, &WPP_61a79f6ea5f83bd6399b1e18efbed2d4_Traceguids);
      v4 = ShutdownWindowsWrapper(v3, 1u) != 0;
    }
  }
  else
  {
    LastError = GetLastError();
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 17LL, &WPP_61a79f6ea5f83bd6399b1e18efbed2d4_Traceguids, LastError);
    }
    v8 = MyFormatMessage(LastError);
    if ( v8 )
    {
      String = AllocAndLoadString(0x3E8u, 0LL);
      v25 = String;
      IsBoundToConsole = CSession::IsBoundToConsole(*((CSession **)v3 + 2));
      v22 = 0uLL;
      v23 = 0LL;
      ToSetTimeout(IsBoundToConsole != 0 ? -1 : 30000, (__int64)&v22);
      v11 = (const unsigned __int16 *)&pPassword;
      if ( String )
        v11 = String;
      WlDisplayMessage(v11, v8, 0, (unsigned int *)&v24);
      ToResetTimeout();
      if ( String )
        UHHeapFree(&v25);
      LocalFree(v8);
    }
  }
  if ( v4 )
    return (unsigned int)WlStateMachineSetSignal(LastError != 0, 0LL);
  return LastError;
}
