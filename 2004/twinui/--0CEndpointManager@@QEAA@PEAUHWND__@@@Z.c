/*
 * XREFs of ??0CEndpointManager@@QEAA@PEAUHWND__@@@Z @ 0x1803D2B80
 * Callers:
 *     ?InitializeEndpointDevices@CHardwareButtonFlyout@@QEAAJXZ @ 0x1803CF818 (-InitializeEndpointDevices@CHardwareButtonFlyout@@QEAAJXZ.c)
 * Callees:
 *     ??0ILockScreenAppRunningCallback@@QEAA@XZ @ 0x18001DD10 (--0ILockScreenAppRunningCallback@@QEAA@XZ.c)
 *     ?Create@?$DynamicArrayBase@PEAVCEndpointMonitor@@V?$DoubleAllocationPolicy@PEAVCEndpointMonitor@@@DirectUI@@$00$0A@@DirectUI@@SAJI_NPEAPEAV12@@Z @ 0x1803D2CF4 (-Create@-$DynamicArrayBase@PEAVCEndpointMonitor@@V-$DoubleAllocationPolicy@PEAVCEndpointMonitor@.c)
 */

CEndpointManager *__fastcall CEndpointManager::CEndpointManager(CEndpointManager *this, HWND a2)
{
  __int64 v4; // rdi
  __int64 v5; // rdx
  __int64 v6; // rcx
  bool v7; // sf
  CEndpointManager *result; // rax
  __int64 v9; // [rsp+30h] [rbp+8h] BYREF

  ILockScreenAppRunningCallback::ILockScreenAppRunningCallback(this);
  *((_DWORD *)this + 4) = 1;
  v4 = 0LL;
  *(_QWORD *)this = &CEndpointManager::`vftable';
  *((_QWORD *)this + 1) = 0LL;
  *((_QWORD *)this + 4) = a2;
  v7 = (int)DirectUI::DynamicArrayBase<CEndpointMonitor *,DirectUI::DoubleAllocationPolicy<CEndpointMonitor *>,1,0>::Create(
              v6,
              v5,
              &v9) < 0;
  result = this;
  if ( !v7 )
    v4 = v9;
  *((_QWORD *)this + 3) = v4;
  return result;
}
