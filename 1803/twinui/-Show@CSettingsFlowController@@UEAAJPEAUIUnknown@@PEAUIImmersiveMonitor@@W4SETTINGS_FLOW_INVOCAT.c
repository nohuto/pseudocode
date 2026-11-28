/*
 * XREFs of ?Show@CSettingsFlowController@@UEAAJPEAUIUnknown@@PEAUIImmersiveMonitor@@W4SETTINGS_FLOW_INVOCATION_REASON@@PEAG@Z @ 0x1802F94C0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ?InternalRelease@?$ComPtr@VAppInfo@@@WRL@Microsoft@@IEAAKXZ @ 0x1802F8D88 (-InternalRelease@-$ComPtr@VAppInfo@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Unassign@?$CSafeElementPtr@VElement@DirectUI@@@@QEAAXXZ @ 0x1802F9614 (-Unassign@-$CSafeElementPtr@VElement@DirectUI@@@@QEAAXXZ.c)
 *     ?_EnsureDUI@CSettingsFlowController@@AEAAJXZ @ 0x1802F96C8 (-_EnsureDUI@CSettingsFlowController@@AEAAJXZ.c)
 *     ?Create@SettingsUI@@SAJPEAVAppInfo@@PEAUIPopupBase@@PEAPEAV1@@Z @ 0x1802FA084 (-Create@SettingsUI@@SAJPEAVAppInfo@@PEAUIPopupBase@@PEAPEAV1@@Z.c)
 *     ?Show@SettingsUI@@QEAAJPEAUIImmersiveMonitor@@@Z @ 0x1802FA5C8 (-Show@SettingsUI@@QEAAJPEAUIImmersiveMonitor@@@Z.c)
 *     ?Create@AccountsSettingsUI@@SAJPEAVAppInfo@@PEAUIPopupBase@@_NPEAPEAV1@@Z @ 0x1802FD510 (-Create@AccountsSettingsUI@@SAJPEAVAppInfo@@PEAUIPopupBase@@_NPEAPEAV1@@Z.c)
 *     ?Destroy@AccountsSettingsUI@@QEAAJXZ @ 0x1802FD778 (-Destroy@AccountsSettingsUI@@QEAAJXZ.c)
 *     ?Show@AccountsSettingsUI@@QEAAJPEAUIImmersiveMonitor@@@Z @ 0x1802FDAA0 (-Show@AccountsSettingsUI@@QEAAJPEAUIImmersiveMonitor@@@Z.c)
 *     ?Create@AppInfo@@SAJPEAUIUnknown@@PEAUIImmersiveMonitor@@PEAPEAV1@@Z @ 0x1803EE02C (-Create@AppInfo@@SAJPEAUIUnknown@@PEAUIImmersiveMonitor@@PEAPEAV1@@Z.c)
 */

__int64 __fastcall CSettingsFlowController::Show(__int64 a1, struct IUnknown *a2, struct IImmersiveMonitor *a3, int a4)
{
  int v8; // ebx
  struct IPopupBase *v9; // rdx
  struct IImmersiveMonitor *v10; // rdx
  AccountsSettingsUI *v11; // rdi
  struct IImmersiveMonitor *v12; // rdx
  AccountsSettingsUI *v13; // rdi
  struct AppInfo *v15; // [rsp+20h] [rbp-18h] BYREF
  AccountsSettingsUI *v16[2]; // [rsp+28h] [rbp-10h] BYREF

  v15 = 0LL;
  Microsoft::WRL::ComPtr<AppInfo>::InternalRelease((volatile signed __int32 **)&v15);
  v8 = AppInfo::Create(a2, a3, &v15);
  if ( v8 >= 0 )
  {
    v8 = CSettingsFlowController::_EnsureDUI((CSettingsFlowController *)a1);
    if ( v8 >= 0 )
    {
      if ( a4 == 1 )
      {
        v8 = AccountsSettingsUI::Create(v15, 0LL, 0, v16);
        if ( v8 >= 0 )
        {
          v12 = a3;
          v13 = v16[0];
          v8 = AccountsSettingsUI::Show(v16[0], v12);
          if ( v8 < 0 )
          {
            AccountsSettingsUI::Destroy(v13);
          }
          else
          {
            CSafeElementPtr<DirectUI::Element>::Unassign(a1 + 32);
            if ( v13 )
            {
              *(_QWORD *)(a1 + 40) = v13;
              if ( (int)DirectUI::Element::AddListener(v13, (struct DirectUI::IElementListener *)(a1 + 32)) < 0 )
                *(_QWORD *)(a1 + 40) = 0LL;
            }
          }
        }
      }
      else
      {
        v8 = SettingsUI::Create(v15, v9, v16);
        if ( v8 >= 0 )
        {
          v10 = a3;
          v11 = v16[0];
          v8 = SettingsUI::Show(v16[0], v10);
          if ( v8 < 0 )
          {
            (*(void (__fastcall **)(_QWORD))(**((_QWORD **)v11 + 27) + 296LL))(*((_QWORD *)v11 + 27));
          }
          else
          {
            CSafeElementPtr<DirectUI::Element>::Unassign(a1 + 16);
            if ( v11 )
            {
              *(_QWORD *)(a1 + 24) = v11;
              if ( (int)DirectUI::Element::AddListener(v11, (struct DirectUI::IElementListener *)(a1 + 16)) < 0 )
                *(_QWORD *)(a1 + 24) = 0LL;
            }
          }
        }
      }
    }
  }
  Microsoft::WRL::ComPtr<AppInfo>::InternalRelease((volatile signed __int32 **)&v15);
  return (unsigned int)v8;
}
