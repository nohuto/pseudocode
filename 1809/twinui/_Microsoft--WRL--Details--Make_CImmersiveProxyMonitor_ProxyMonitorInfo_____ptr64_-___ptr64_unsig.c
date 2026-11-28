/*
 * XREFs of _Microsoft::WRL::Details::Make_CImmersiveProxyMonitor_ProxyMonitorInfo_____ptr64_&___ptr64_unsigned_long_&___ptr64_CCoSimpleArray_PENDING_DISPLAY_CHANGE_NOTIFICATION_4294967294_CSimpleArrayStandardCompareHelper_PENDING_DISPLAY_CHANGE_NOTIFICATION________ptr64__::_1_::dtor$0 @ 0x1800C50CD
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$ComPtr@VCImmersiveMonitor@@@WRL@Microsoft@@QEAA@XZ @ 0x1802B9B1C (--1-$ComPtr@VCImmersiveMonitor@@@WRL@Microsoft@@QEAA@XZ.c)
 */

__int64 __fastcall Microsoft::WRL::Details::Make_CImmersiveProxyMonitor_ProxyMonitorInfo_____ptr64_____ptr64_unsigned_long_____ptr64_CCoSimpleArray_PENDING_DISPLAY_CHANGE_NOTIFICATION_4294967294_CSimpleArrayStandardCompareHelper_PENDING_DISPLAY_CHANGE_NOTIFICATION________ptr64__::_1_::dtor_0(
        __int64 a1,
        __int64 a2)
{
  __int64 result; // rax

  result = *(_DWORD *)(a2 + 32) & 1;
  if ( (_DWORD)result )
  {
    *(_DWORD *)(a2 + 32) &= ~1u;
    return Microsoft::WRL::ComPtr<CImmersiveMonitor>::~ComPtr<CImmersiveMonitor>(*(_QWORD *)(a2 + 96));
  }
  return result;
}
