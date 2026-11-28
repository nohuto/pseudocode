/*
 * XREFs of ?SuspendPowerTransitions@@YAXXZ @ 0x14002AB68
 * Callers:
 *     ?ShutdownWindowsWorkerThread@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAX@Z @ 0x140029DC0 (-ShutdownWindowsWorkerThread@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAX@Z.c)
 *     ?WMsgPSPHandler@@YAHKPEAUtagPOWERSTATEPARAMS@@PEAU_RPC_ASYNC_STATE@@PEAJ@Z @ 0x1400363A0 (-WMsgPSPHandler@@YAHKPEAUtagPOWERSTATEPARAMS@@PEAU_RPC_ASYNC_STATE@@PEAJ@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x140038B20 (__security_check_cookie.c)
 *     WPP_SF_ @ 0x1400619B8 (WPP_SF_.c)
 */

void SuspendPowerTransitions(void)
{
  __int64 InputBuffer; // [rsp+30h] [rbp-28h] BYREF
  int v1; // [rsp+38h] [rbp-20h]

  v1 = 1;
  InputBuffer = 45LL;
  NtPowerInformation(PowerInformationInternal, &InputBuffer, 0xCu, 0LL, 0);
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 141LL, &WPP_306d778c8c7531e20168b08ae0d16e8e_Traceguids);
  }
}
