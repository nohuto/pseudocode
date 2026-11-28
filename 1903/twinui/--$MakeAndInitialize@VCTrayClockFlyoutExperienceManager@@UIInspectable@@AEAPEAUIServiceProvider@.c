/*
 * XREFs of ??$MakeAndInitialize@VCTrayClockFlyoutExperienceManager@@UIInspectable@@AEAPEAUIServiceProvider@@@Details@WRL@Microsoft@@YAJPEAPEAUIInspectable@@AEAPEAUIServiceProvider@@@Z @ 0x180205CA8
 * Callers:
 *     TrayClockFlyoutExperienceManager_CreateInstance @ 0x180206040 (TrayClockFlyoutExperienceManager_CreateInstance.c)
 * Callees:
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00UIWeakReferenceSource@@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x180025E44 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00UIWeakReferenceSource@@.c)
 *     InlineIsEqualGUID @ 0x180076190 (InlineIsEqualGUID.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIContactsListManager@Internal@Contacts@ApplicationModel@Windows@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1801D49E0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UICon_ea_1801D49E0.c)
 *     ??0CTrayClockFlyoutExperienceManager@@QEAA@XZ @ 0x180205DD4 (--0CTrayClockFlyoutExperienceManager@@QEAA@XZ.c)
 *     ?RuntimeClassInitialize@CTrayClockFlyoutExperienceManager@@QEAAJPEAUIServiceProvider@@@Z @ 0x180205FAC (-RuntimeClassInitialize@CTrayClockFlyoutExperienceManager@@QEAAJPEAUIServiceProvider@@@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CTrayClockFlyoutExperienceManager,IInspectable,IServiceProvider * &>(
        IInspectable **result,
        IServiceProvider **<args_0>)
{
  CTrayClockFlyoutExperienceManager *v4; // rax
  int CanCastTo; // ebx
  CTrayClockFlyoutExperienceManager *v6; // rax
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::ApplicationModel::Contacts::Internal::IContactServiceDescription> *v7; // rdi
  const _GUID *v8; // rcx
  const _GUID *v9; // r9
  const _GUID *v10; // rcx
  _GUID *v11; // r9

  *result = 0LL;
  v4 = (CTrayClockFlyoutExperienceManager *)operator new(0x28uLL, &std::nothrow);
  if ( !v4 )
    return (unsigned int)-2147024882;
  CTrayClockFlyoutExperienceManager::CTrayClockFlyoutExperienceManager(v4);
  v7 = (Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::ApplicationModel::Contacts::Internal::IContactServiceDescription> *)v6;
  CanCastTo = CTrayClockFlyoutExperienceManager::RuntimeClassInitialize(v6, *<args_0>);
  if ( CanCastTo >= 0 )
  {
    *result = 0LL;
    if ( InlineIsEqualGUID(&GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90, &GUID_00000000_0000_0000_c000_000000000046)
      || InlineIsEqualGUID(v8, v9) )
    {
      *result = v7;
      v7->AddRef(v7);
      CanCastTo = 0;
    }
    else
    {
      if ( InlineIsEqualGUID(v10, &GUID_b1604325_6b59_427b_bf1b_80a2db02d3d8) )
      {
        *result = v7;
        CanCastTo = 0;
      }
      else
      {
        CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource>::CanCastTo(
                      &v7->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource>,
                      v11,
                      (void **)result,
                      (bool *)v11);
        if ( CanCastTo < 0 )
          goto LABEL_11;
      }
      (*result)->AddRef(*result);
    }
  }
LABEL_11:
  if ( v7 )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::ApplicationModel::Contacts::Internal::IContactsListManager>::Release(v7);
  return (unsigned int)CanCastTo;
}
