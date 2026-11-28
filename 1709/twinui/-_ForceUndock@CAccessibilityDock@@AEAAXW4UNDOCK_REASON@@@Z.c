/*
 * XREFs of ?_ForceUndock@CAccessibilityDock@@AEAAXW4UNDOCK_REASON@@@Z @ 0x1801671A4
 * Callers:
 *     ?DisplaySettingsChange@CAccessibilityDock@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z @ 0x1801655D0 (-DisplaySettingsChange@CAccessibilityDock@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPL.c)
 *     ?QueryWorkArea@CAccessibilityDock@@UEAAJPEBUtagRECT@@PEAU2@@Z @ 0x180165E50 (-QueryWorkArea@CAccessibilityDock@@UEAAJPEBUtagRECT@@PEAU2@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_DoUndockWork@CAccessibilityDock@@AEAAXXZ @ 0x1800F660C (-_DoUndockWork@CAccessibilityDock@@AEAAXXZ.c)
 *     ??_GCUndockContext@@QEAAPEAXI@Z @ 0x18016544C (--_GCUndockContext@@QEAAPEAXI@Z.c)
 *     ?CreateInstance@CUndockContext@@SAJPEAUIAccessibilityDockingServiceCallback@@W4UNDOCK_REASON@@PEAPEAV1@@Z @ 0x18016546C (-CreateInstance@CUndockContext@@SAJPEAUIAccessibilityDockingServiceCallback@@W4UNDOCK_REASON@@PE.c)
 */

void __fastcall CAccessibilityDock::_ForceUndock(CAccessibilityDock *this, UNDOCK_REASON undockReason)
{
  Microsoft::WRL::ComPtr<IAccessibilityDockingServiceCallback> *p_spUndockCallback; // rdi
  CUndockContext *v5; // rbx
  CUndockContext *pContext; // [rsp+30h] [rbp+8h] BYREF

  if ( this->_hwndDocked )
  {
    CAccessibilityDock::_DoUndockWork(this);
    p_spUndockCallback = &this->_spUndockCallback;
    if ( (int)CUndockContext::CreateInstance(this->_spUndockCallback.ptr_, undockReason, &pContext) >= 0 )
    {
      v5 = pContext;
      if ( !SHCreateThread(CAccessibilityDock::_s_ForceUndockProc, pContext, 8u, 0LL) )
      {
        if ( v5 )
          CUndockContext::`scalar deleting destructor'(v5);
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)p_spUndockCallback);
  }
}
