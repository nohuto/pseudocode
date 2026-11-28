/*
 * XREFs of ?s_GetSwitcherFlags@CSwitcherNotificationService@@CA?AW4APP_SWITCHER_FLAGS@@PEAUIImmersiveApplication@@@Z @ 0x180034954
 * Callers:
 *     ?OnAppRemovedFromSwitcher@CSwitcherNotificationService@@UEAAJPEAUIImmersiveApplication@@W4APP_SWITCHER_FLAGS@@W4SWITCHER_REMOVAL_REASON@@@Z @ 0x180089F60 (-OnAppRemovedFromSwitcher@CSwitcherNotificationService@@UEAAJPEAUIImmersiveApplication@@W4APP_SW.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007A34 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??1CPropertyStoreHelper@@QEAA@XZ @ 0x1800346C0 (--1CPropertyStoreHelper@@QEAA@XZ.c)
 *     ??0CPropertyStoreHelper@@QEAA@PEAUIPropertyStore@@@Z @ 0x1800346F8 (--0CPropertyStoreHelper@@QEAA@PEAUIPropertyStore@@@Z.c)
 *     ??$GetAsUInt32WithDefault@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@KPEAK@Z @ 0x18007F878 (--$GetAsUInt32WithDefault@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJ.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CSwitcherNotificationService::s_GetSwitcherFlags(__int64 a1)
{
  unsigned int v2; // edi
  __int128 v4; // [rsp+30h] [rbp-20h] BYREF
  int v5; // [rsp+40h] [rbp-10h]
  unsigned int v6; // [rsp+70h] [rbp+20h] BYREF
  struct IPropertyStore *v7; // [rsp+78h] [rbp+28h] BYREF
  char v8; // [rsp+80h] [rbp+30h] BYREF

  v2 = 0;
  v7 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v7);
  if ( (*(int (__fastcall **)(__int64, _QWORD, GUID *, struct IPropertyStore **))(*(_QWORD *)a1 + 48LL))(
         a1,
         0LL,
         &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
         &v7) >= 0 )
  {
    CPropertyStoreHelper::CPropertyStoreHelper((CPropertyStoreHelper *)&v8, v7);
    v5 = 10;
    v4 = PKEY_ImmersiveApplication_KnownToSwitchers;
    CPropertyStoreHelperBase<IPropertyStore>::GetAsUInt32WithDefault<_tagpropertykey>(&v8, &v4, 0LL, &v6);
    v2 = v6;
    CPropertyStoreHelper::~CPropertyStoreHelper((CPropertyStoreHelper *)&v8);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v7);
  return v2;
}
