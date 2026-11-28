/*
 * XREFs of ?s_AddSwitcherFlag@CSwitcherNotificationService@@CAXPEAUIImmersiveApplication@@W4APP_SWITCHER_FLAGS@@@Z @ 0x18003C818
 * Callers:
 *     ?OnAppAddedToSwitcher@CSwitcherNotificationService@@UEAAJPEAUIImmersiveApplication@@W4APP_SWITCHER_FLAGS@@@Z @ 0x18003C800 (-OnAppAddedToSwitcher@CSwitcherNotificationService@@UEAAJPEAUIImmersiveApplication@@W4APP_SWITCH.c)
 * Callees:
 *     ??1CPropertyStoreHelper@@QEAA@XZ @ 0x18003C9FC (--1CPropertyStoreHelper@@QEAA@XZ.c)
 *     ??0CPropertyStoreHelper@@QEAA@PEAUIPropertyStore@@@Z @ 0x18003CA30 (--0CPropertyStoreHelper@@QEAA@PEAUIPropertyStore@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CSwitcherNotificationService::s_AddSwitcherFlag(__int64 *a1, int a2)
{
  __int64 v2; // rax
  _QWORD *v4; // rbx
  __int64 v5; // rax
  HRESULT v6; // edi
  ULONG v7; // ecx
  struct IPropertyStore *v8; // rcx
  __int128 v9; // [rsp+30h] [rbp-40h] BYREF
  int v10; // [rsp+40h] [rbp-30h]
  PROPVARIANT propvarIn; // [rsp+50h] [rbp-20h] BYREF
  ULONG pulRet; // [rsp+A0h] [rbp+30h] BYREF
  struct IPropertyStore *v13; // [rsp+B0h] [rbp+40h] BYREF
  _QWORD *v14; // [rsp+B8h] [rbp+48h] BYREF

  v2 = *a1;
  v13 = 0LL;
  if ( (*(int (__fastcall **)(__int64 *, _QWORD, GUID *, struct IPropertyStore **))(v2 + 48))(
         a1,
         0LL,
         &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
         &v13) >= 0 )
  {
    CPropertyStoreHelper::CPropertyStoreHelper((CPropertyStoreHelper *)&v14, v13);
    v4 = v14;
    v10 = 10;
    pulRet = 0;
    propvarIn.vt = 0;
    v5 = *v14;
    v9 = PKEY_ImmersiveApplication_KnownToSwitchers;
    v6 = (*(__int64 (__fastcall **)(_QWORD *, __int128 *, PROPVARIANT *))(v5 + 40))(v14, &v9, &propvarIn);
    if ( v6 >= 0 )
    {
      if ( !propvarIn.vt )
        v6 = -2147023728;
      if ( v6 >= 0 )
      {
        pulRet = 0;
        if ( propvarIn.vt )
          v6 = PropVariantToUInt32(&propvarIn, &pulRet);
        else
          v6 = -2147023728;
      }
    }
    PropVariantClear(&propvarIn);
    v7 = pulRet;
    propvarIn.vt = 19;
    if ( v6 == -2147023728 )
      v7 = 0;
    pulRet = a2 | v7;
    propvarIn.lVal = a2 | v7;
    (*(void (__fastcall **)(_QWORD *, __int128 *, PROPVARIANT *))(*v4 + 48LL))(
      v4,
      &PKEY_ImmersiveApplication_KnownToSwitchers,
      &propvarIn);
    CPropertyStoreHelper::~CPropertyStoreHelper((CPropertyStoreHelper *)&v14);
  }
  v8 = v13;
  if ( v13 )
  {
    v13 = 0LL;
    ((void (__fastcall *)(struct IPropertyStore *))v8->lpVtbl->Release)(v8);
  }
}
