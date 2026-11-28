/*
 * XREFs of ?_CleanupAppStateOnRemoval@CBackstackManager@@AEAAXPEAUIImmersiveApplication@@W4SWITCHER_REMOVAL_REASON@@_N@Z @ 0x18000FD28
 * Callers:
 *     ?_RemoveApp@CBackstackManager@@AEAAJPEAUIImmersiveApplication@@_NW4SWITCHER_REMOVAL_REASON@@@Z @ 0x18000FE10 (-_RemoveApp@CBackstackManager@@AEAAJPEAUIImmersiveApplication@@_NW4SWITCHER_REMOVAL_REASON@@@Z.c)
 *     ?GetBackstack@CBackstackManager@@UEAAJPEAPEAUIObjectArray@@H@Z @ 0x1801042A0 (-GetBackstack@CBackstackManager@@UEAAJPEAPEAUIObjectArray@@H@Z.c)
 * Callees:
 *     ?OnAppRemovedFromSwitcher@CSwitcherNotificationService@@UEAAJPEAUIImmersiveApplication@@W4APP_SWITCHER_FLAGS@@W4SWITCHER_REMOVAL_REASON@@@Z @ 0x18000FCE0 (-OnAppRemovedFromSwitcher@CSwitcherNotificationService@@UEAAJPEAUIImmersiveApplication@@W4APP_SW.c)
 *     ?OnAppRemovedFromBackstack@CIconicRepresentationLoader@@UEAAJPEAUIImmersiveApplication@@W4SWITCHER_REMOVAL_REASON@@@Z @ 0x180018DD0 (-OnAppRemovedFromBackstack@CIconicRepresentationLoader@@UEAAJPEAUIImmersiveApplication@@W4SWITCH.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180023C64 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CBackstackManager::_CleanupAppStateOnRemoval(__int64 a1, __int64 a2, unsigned int a3, char a4)
{
  unsigned __int64 i; // rbx
  void (__fastcall *v8)(void *, __int64, _QWORD); // rax
  __int64 v9; // rcx
  __int64 (__fastcall *v10)(__int64, __int64, int, unsigned int); // rax
  void *ppvOut; // [rsp+40h] [rbp+8h] BYREF

  if ( a4 )
  {
    for ( i = 0LL; i < 2; ++i )
    {
      ppvOut = 0LL;
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&ppvOut);
      if ( IUnknown_QueryService(
             *(IUnknown **)(a1 + 16),
             off_180552700[i],
             &GUID_368cf002_d680_49a8_ad5e_91fa0e9d6081,
             &ppvOut) >= 0 )
      {
        v8 = *(void (__fastcall **)(void *, __int64, _QWORD))(*(_QWORD *)ppvOut + 24LL);
        if ( (char *)v8 == (char *)CIconicRepresentationLoader::OnAppRemovedFromBackstack )
          CIconicRepresentationLoader::OnAppRemovedFromBackstack(ppvOut, a2, a3);
        else
          v8(ppvOut, a2, a3);
      }
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&ppvOut);
    }
  }
  v9 = *(_QWORD *)(a1 + 144);
  if ( v9 )
  {
    v10 = *(__int64 (__fastcall **)(__int64, __int64, int, unsigned int))(*(_QWORD *)v9 + 32LL);
    if ( v10 == CSwitcherNotificationService::OnAppRemovedFromSwitcher )
      CSwitcherNotificationService::OnAppRemovedFromSwitcher(v9, a2, 1, a3);
    else
      v10(v9, a2, 1, a3);
  }
}
