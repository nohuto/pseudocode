/*
 * XREFs of ?s_AddSwitcherFlag@CSwitcherNotificationService@@CAXPEAUIImmersiveApplication@@W4APP_SWITCHER_FLAGS@@@Z @ 0x180057F88
 * Callers:
 *     ?OnAppAddedToSwitcher@CSwitcherNotificationService@@UEAAJPEAUIImmersiveApplication@@W4APP_SWITCHER_FLAGS@@@Z @ 0x180057F70 (-OnAppAddedToSwitcher@CSwitcherNotificationService@@UEAAJPEAUIImmersiveApplication@@W4APP_SWITCH.c)
 * Callees:
 *     ??$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLifetimeTraits@XWinRT@@SAXPEAPEAUIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@Z @ 0x180058250 (--$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLi.c)
 *     ??0CPropertyStoreHelper@@QEAA@PEAUIPropertyStore@@@Z @ 0x180058278 (--0CPropertyStoreHelper@@QEAA@PEAUIPropertyStore@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CSwitcherNotificationService::s_AddSwitcherFlag(
        IImmersiveApplication *pApp,
        APP_SWITCHER_FLAGS switcher)
{
  IImmersiveApplication_vtbl *v2; // rax
  IPropertyStore *pStore; // rbx
  IPropertyStore_vtbl *v5; // rax
  HRESULT v6; // edi
  unsigned int v7; // ecx
  IPropertyStore *ptr; // rcx
  _GUID fmtid; // [rsp+30h] [rbp-40h] BYREF
  unsigned int pid; // [rsp+40h] [rbp-30h]
  PROPVARIANT propvarIn; // [rsp+50h] [rbp-20h] BYREF
  unsigned int uFlags; // [rsp+A0h] [rbp+30h] BYREF
  Microsoft::WRL::ComPtr<IPropertyStore> spPropStore; // [rsp+B0h] [rbp+40h] BYREF
  CPropertyStoreHelper propStore; // [rsp+B8h] [rbp+48h] BYREF

  v2 = pApp->__vftable;
  spPropStore.ptr_ = 0LL;
  if ( v2->OpenPropertyStore(
         pApp,
         IAGPS_DEFAULT,
         &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
         (void **)&spPropStore.ptr_) >= 0 )
  {
    CPropertyStoreHelper::CPropertyStoreHelper(
      (wil::com_ptr_t<Windows::Internal::Storage::Cloud::ICloudStoreDataWatcher,wil::err_exception_policy> *)&propStore,
      (Windows::Internal::Storage::Cloud::ICloudStoreDataWatcher *)spPropStore.ptr_);
    pStore = propStore._pStore;
    pid = PKEY_ImmersiveApplication_KnownToSwitchers.pid;
    uFlags = 0;
    propvarIn.vt = 0;
    v5 = propStore._pStore->__vftable;
    fmtid = PKEY_ImmersiveApplication_KnownToSwitchers.fmtid;
    v6 = v5->GetValue(propStore._pStore, (const _tagpropertykey *)&fmtid, &propvarIn);
    if ( v6 >= 0 )
    {
      if ( !propvarIn.vt )
        v6 = -2147023728;
      if ( v6 >= 0 )
      {
        uFlags = 0;
        if ( propvarIn.vt )
          v6 = PropVariantToUInt32(&propvarIn, &uFlags);
        else
          v6 = -2147023728;
      }
    }
    PropVariantClear(&propvarIn);
    v7 = uFlags;
    propvarIn.vt = 19;
    if ( v6 == -2147023728 )
      v7 = 0;
    uFlags = switcher | v7;
    propvarIn.decVal.Lo32 = switcher | v7;
    pStore->SetValue(pStore, &PKEY_ImmersiveApplication_KnownToSwitchers, &propvarIn);
    XWinRT::InterfaceLifetimeTraits::Destroy<Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequest>((Windows::Storage::IStorageFolder **)&propStore);
  }
  ptr = spPropStore.ptr_;
  if ( spPropStore.ptr_ )
  {
    spPropStore.ptr_ = 0LL;
    ptr->Release(ptr);
  }
}
