/*
 * XREFs of ?_RevokePendingLaunchByTargetApp@CActivationLayoutPreferences@@AEAAXPEAUIImmersiveApplication@@@Z @ 0x18015D0F0
 * Callers:
 *     ?OnActivationWithImmersiveAppTargetPreference@CActivationLayoutPreferences@@UEAAJPEAUIImmersiveApplication@@W4APPLICATION_VIEW_SIZE_PREFERENCE@@01@Z @ 0x1801948B0 (-OnActivationWithImmersiveAppTargetPreference@CActivationLayoutPreferences@@UEAAJPEAUIImmersiveA.c)
 *     ?RevokePendingLaunchByTargetApp@CActivationLayoutPreferences@@UEAAJPEAUIImmersiveApplication@@@Z @ 0x180194CD0 (-RevokePendingLaunchByTargetApp@CActivationLayoutPreferences@@UEAAJPEAUIImmersiveApplication@@@Z.c)
 * Callees:
 *     ?_RevokePendingLaunchByTargetId@CActivationLayoutPreferences@@AEAAXPEBG@Z @ 0x180024C80 (-_RevokePendingLaunchByTargetId@CActivationLayoutPreferences@@AEAAXPEBG@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18006145C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CActivationLayoutPreferences::_RevokePendingLaunchByTargetApp(
        CActivationLayoutPreferences *this,
        IImmersiveApplication *pImmAppTarget)
{
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszTargetAppId; // [rsp+20h] [rbp-28h] BYREF

  memset(&spszTargetAppId, 0, sizeof(spszTargetAppId));
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszTargetAppId);
  spszTargetAppId._cchStringData = -1LL;
  spszTargetAppId._cchStringDataCapacity = -1LL;
  if ( pImmAppTarget->GetApplicationId(pImmAppTarget, (wchar_t **)&spszTargetAppId) >= 0 )
    CActivationLayoutPreferences::_RevokePendingLaunchByTargetId(this, spszTargetAppId._pszStringData);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszTargetAppId);
}
