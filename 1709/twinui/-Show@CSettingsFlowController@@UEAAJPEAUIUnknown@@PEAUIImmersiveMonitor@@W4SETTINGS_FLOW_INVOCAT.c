/*
 * XREFs of ?Show@CSettingsFlowController@@UEAAJPEAUIUnknown@@PEAUIImmersiveMonitor@@W4SETTINGS_FLOW_INVOCATION_REASON@@PEAG@Z @ 0x1803AA680
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?InternalRelease@?$ComPtr@VAppInfo@@@WRL@Microsoft@@IEAAKXZ @ 0x1803AA118 (-InternalRelease@-$ComPtr@VAppInfo@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Unassign@?$CSafeElementPtr@VElement@DirectUI@@@@QEAAXXZ @ 0x1803AA7D4 (-Unassign@-$CSafeElementPtr@VElement@DirectUI@@@@QEAAXXZ.c)
 *     ?_EnsureDUI@CSettingsFlowController@@AEAAJXZ @ 0x1803AA7FC (-_EnsureDUI@CSettingsFlowController@@AEAAJXZ.c)
 *     ?Create@SettingsUI@@SAJPEAVAppInfo@@PEAUIPopupBase@@PEAPEAV1@@Z @ 0x1803AAE24 (-Create@SettingsUI@@SAJPEAVAppInfo@@PEAUIPopupBase@@PEAPEAV1@@Z.c)
 *     ?Show@SettingsUI@@QEAAJPEAUIImmersiveMonitor@@@Z @ 0x1803AB380 (-Show@SettingsUI@@QEAAJPEAUIImmersiveMonitor@@@Z.c)
 *     ?Create@AccountsSettingsUI@@SAJPEAVAppInfo@@PEAUIPopupBase@@_NPEAPEAV1@@Z @ 0x1803AE340 (-Create@AccountsSettingsUI@@SAJPEAVAppInfo@@PEAUIPopupBase@@_NPEAPEAV1@@Z.c)
 *     ?Destroy@AccountsSettingsUI@@QEAAJXZ @ 0x1803AE5A8 (-Destroy@AccountsSettingsUI@@QEAAJXZ.c)
 *     ?Show@AccountsSettingsUI@@QEAAJPEAUIImmersiveMonitor@@@Z @ 0x1803AE918 (-Show@AccountsSettingsUI@@QEAAJPEAUIImmersiveMonitor@@@Z.c)
 *     ?Create@AppInfo@@SAJPEAUIUnknown@@PEAUIImmersiveMonitor@@PEAPEAV1@@Z @ 0x1804AF814 (-Create@AppInfo@@SAJPEAUIUnknown@@PEAUIImmersiveMonitor@@PEAPEAV1@@Z.c)
 */

__int64 __fastcall CSettingsFlowController::Show(
        CSettingsFlowController *this,
        IUnknown *pUnkSite,
        IImmersiveMonitor *pMonitor,
        SETTINGS_FLOW_INVOCATION_REASON reason)
{
  int v8; // ebx
  IPopupBase *v9; // rdx
  IImmersiveMonitor *v10; // rdx
  SettingsUI *v11; // rdi
  IImmersiveMonitor *v12; // rdx
  AccountsSettingsUI *v13; // rdi
  Microsoft::WRL::ComPtr<AppInfo> spAppInfo; // [rsp+20h] [rbp-18h] BYREF
  AccountsSettingsUI *pUI[2]; // [rsp+28h] [rbp-10h] BYREF

  spAppInfo.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<AppInfo>::InternalRelease(&spAppInfo);
  v8 = AppInfo::Create(pUnkSite, pMonitor, &spAppInfo.ptr_);
  if ( v8 >= 0 )
  {
    v8 = CSettingsFlowController::_EnsureDUI(this);
    if ( v8 >= 0 )
    {
      if ( reason == SFIR_ACCOUNTS )
      {
        v8 = AccountsSettingsUI::Create(spAppInfo.ptr_, 0LL, 0, pUI);
        if ( v8 >= 0 )
        {
          v12 = pMonitor;
          v13 = pUI[0];
          v8 = AccountsSettingsUI::Show(pUI[0], v12);
          if ( v8 < 0 )
          {
            AccountsSettingsUI::Destroy(v13);
          }
          else
          {
            CSafeElementPtr<DirectUI::Element>::Unassign((CSafeElementPtr<SettingsUI> *)&this->_spAccountsSettingsUI);
            if ( v13 )
            {
              this->_spAccountsSettingsUI._pe = v13;
              if ( (int)DirectUI::Element::AddListener(v13, &this->_spAccountsSettingsUI) < 0 )
                this->_spAccountsSettingsUI._pe = 0LL;
            }
          }
        }
      }
      else
      {
        v8 = SettingsUI::Create(spAppInfo.ptr_, v9, (SettingsUI **)pUI);
        if ( v8 >= 0 )
        {
          v10 = pMonitor;
          v11 = (SettingsUI *)pUI[0];
          v8 = SettingsUI::Show((SettingsUI *)pUI[0], v10);
          if ( v8 < 0 )
          {
            v11->_spHostWindow.ptr_->Destroy(v11->_spHostWindow.ptr_);
          }
          else
          {
            CSafeElementPtr<DirectUI::Element>::Unassign(&this->_spSettingsUI);
            if ( v11 )
            {
              this->_spSettingsUI._pe = v11;
              if ( (int)DirectUI::Element::AddListener(v11, &this->_spSettingsUI) < 0 )
                this->_spSettingsUI._pe = 0LL;
            }
          }
        }
      }
    }
  }
  Microsoft::WRL::ComPtr<AppInfo>::InternalRelease(&spAppInfo);
  return (unsigned int)v8;
}
