/*
 * XREFs of ?OnAppAddedToSwitcher@CSwitcherNotificationService@@UEAAJPEAUIImmersiveApplication@@W4APP_SWITCHER_FLAGS@@@Z @ 0x18006E130
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??1CPropertyStoreHelper@@QEAA@XZ @ 0x18006E520 (--1CPropertyStoreHelper@@QEAA@XZ.c)
 *     ??0CPropertyStoreHelper@@QEAA@PEAUIPropertyStore@@@Z @ 0x18006E558 (--0CPropertyStoreHelper@@QEAA@PEAUIPropertyStore@@@Z.c)
 *     ??$GetAsUInt32@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAK@Z @ 0x18006E588 (--$GetAsUInt32@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagproper.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CSwitcherNotificationService::OnAppAddedToSwitcher(
        CSwitcherNotificationService *this,
        IImmersiveApplication *pApp,
        APP_SWITCHER_FLAGS switcher)
{
  IImmersiveApplication_vtbl *v3; // rax
  HRESULT As; // eax
  unsigned int v6; // ecx
  IPropertyStore *pStore[2]; // [rsp+30h] [rbp-30h] BYREF
  _tagpropertykey v9; // [rsp+40h] [rbp-20h] BYREF
  __int32 v10; // [rsp+78h] [rbp+18h] BYREF
  CPropertyStoreHelper v11; // [rsp+88h] [rbp+28h] BYREF

  v3 = pApp->__vftable;
  pStore[0] = 0LL;
  if ( v3->OpenPropertyStore(pApp, IAGPS_DEFAULT, &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99, (void **)pStore) >= 0 )
  {
    CPropertyStoreHelper::CPropertyStoreHelper(&v11, pStore[0]);
    v9 = PKEY_ImmersiveApplication_KnownToSwitchers;
    As = CPropertyStoreHelperBase<IPropertyStore>::GetAsUInt32<_tagpropertykey>(&v11, &v9, (unsigned int *)&v10);
    v6 = v10;
    if ( As == -2147023728 )
      v6 = 0;
    LOWORD(v9.fmtid.Data1) = 19;
    v10 = switcher | v6;
    *(_DWORD *)v9.fmtid.Data4 = switcher | v6;
    v11._pStore->SetValue(v11._pStore, &PKEY_ImmersiveApplication_KnownToSwitchers, (const tagPROPVARIANT *)&v9);
    CPropertyStoreHelper::~CPropertyStoreHelper(&v11);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)pStore);
  return 0LL;
}
