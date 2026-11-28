/*
 * XREFs of ??$MakeAndInitialize@VCTrayMtcUvcFlyoutExperienceManager@@UIInspectable@@AEAPEAUIServiceProvider@@@Details@WRL@Microsoft@@YAJPEAPEAUIInspectable@@AEAPEAUIServiceProvider@@@Z @ 0x18019AE80
 * Callers:
 *     TrayMtcUvcFlyoutExperienceManager_CreateInstance @ 0x18019B300 (TrayMtcUvcFlyoutExperienceManager_CreateInstance.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x18002C630 (InlineIsEqualGUID.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180057D0C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UINetworkFlyoutExperienceManager@Experience@Shell@Internal@Windows@@UIClosable@Foundation@8@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180160DD0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UINet_ea_180160DD0.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00UIWeakReferenceSource@@UIClosable@Foundation@Windows@@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x180195AC8 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00UIWeakRefe_ea_180195AC8.c)
 *     ??0CTrayMtcUvcFlyoutExperienceManager@@QEAA@XZ @ 0x18019AF74 (--0CTrayMtcUvcFlyoutExperienceManager@@QEAA@XZ.c)
 *     ?RuntimeClassInitialize@CTrayMtcUvcFlyoutExperienceManager@@QEAAJPEAUIServiceProvider@@@Z @ 0x18019B1EC (-RuntimeClassInitialize@CTrayMtcUvcFlyoutExperienceManager@@QEAAJPEAUIServiceProvider@@@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CTrayMtcUvcFlyoutExperienceManager,IInspectable,IServiceProvider * &>(
        CTrayMtcUvcFlyoutExperienceManager **a1,
        struct IServiceProvider **a2)
{
  CTrayMtcUvcFlyoutExperienceManager *v4; // rax
  int CanCastTo; // ebx
  CTrayMtcUvcFlyoutExperienceManager *v6; // rdi
  const GUID *v7; // rcx
  const GUID *v8; // r9
  const GUID *v9; // rcx
  const GUID *v10; // r9

  *a1 = 0LL;
  v4 = (CTrayMtcUvcFlyoutExperienceManager *)operator new(0x40uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( !v4 )
    return (unsigned int)-2147024882;
  v6 = CTrayMtcUvcFlyoutExperienceManager::CTrayMtcUvcFlyoutExperienceManager(v4);
  CanCastTo = CTrayMtcUvcFlyoutExperienceManager::RuntimeClassInitialize(v6, *a2);
  if ( CanCastTo >= 0 )
  {
    *a1 = 0LL;
    if ( InlineIsEqualGUID(&GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90, &GUID_00000000_0000_0000_c000_000000000046)
      || InlineIsEqualGUID(v7, v8) )
    {
      *a1 = v6;
      (*(void (__fastcall **)(CTrayMtcUvcFlyoutExperienceManager *))(*(_QWORD *)v6 + 8LL))(v6);
      CanCastTo = 0;
    }
    else
    {
      if ( InlineIsEqualGUID(v9, &GUID_7154c95d_c519_49bd_a97e_645bbfabe111) )
      {
        *a1 = v6;
        CanCastTo = 0;
      }
      else
      {
        CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IWeakReferenceSource,Windows::Foundation::IClosable>::CanCastTo(
                      (__int64)v6 + 8,
                      v10);
        if ( CanCastTo < 0 )
          goto LABEL_11;
      }
      (*(void (__fastcall **)(CTrayMtcUvcFlyoutExperienceManager *))(*(_QWORD *)*a1 + 8LL))(*a1);
    }
  }
LABEL_11:
  if ( v6 )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Internal::Shell::Experience::INetworkFlyoutExperienceManager,Windows::Foundation::IClosable>::Release((__int64)v6);
  return (unsigned int)CanCastTo;
}
