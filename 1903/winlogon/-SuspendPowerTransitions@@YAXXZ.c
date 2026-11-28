/*
 * XREFs of ?SuspendPowerTransitions@@YAXXZ @ 0x140027BE0
 * Callers:
 *     ?ShutdownWindowsWorkerThread@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAX@Z @ 0x140026E40 (-ShutdownWindowsWorkerThread@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAX@Z.c)
 *     ?WMsgPSPHandler@@YAHKPEAUtagPOWERSTATEPARAMS@@PEAU_RPC_ASYNC_STATE@@PEAJ@Z @ 0x140033220 (-WMsgPSPHandler@@YAHKPEAUtagPOWERSTATEPARAMS@@PEAU_RPC_ASYNC_STATE@@PEAJ@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x140035A10 (__security_check_cookie.c)
 *     WPP_SF_ @ 0x14005BB1C (WPP_SF_.c)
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
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 137LL, &WPP_7169cfbd9664369997bf593dad83c208_Traceguids);
  }
}
