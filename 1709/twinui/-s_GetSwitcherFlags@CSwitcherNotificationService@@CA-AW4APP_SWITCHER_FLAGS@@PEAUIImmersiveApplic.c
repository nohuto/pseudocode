/*
 * XREFs of ?s_GetSwitcherFlags@CSwitcherNotificationService@@CA?AW4APP_SWITCHER_FLAGS@@PEAUIImmersiveApplication@@@Z @ 0x1800158DC
 * Callers:
 *     ?OnAppRemovedFromSwitcher@CSwitcherNotificationService@@UEAAJPEAUIImmersiveApplication@@W4APP_SWITCHER_FLAGS@@W4SWITCHER_REMOVAL_REASON@@@Z @ 0x1800155A0 (-OnAppRemovedFromSwitcher@CSwitcherNotificationService@@UEAAJPEAUIImmersiveApplication@@W4APP_SW.c)
 * Callees:
 *     ??$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLifetimeTraits@XWinRT@@SAXPEAPEAUIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@Z @ 0x180058250 (--$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLi.c)
 *     ??0CPropertyStoreHelper@@QEAA@PEAUIPropertyStore@@@Z @ 0x180058278 (--0CPropertyStoreHelper@@QEAA@PEAUIPropertyStore@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CSwitcherNotificationService::s_GetSwitcherFlags(IImmersiveApplication *pApp)
{
  IImmersiveApplication_vtbl *v1; // rax
  unsigned int v2; // edi
  IPropertyStore_vtbl *v3; // rax
  HRESULT v4; // ebx
  IPropertyStore *ptr; // rcx
  _GUID fmtid; // [rsp+30h] [rbp-40h] BYREF
  unsigned int pid; // [rsp+40h] [rbp-30h]
  PROPVARIANT propvarIn; // [rsp+50h] [rbp-20h] BYREF
  unsigned int u; // [rsp+A0h] [rbp+30h] BYREF
  Microsoft::WRL::ComPtr<IPropertyStore> spPropStore; // [rsp+A8h] [rbp+38h] BYREF
  CPropertyStoreHelper propStore; // [rsp+B0h] [rbp+40h] BYREF

  v1 = pApp->__vftable;
  spPropStore.ptr_ = 0LL;
  v2 = 0;
  if ( v1->OpenPropertyStore(
         pApp,
         IAGPS_DEFAULT,
         &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
         (void **)&spPropStore.ptr_) >= 0 )
  {
    CPropertyStoreHelper::CPropertyStoreHelper(
      (wil::com_ptr_t<Windows::Internal::Storage::Cloud::ICloudStoreDataWatcher,wil::err_exception_policy> *)&propStore,
      (Windows::Internal::Storage::Cloud::ICloudStoreDataWatcher *)spPropStore.ptr_);
    pid = PKEY_ImmersiveApplication_KnownToSwitchers.pid;
    u = 0;
    propvarIn.vt = 0;
    v3 = propStore._pStore->__vftable;
    fmtid = PKEY_ImmersiveApplication_KnownToSwitchers.fmtid;
    v4 = v3->GetValue(propStore._pStore, (const _tagpropertykey *)&fmtid, &propvarIn);
    if ( v4 >= 0 )
    {
      if ( !propvarIn.vt )
        v4 = -2147023728;
      if ( v4 >= 0 )
      {
        u = 0;
        if ( propvarIn.vt )
          v4 = PropVariantToUInt32(&propvarIn, &u);
        else
          v4 = -2147023728;
      }
    }
    PropVariantClear(&propvarIn);
    v2 = u;
    if ( v4 == -2147023728 )
      v2 = 0;
    u = v2;
    XWinRT::InterfaceLifetimeTraits::Destroy<Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequest>((Windows::Storage::IStorageFolder **)&propStore);
  }
  ptr = spPropStore.ptr_;
  if ( spPropStore.ptr_ )
  {
    spPropStore.ptr_ = 0LL;
    ptr->Release(ptr);
  }
  return v2;
}
