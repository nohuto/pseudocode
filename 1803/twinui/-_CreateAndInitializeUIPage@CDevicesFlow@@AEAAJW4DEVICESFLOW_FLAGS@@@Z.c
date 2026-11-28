/*
 * XREFs of ?_CreateAndInitializeUIPage@CDevicesFlow@@AEAAJW4DEVICESFLOW_FLAGS@@@Z @ 0x18030FBC4
 * Callers:
 *     ?CreateUIPageForConfiguration@CDevicesFlow@@UEAAJW4DEVICESFLOW_FLAGS@@@Z @ 0x18030ED20 (-CreateUIPageForConfiguration@CDevicesFlow@@UEAAJW4DEVICESFLOW_FLAGS@@@Z.c)
 *     ?InvokeFlowFromApplication@CDevicesFlow@@UEAAJ_J@Z @ 0x18030F080 (-InvokeFlowFromApplication@CDevicesFlow@@UEAAJ_J@Z.c)
 *     ?StartFlow@CDevicesFlow@@UEAAJPEAUIImmersiveMonitor@@PEAUHWND__@@@Z @ 0x18030F8F0 (-StartFlow@CDevicesFlow@@UEAAJPEAUIImmersiveMonitor@@PEAUHWND__@@@Z.c)
 * Callees:
 *     ?_CreateAndInitializeProjectPage@CDevicesFlow@@AEAAJPEA_N@Z @ 0x18030F978 (-_CreateAndInitializeProjectPage@CDevicesFlow@@AEAAJPEA_N@Z.c)
 *     ?_BaseStartFlowHelper@CFlowBase@@IEAAJPEAUIImmersiveMonitor@@PEAUHWND__@@_NAEBU_GUID@@@Z @ 0x18032468C (-_BaseStartFlowHelper@CFlowBase@@IEAAJPEAUIImmersiveMonitor@@PEAUHWND__@@_NAEBU_GUID@@@Z.c)
 */

int __fastcall CDevicesFlow::_CreateAndInitializeUIPage(__int64 a1, int a2, __int64 a3, bool a4)
{
  int result; // eax
  int v7; // ebx
  HWND v8; // r8
  struct IImmersiveMonitor *v9; // rdx
  bool v10; // [rsp+48h] [rbp+10h] BYREF

  if ( a2 != 8 || (result = CDevicesFlow::_CreateAndInitializeProjectPage((CDevicesFlow *)a1, &v10), result >= 0) && v10 )
  {
    v7 = *(_DWORD *)(a1 + 80);
    v8 = *(HWND *)(a1 + 264);
    v9 = *(struct IImmersiveMonitor **)(a1 + 328);
    *(_DWORD *)(a1 + 80) = a2;
    result = CFlowBase::_BaseStartFlowHelper((CFlowBase *)(a1 + 32), v9, v8, a4, &stru_1804C8868);
    *(_DWORD *)(a1 + 80) = v7;
  }
  return result;
}
