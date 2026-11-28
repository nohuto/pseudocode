/*
 * XREFs of ?WLGeneric_NotifyCreateSession_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14004A7A0
 * Callers:
 *     <none>
 * Callees:
 *     IsThemesOnLogoffPresent @ 0x140002E00 (IsThemesOnLogoffPresent.c)
 *     ?NotifyUserPresenceOnDesktopForDMAProtection@@YAXHPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x140005298 (-NotifyUserPresenceOnDesktopForDMAProtection@@YAXHPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     WPP_SF_ @ 0x140010ABC (WPP_SF_.c)
 *     WPP_SF_d @ 0x140010ADC (WPP_SF_d.c)
 *     ?GetNotifyConfig@CGlobalStore@@QEAAPEAXHPEBG@Z @ 0x1400130A8 (-GetNotifyConfig@CGlobalStore@@QEAAPEAXHPEBG@Z.c)
 *     ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z @ 0x140017820 (-WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z.c)
 *     ?IsBoundToConsole@CSession@@QEAAHXZ @ 0x140031124 (-IsBoundToConsole@CSession@@QEAAHXZ.c)
 *     ?ToResetTimeout@@YAKXZ @ 0x14003F008 (-ToResetTimeout@@YAKXZ.c)
 *     ?ToSetTimeout@@YAKKU_StateMachineSignalData@@@Z @ 0x14003F298 (-ToSetTimeout@@YAKKU_StateMachineSignalData@@@Z.c)
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z @ 0x14004E818 (-WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z.c)
 *     ?AllocAndLoadString@@YAPEAGIPEAVCUser@@@Z @ 0x14004EB00 (-AllocAndLoadString@@YAPEAGIPEAVCUser@@@Z.c)
 *     ?CallCheckForHiberbootRpc@@YAHEE@Z @ 0x14004EC84 (-CallCheckForHiberbootRpc@@YAHEE@Z.c)
 *     ?MyFormatMessage@@YAPEAGK@Z @ 0x140050D58 (-MyFormatMessage@@YAPEAGK@Z.c)
 *     ?WlDisplayMessage@@YAKPEBG0IPEAI@Z @ 0x14005230C (-WlDisplayMessage@@YAKPEBG0IPEAI@Z.c)
 *     ?InternalNotifyExecute@@YAKPEAXW4WLNOTIFICATION_ID@@PEAT_WLN_CLIENT_PARAMS@@P6AX0PEBG@Z0PEAG@Z @ 0x1400594DC (-InternalNotifyExecute@@YAKPEAXW4WLNOTIFICATION_ID@@PEAT_WLN_CLIENT_PARAMS@@P6AX0PEBG@Z0PEAG@Z.c)
 *     UHHeapFree @ 0x14005ED40 (UHHeapFree.c)
 *     WluiInformLogonUI @ 0x14006B068 (WluiInformLogonUI.c)
 */

unsigned int __fastcall WLGeneric_NotifyCreateSession_Execute(struct _StateMachineCallContext *a1, unsigned __int8 a2)
{
  unsigned int v2; // edi
  DWORD v3; // r15d
  __int64 v4; // r14
  void *NotifyConfig; // rsi
  DWORD LastError; // eax
  unsigned __int16 *v7; // rsi
  unsigned __int16 *String; // rbx
  BOOL IsBoundToConsole; // eax
  const unsigned __int16 *v10; // rcx
  int v11; // eax
  __int128 v13; // [rsp+50h] [rbp-48h] BYREF
  __int64 v14; // [rsp+60h] [rbp-38h]
  unsigned int v15; // [rsp+A0h] [rbp+8h] BYREF
  unsigned __int16 *v16; // [rsp+A8h] [rbp+10h] BYREF

  v2 = 0;
  v3 = 0;
  v4 = *((_QWORD *)a1 + 1);
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xFu, (__int64)&WPP_48b817d2fd703b483c1412a50ea8e70b_Traceguids);
  }
  if ( CallCheckForHiberbootRpc(0, a2) || *(_DWORD *)(*(_QWORD *)(v4 + 16) + 232LL) )
    WluiInformLogonUI(1LL, 0LL, 0LL);
  NotifyUserPresenceOnDesktopForDMAProtection(0, (struct _WLSM_GLOBAL_CONTEXT *)v4);
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x10u, (__int64)&WPP_48b817d2fd703b483c1412a50ea8e70b_Traceguids);
  }
  NotifyConfig = CGlobalStore::GetNotifyConfig(
                   *(CGlobalStore **)v4,
                   1,
                   *(const unsigned __int16 **)(*(_QWORD *)(v4 + 16) + 152LL));
  if ( NotifyConfig )
  {
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x12u, (__int64)&WPP_48b817d2fd703b483c1412a50ea8e70b_Traceguids);
    }
    v11 = InternalNotifyExecute(NotifyConfig, 0LL, 0LL, DisplayMessage_Callback);
    g_dwCreateSessionRet = v11;
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x13u,
        (__int64)&WPP_48b817d2fd703b483c1412a50ea8e70b_Traceguids,
        v11);
    }
    if ( IsThemesOnLogoffPresent() )
    {
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x14u, (__int64)&WPP_48b817d2fd703b483c1412a50ea8e70b_Traceguids);
      }
      WLEventWrite(&WLEvt_ThemesOnCreateSession_Start);
      ThemesOnCreateSession();
      WLEventWrite(&WLEvt_ThemesOnCreateSession_Stop);
    }
  }
  else
  {
    LastError = GetLastError();
    v3 = LastError;
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x11u,
        (__int64)&WPP_48b817d2fd703b483c1412a50ea8e70b_Traceguids,
        LastError);
    }
    v7 = MyFormatMessage(v3);
    if ( v7 )
    {
      String = AllocAndLoadString(0x3E8u, 0LL);
      v16 = String;
      IsBoundToConsole = CSession::IsBoundToConsole(*(CSession **)(v4 + 16));
      v13 = 0uLL;
      v14 = 0LL;
      ToSetTimeout(IsBoundToConsole ? -1 : 30000, (__int64)&v13);
      v10 = (const unsigned __int16 *)&pPassword;
      if ( String )
        v10 = String;
      WlDisplayMessage(v10, v7, 0, &v15);
      ToResetTimeout();
      if ( String )
        UHHeapFree(&v16);
      LocalFree(v7);
    }
  }
  LOBYTE(v2) = v3 != 0;
  return WlStateMachineSetSignal(v2, 0LL);
}
