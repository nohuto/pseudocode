/*
 * XREFs of ?_GetValidDefaultMonitor@CSwitchController@@AEAAJW4ACTIVATION_MONITOR_PREFERENCE@@PEAUIImmersiveMonitor@@PEAPEAU3@PEA_N@Z @ 0x180024558
 * Callers:
 *     ?_GetMonitorForAppSwitchWithPreference@CSwitchController@@AEAAJPEAUIImmersiveMonitor@@W4ACTIVATION_MONITOR_PREFERENCE@@PEBGPEAPEAU2@@Z @ 0x1800244B8 (-_GetMonitorForAppSwitchWithPreference@CSwitchController@@AEAAJPEAUIImmersiveMonitor@@W4ACTIVATI.c)
 *     ?_GetMonitorForAppSwitchWithPreference@CSwitchController@@AEAAJPEAUIImmersiveMonitor@@W4ACTIVATION_MONITOR_PREFERENCE@@PEAUIImmersiveApplication@@PEAPEAU2@@Z @ 0x1801944C0 (-_GetMonitorForAppSwitchWithPreference@CSwitchController@@AEAAJPEAUIImmersiveMonito_ea_1801944C0.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x1800093CC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?IsConnected@CImmersiveMonitor@@EEAAJPEAH@Z @ 0x180033960 (-IsConnected@CImmersiveMonitor@@EEAAJPEAH@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

// local variable allocation has failed, the output may be wrong!
__int64 __fastcall CSwitchController::_GetValidDefaultMonitor(
        CSwitchController *this,
        ACTIVATION_MONITOR_PREFERENCE monitorPreference,
        IImmersiveMonitor *pDefaultMonitor,
        IImmersiveMonitor **ppValidMonitor,
        bool *pfUseDefault)
{
  bool *v5; // rsi
  unsigned int v9; // edi
  HRESULT (__fastcall *IsConnected)(IImmersiveMonitor *, int *); // rax
  int v11; // eax
  CSwitchController *fConnected; // [rsp+40h] [rbp+8h] OVERLAPPED BYREF

  fConnected = this;
  v5 = pfUseDefault;
  *ppValidMonitor = 0LL;
  pfUseDefault = (bool *)pDefaultMonitor;
  v9 = -2147019873;
  *v5 = 0;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&pfUseDefault);
  if ( pDefaultMonitor )
  {
    IsConnected = pDefaultMonitor->IsConnected;
    if ( (char *)IsConnected == (char *)CImmersiveMonitor::IsConnected )
      v11 = CImmersiveMonitor::IsConnected((CImmersiveMonitor *)pDefaultMonitor, (int *)&fConnected);
    else
      v11 = IsConnected(pDefaultMonitor, (int *)&fConnected);
    if ( v11 >= 0 )
    {
      if ( (_DWORD)fConnected )
      {
        pfUseDefault = 0LL;
        v9 = 0;
        *ppValidMonitor = pDefaultMonitor;
        if ( monitorPreference == AMP_SOURCE_MONITOR )
          *v5 = 1;
      }
    }
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&pfUseDefault);
  return v9;
}
