/*
 * XREFs of ?WLGeneric_Start_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14000ECC0
 * Callers:
 *     <none>
 * Callees:
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z @ 0x14000E618 (-WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z.c)
 *     ?ToResetTimeout@@YAKXZ @ 0x14000E6F4 (-ToResetTimeout@@YAKXZ.c)
 *     ?ToSetTimeout@@YAKKU_StateMachineSignalData@@@Z @ 0x14000EA9C (-ToSetTimeout@@YAKKU_StateMachineSignalData@@@Z.c)
 *     ?StartGlobalTraceLoggingActivity@CGlobalStore@@QEAAPEAV?$TraceLoggingActivity@$1?g_WinlogonProvider@@3QEBU_TlgProvider_t@@EB$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsHProvider@@@@W4WinLogonActivityType@@@Z @ 0x14000EEF0 (-StartGlobalTraceLoggingActivity@CGlobalStore@@QEAAPEAV-$TraceLoggingActivity@$1-g_WinlogonProvi.c)
 *     ?AllocAndLoadString@@YAPEAGIPEAVCUser@@@Z @ 0x14001E620 (-AllocAndLoadString@@YAPEAGIPEAVCUser@@@Z.c)
 *     ?IsBoundToConsole@CSession@@QEAAHXZ @ 0x140027A48 (-IsBoundToConsole@CSession@@QEAAHXZ.c)
 *     UHHeapFree @ 0x1400326B8 (UHHeapFree.c)
 *     IsWinStationConnectAndLockDesktopPresent @ 0x14004C394 (IsWinStationConnectAndLockDesktopPresent.c)
 *     WPP_SF_ @ 0x14006426C (WPP_SF_.c)
 *     WPP_SF_d @ 0x140064290 (WPP_SF_d.c)
 *     ?MyFormatMessage@@YAPEAGK@Z @ 0x1400850C8 (-MyFormatMessage@@YAPEAGK@Z.c)
 *     ?WlDisplayMessage@@YAKPEBG0IPEAI@Z @ 0x140086590 (-WlDisplayMessage@@YAKPEBG0IPEAI@Z.c)
 */

__int64 __fastcall WLGeneric_Start_Execute(struct _StateMachineCallContext *a1)
{
  DWORD IsSessionPermitted; // ebx
  CGlobalStore **v2; // r14
  unsigned int v3; // esi
  HANDLE ProcessHeap; // rax
  _DWORD *v5; // rdi
  unsigned __int16 *v6; // rsi
  unsigned __int16 *String; // rbx
  int IsBoundToConsole; // eax
  const unsigned __int16 *v9; // rcx
  HANDLE v10; // rax
  __int128 v12; // [rsp+50h] [rbp-48h] BYREF
  __int64 v13; // [rsp+60h] [rbp-38h]
  int v14; // [rsp+A0h] [rbp+8h] BYREF
  unsigned int v15; // [rsp+A8h] [rbp+10h] BYREF
  _DWORD *v16; // [rsp+B0h] [rbp+18h]
  unsigned __int16 *v17; // [rsp+B8h] [rbp+20h] BYREF

  IsSessionPermitted = 0;
  v2 = (CGlobalStore **)*((_QWORD *)a1 + 1);
  v3 = 0;
  v14 = 0;
  v16 = 0LL;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 10LL, &WPP_c0eed6505ee93c2bc17d0e3e73ca3692_Traceguids);
  }
  CGlobalStore::StartGlobalTraceLoggingActivity(*v2);
  ProcessHeap = GetProcessHeap();
  v5 = HeapAlloc(ProcessHeap, 8u, 0x4C0uLL);
  v16 = v5;
  if ( v5
    && (unsigned __int8)IsWinStationConnectAndLockDesktopPresent()
    && (unsigned __int8)WinStationQueryInformationW(0LL, 0xFFFFFFFFLL, 8LL, v5, 1216, &v14)
    && *v5 == 4 )
  {
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 11LL, &WPP_c0eed6505ee93c2bc17d0e3e73ca3692_Traceguids);
    }
    v3 = 19;
  }
  else
  {
    if ( (unsigned __int8)IsWinStationConnectAndLockDesktopPresent() )
      IsSessionPermitted = WinStationIsSessionPermitted();
    if ( IsSessionPermitted )
    {
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          12LL,
          &WPP_c0eed6505ee93c2bc17d0e3e73ca3692_Traceguids,
          IsSessionPermitted);
      }
      v6 = MyFormatMessage(IsSessionPermitted);
      if ( v6 )
      {
        String = AllocAndLoadString(0x3E8u, 0LL);
        v17 = String;
        IsBoundToConsole = CSession::IsBoundToConsole(v2[2]);
        v12 = 0uLL;
        v13 = 0LL;
        ToSetTimeout(IsBoundToConsole != 0 ? -1 : 30000, (__int64)&v12);
        v9 = (const unsigned __int16 *)&pPassword;
        if ( String )
          v9 = String;
        WlDisplayMessage(v9, v6, 0, &v15);
        ToResetTimeout();
        if ( String )
          UHHeapFree(&v17);
        LocalFree(v6);
      }
      v3 = 1;
    }
    else
    {
      s_xLockoutData = 0;
      dword_1400C24B4 = 0;
    }
  }
  if ( v5 )
  {
    v10 = GetProcessHeap();
    HeapFree(v10, 0, v5);
  }
  return WlStateMachineSetSignal(v3, 0LL);
}
