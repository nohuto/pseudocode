/*
 * XREFs of ?WLGeneric_Start_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14004B4B0
 * Callers:
 *     <none>
 * Callees:
 *     IsWinStationConnectAndLockDesktopPresent @ 0x140003ABC (IsWinStationConnectAndLockDesktopPresent.c)
 *     WPP_SF_ @ 0x140010ABC (WPP_SF_.c)
 *     WPP_SF_d @ 0x140010ADC (WPP_SF_d.c)
 *     ?StartGlobalTraceLoggingActivity@CGlobalStore@@QEAAPEAV?$TraceLoggingActivity@$1?g_WinlogonProvider@@3QEBU_TlgProvider_t@@EB$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsHProvider@@@@W4WinLogonActivityType@@@Z @ 0x1400138FC (-StartGlobalTraceLoggingActivity@CGlobalStore@@QEAAPEAV-$TraceLoggingActivity@$1-g_WinlogonProvi.c)
 *     ?IsBoundToConsole@CSession@@QEAAHXZ @ 0x140031124 (-IsBoundToConsole@CSession@@QEAAHXZ.c)
 *     ?ToResetTimeout@@YAKXZ @ 0x14003F008 (-ToResetTimeout@@YAKXZ.c)
 *     ?ToSetTimeout@@YAKKU_StateMachineSignalData@@@Z @ 0x14003F298 (-ToSetTimeout@@YAKKU_StateMachineSignalData@@@Z.c)
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z @ 0x14004E818 (-WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z.c)
 *     ?AllocAndLoadString@@YAPEAGIPEAVCUser@@@Z @ 0x14004EB00 (-AllocAndLoadString@@YAPEAGIPEAVCUser@@@Z.c)
 *     ?MyFormatMessage@@YAPEAGK@Z @ 0x140050D58 (-MyFormatMessage@@YAPEAGK@Z.c)
 *     ?WlDisplayMessage@@YAKPEBG0IPEAI@Z @ 0x14005230C (-WlDisplayMessage@@YAKPEBG0IPEAI@Z.c)
 *     ?WLAlloc@@YAPEAX_K@Z @ 0x14005ED18 (-WLAlloc@@YAPEAX_K@Z.c)
 *     UHHeapFree @ 0x14005ED40 (UHHeapFree.c)
 */

unsigned int __fastcall WLGeneric_Start_Execute(struct _StateMachineCallContext *a1)
{
  DWORD IsSessionPermitted; // ebx
  __int64 v2; // r14
  unsigned int v3; // esi
  _DWORD *v4; // rdi
  unsigned __int16 *v5; // rsi
  unsigned __int16 *String; // rbx
  BOOL IsBoundToConsole; // eax
  const unsigned __int16 *v8; // rcx
  __int128 v10; // [rsp+50h] [rbp-48h] BYREF
  __int64 v11; // [rsp+60h] [rbp-38h]
  int v12; // [rsp+A0h] [rbp+8h] BYREF
  unsigned int v13; // [rsp+A8h] [rbp+10h] BYREF
  _DWORD *v14; // [rsp+B0h] [rbp+18h] BYREF
  unsigned __int16 *v15; // [rsp+B8h] [rbp+20h] BYREF

  IsSessionPermitted = 0;
  v2 = *((_QWORD *)a1 + 1);
  v3 = 0;
  v12 = 0;
  v14 = 0LL;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xAu, (__int64)&WPP_48b817d2fd703b483c1412a50ea8e70b_Traceguids);
  }
  CGlobalStore::StartGlobalTraceLoggingActivity(*(RTL_SRWLOCK **)v2, 3);
  v4 = WLAlloc(0x4C0uLL);
  v14 = v4;
  if ( v4
    && IsWinStationConnectAndLockDesktopPresent()
    && (unsigned __int8)WinStationQueryInformationW(0LL, 0xFFFFFFFFLL, 8LL, v4, 1216, &v12)
    && *v4 == 4 )
  {
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xBu, (__int64)&WPP_48b817d2fd703b483c1412a50ea8e70b_Traceguids);
    }
    v3 = 19;
  }
  else
  {
    if ( IsWinStationConnectAndLockDesktopPresent() )
      IsSessionPermitted = WinStationIsSessionPermitted();
    if ( IsSessionPermitted )
    {
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0xCu,
          (__int64)&WPP_48b817d2fd703b483c1412a50ea8e70b_Traceguids,
          IsSessionPermitted);
      }
      v5 = MyFormatMessage(IsSessionPermitted);
      if ( v5 )
      {
        String = AllocAndLoadString(0x3E8u, 0LL);
        v15 = String;
        IsBoundToConsole = CSession::IsBoundToConsole(*(CSession **)(v2 + 16));
        v10 = 0uLL;
        v11 = 0LL;
        ToSetTimeout(IsBoundToConsole ? -1 : 30000, (__int64)&v10);
        v8 = (const unsigned __int16 *)&pPassword;
        if ( String )
          v8 = String;
        WlDisplayMessage(v8, v5, 0, &v13);
        ToResetTimeout();
        if ( String )
          UHHeapFree(&v15);
        LocalFree(v5);
      }
      v3 = 1;
    }
    else
    {
      s_xLockoutData = 0;
      dword_140091A74 = 0;
    }
  }
  if ( v4 )
    UHHeapFree(&v14);
  return WlStateMachineSetSignal(v3, 0LL);
}
