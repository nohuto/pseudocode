/*
 * XREFs of _Microsoft::WRL::Details::Make_CImmersiveProxyMonitor_ProxyMonitorInfo___&_unsigned_long_&_CCoSimpleArray_PENDING_DISPLAY_CHANGE_NOTIFICATION_4294967294_CSimpleArrayStandardCompareHelper_PENDING_DISPLAY_CHANGE_NOTIFICATION_______::_1_::dtor$0 @ 0x1800D8E83
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$ComPtr@VCImmersiveMonitor@@@WRL@Microsoft@@QEAA@XZ @ 0x1802D77BC (--1-$ComPtr@VCImmersiveMonitor@@@WRL@Microsoft@@QEAA@XZ.c)
 */

void __fastcall Microsoft::WRL::Details::Make_CImmersiveProxyMonitor_ProxyMonitorInfo_____unsigned_long___CCoSimpleArray_PENDING_DISPLAY_CHANGE_NOTIFICATION_4294967294_CSimpleArrayStandardCompareHelper_PENDING_DISPLAY_CHANGE_NOTIFICATION_______::_1_::dtor_0(
        __int64 a1,
        __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 32) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 32) &= ~1u;
    Microsoft::WRL::ComPtr<CImmersiveMonitor>::~ComPtr<CImmersiveMonitor>(*(Microsoft::WRL::ComPtr<CImmersiveProxyMonitor> **)(a2 + 96));
  }
}
