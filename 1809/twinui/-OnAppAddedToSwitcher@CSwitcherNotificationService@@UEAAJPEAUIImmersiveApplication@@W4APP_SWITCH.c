/*
 * XREFs of ?OnAppAddedToSwitcher@CSwitcherNotificationService@@UEAAJPEAUIImmersiveApplication@@W4APP_SWITCHER_FLAGS@@@Z @ 0x18003B5C0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??1CPropertyStoreHelper@@QEAA@XZ @ 0x18003B1CC (--1CPropertyStoreHelper@@QEAA@XZ.c)
 *     ??0CPropertyStoreHelper@@QEAA@PEAUIPropertyStore@@@Z @ 0x18003B204 (--0CPropertyStoreHelper@@QEAA@PEAUIPropertyStore@@@Z.c)
 *     ??$GetAsUInt32@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAK@Z @ 0x18003B690 (--$GetAsUInt32@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagproper.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CSwitcherNotificationService::OnAppAddedToSwitcher(__int64 a1, __int64 *a2, int a3)
{
  __int64 v3; // rax
  int As; // eax
  int v6; // ecx
  struct IPropertyStore *v8[2]; // [rsp+30h] [rbp-30h] BYREF
  __int128 v9; // [rsp+40h] [rbp-20h] BYREF
  int v10; // [rsp+50h] [rbp-10h]
  int v11; // [rsp+78h] [rbp+18h] BYREF
  __int64 v12; // [rsp+88h] [rbp+28h] BYREF

  v3 = *a2;
  v8[0] = 0LL;
  if ( (*(int (__fastcall **)(__int64 *, _QWORD, GUID *, struct IPropertyStore **))(v3 + 48))(
         a2,
         0LL,
         &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
         v8) >= 0 )
  {
    CPropertyStoreHelper::CPropertyStoreHelper((CPropertyStoreHelper *)&v12, v8[0]);
    v10 = 10;
    v9 = PKEY_ImmersiveApplication_KnownToSwitchers;
    As = CPropertyStoreHelperBase<IPropertyStore>::GetAsUInt32<_tagpropertykey>(&v12, &v9, &v11);
    v6 = v11;
    if ( As == -2147023728 )
      v6 = 0;
    LOWORD(v9) = 19;
    v11 = a3 | v6;
    DWORD2(v9) = a3 | v6;
    (*(void (__fastcall **)(__int64, __int128 *, __int128 *))(*(_QWORD *)v12 + 48LL))(
      v12,
      &PKEY_ImmersiveApplication_KnownToSwitchers,
      &v9);
    CPropertyStoreHelper::~CPropertyStoreHelper((CPropertyStoreHelper *)&v12);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v8);
  return 0LL;
}
