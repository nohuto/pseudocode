/*
 * XREFs of ?OnShellHookMessage@CShellHookNotificationHolder@@EEAAJ_K0_J@Z @ 0x18002D910
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?OnShellHookMessage@CKeyboardOcclusionMitigation@@UEAAJ_K_J@Z @ 0x18002A540 (-OnShellHookMessage@CKeyboardOcclusionMitigation@@UEAAJ_K_J@Z.c)
 *     ?OnShellHookMessage@CBamThrottleSettings@@UEAAJ_K_J@Z @ 0x18002AAA0 (-OnShellHookMessage@CBamThrottleSettings@@UEAAJ_K_J@Z.c)
 *     ?OnShellHookMessage@CGlobalRudeWindowManager@@UEAAJ_K_J@Z @ 0x18002DE20 (-OnShellHookMessage@CGlobalRudeWindowManager@@UEAAJ_K_J@Z.c)
 *     ?OnShellHookMessage@CEdgeUiManager@@UEAAJ_K_J@Z @ 0x1800370B0 (-OnShellHookMessage@CEdgeUiManager@@UEAAJ_K_J@Z.c)
 *     ?OnShellHookMessage@CInputDialExperienceManager@@UEAAJ_K_J@Z @ 0x18004EBA0 (-OnShellHookMessage@CInputDialExperienceManager@@UEAAJ_K_J@Z.c)
 *     ?_DoUndockWork@CAccessibilityDock@@AEAAXXZ @ 0x1800F660C (-_DoUndockWork@CAccessibilityDock@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CShellHookNotificationHolder::OnShellHookMessage(
        CShellHookNotificationHolder *this,
        unsigned __int64 ullNotifyMask,
        unsigned __int64 msg,
        HWND__ *msgParam)
{
  IImmersiveShellHookNotification *ptr; // rbx
  HRESULT (__fastcall *OnShellHookMessage)(IImmersiveShellHookNotification *, unsigned __int64, __int64); // rax
  IImmersiveShellHookNotification_vtbl *v7; // rax

  if ( (ullNotifyMask & this->_ullNotifyMask) != 0 )
  {
    ptr = this->_spNotify.ptr_;
    OnShellHookMessage = ptr->OnShellHookMessage;
    if ( (char *)OnShellHookMessage == (char *)CGlobalRudeWindowManager::OnShellHookMessage )
    {
      CGlobalRudeWindowManager::OnShellHookMessage((CGlobalRudeWindowManager *)ptr, msg, (__int64)msgParam);
    }
    else if ( (char *)OnShellHookMessage == (char *)CBamThrottleSettings::OnShellHookMessage )
    {
      CBamThrottleSettings::OnShellHookMessage((CBamThrottleSettings *)ptr, msg, msgParam);
    }
    else if ( (char *)OnShellHookMessage == (char *)CInputDialExperienceManager::OnShellHookMessage )
    {
      CInputDialExperienceManager::OnShellHookMessage((CInputDialExperienceManager *)ptr, msg, (__int64)msgParam);
    }
    else if ( (char *)OnShellHookMessage == (char *)CAccessibilityDock::OnShellHookMessage )
    {
      v7 = ptr[4].__vftable;
      if ( v7 && msgParam == (HWND__ *)v7 )
      {
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&ptr[6]);
        CAccessibilityDock::_DoUndockWork((CAccessibilityDock *)&ptr[-14]);
      }
    }
    else if ( (char *)OnShellHookMessage == (char *)CKeyboardOcclusionMitigation::OnShellHookMessage )
    {
      CKeyboardOcclusionMitigation::OnShellHookMessage((CKeyboardOcclusionMitigation *)ptr, msg, msgParam);
    }
    else if ( (char *)OnShellHookMessage == (char *)CEdgeUiManager::OnShellHookMessage )
    {
      CEdgeUiManager::OnShellHookMessage((CEdgeUiManager *)ptr, msg, (__int64)msgParam);
    }
    else
    {
      OnShellHookMessage(ptr, msg, (__int64)msgParam);
    }
  }
  return 0LL;
}
