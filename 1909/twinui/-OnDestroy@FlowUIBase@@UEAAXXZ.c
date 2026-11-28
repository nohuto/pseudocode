/*
 * XREFs of ?OnDestroy@FlowUIBase@@UEAAXXZ @ 0x1803A40D0
 * Callers:
 *     ?OnDestroy@SharingUI@@UEAAXXZ @ 0x1803AC970 (-OnDestroy@SharingUI@@UEAAXXZ.c)
 *     ?OnDestroy@DevicesUI@@UEAAXXZ @ 0x1804573B0 (-OnDestroy@DevicesUI@@UEAAXXZ.c)
 *     ?OnDestroy@DeviceHierarchy@@UEAAXXZ @ 0x18045BAC0 (-OnDestroy@DeviceHierarchy@@UEAAXXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007A34 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x18002FA80 (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLO.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180078A10 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_ @ 0x1801713E4 (WPP_SF_.c)
 *     ??$SafeDestroy@VElement@DirectUI@@@@YAXPEAPEAVElement@DirectUI@@@Z @ 0x180330070 (--$SafeDestroy@VElement@DirectUI@@@@YAXPEAPEAVElement@DirectUI@@@Z.c)
 *     ?InternalRelease@?$ComPtr@VAccountsSettingsController@@@WRL@Microsoft@@IEAAKXZ @ 0x18037A7BC (-InternalRelease@-$ComPtr@VAccountsSettingsController@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?UninitThread@CDUIResourceManager@@QEAAXXZ @ 0x180418A40 (-UninitThread@CDUIResourceManager@@QEAAXXZ.c)
 */

void __fastcall FlowUIBase::OnDestroy(FlowUIBase *this)
{
  PVOID *v2; // rcx
  RTL_SRWLOCK **v3; // rsi
  RTL_SRWLOCK *v4; // rbx
  RTL_SRWLOCK *v5; // [rsp+30h] [rbp+8h] BYREF

  v2 = (PVOID *)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 12), 0xAu, (__int64)&WPP_64d8aad8393b33d56a7e5d52cc02885a_Traceguids);
    v2 = (PVOID *)WPP_GLOBAL_Control;
  }
  v3 = (RTL_SRWLOCK **)((char *)this + 304);
  if ( *((_QWORD *)this + 38) )
  {
    if ( v2 != &WPP_GLOBAL_Control && (*((_BYTE *)v2 + 108) & 1) != 0 && *((_BYTE *)v2 + 105) >= 4u )
      WPP_SF_((__int64)v2[12], 0xBu, (__int64)&WPP_64d8aad8393b33d56a7e5d52cc02885a_Traceguids);
    (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 28) + 32LL))(
      *((_QWORD *)this + 28),
      *((unsigned int *)this + 78));
    v4 = *v3;
    Microsoft::WRL::Wrappers::SRWLock::LockExclusive(&v5, *v3 + 6);
    Microsoft::WRL::ComPtr<AccountsSettingsController>::InternalRelease((CSafeElementProxy **)&v4[7]);
    Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v5);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 38);
  }
  SafeDestroy<DirectUI::Element>((DirectUI::Element **)this + 47);
  SafeDestroy<DirectUI::Element>((DirectUI::Element **)this + 48);
  DirectUI::Element::OnDestroy(this);
  CDUIResourceManager::UninitThread((CDUIResourceManager *)&g_SharingAndDevicesDUILifetimeManager);
  FreeSharableItemDescriptor((LPVOID *)this + 34);
}
