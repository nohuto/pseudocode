/*
 * XREFs of ??$MakeAndInitialize@VDesktopContactCardExperienceDelayedDataLoader@@UIContactCardExperienceDelayedDataLoader@Internal@Contacts@ApplicationModel@Windows@@AEAU_GUID@@@Details@WRL@Microsoft@@YAJPEAPEAUIContactCardExperienceDelayedDataLoader@Internal@Contacts@ApplicationModel@Windows@@AEAU_GUID@@@Z @ 0x1801D2684
 * Callers:
 *     ?ShowContactCard@DesktopContactCardExperience@@UEAAJ_KPEAUIContact@Contacts@ApplicationModel@Windows@@URect@Foundation@5@W4Placement@Popups@UI@5@PEAUIContactCardOptions@345@MEPEAPEAUIContactCardExperienceDelayedDataLoader@Internal@345@@Z @ 0x1801D2E10 (-ShowContactCard@DesktopContactCardExperience@@UEAAJ_KPEAUIContact@Contacts@ApplicationModel@Win.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x180076190 (InlineIsEqualGUID.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00UIWeakReferenceSource@@VFtmBase@23@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x1801409CC (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00UIWeakRefe_ea_1801409CC.c)
 *     ??0DesktopContactCardExperienceDelayedDataLoader@@QEAA@XZ @ 0x1801D2800 (--0DesktopContactCardExperienceDelayedDataLoader@@QEAA@XZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIEventInvocationContext@details@wil@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1801D2B30 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIEve_ea_1801D2B30.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<DesktopContactCardExperienceDelayedDataLoader,Windows::ApplicationModel::Contacts::Internal::IContactCardExperienceDelayedDataLoader,_GUID &>(
        Windows::ApplicationModel::Contacts::Internal::IContactCardExperienceDelayedDataLoader **result,
        _GUID *<args_0>)
{
  DesktopContactCardExperienceDelayedDataLoader *v4; // rax
  int CanCastTo; // ebx
  _GUID *v6; // rax
  _GUID *v7; // rdi
  const _GUID *v8; // rcx
  const _GUID *v9; // rcx
  const _GUID *v10; // r9
  const _GUID *v11; // rdx
  bool *v12; // r9

  *result = 0LL;
  v4 = (DesktopContactCardExperienceDelayedDataLoader *)operator new(0x50uLL, &std::nothrow);
  if ( v4 )
  {
    DesktopContactCardExperienceDelayedDataLoader::DesktopContactCardExperienceDelayedDataLoader(v4);
    v7 = v6;
    v6[4] = *<args_0>;
    *result = 0LL;
    if ( InlineIsEqualGUID(&GUID_009d8be9_09f1_472b_a1fc_da1f65dba0b4, &GUID_00000000_0000_0000_c000_000000000046)
      || InlineIsEqualGUID(v8, &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90) )
    {
      *result = (Windows::ApplicationModel::Contacts::Internal::IContactCardExperienceDelayedDataLoader *)v7;
      (*(void (__fastcall **)(_GUID *))(*(_QWORD *)&v7->Data1 + 8LL))(v7);
      CanCastTo = 0;
      goto LABEL_10;
    }
    if ( InlineIsEqualGUID(v9, v10) )
    {
      *result = (Windows::ApplicationModel::Contacts::Internal::IContactCardExperienceDelayedDataLoader *)v7;
      CanCastTo = 0;
    }
    else
    {
      CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IWeakReferenceSource,Microsoft::WRL::FtmBase>::CanCastTo(
                    (Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IWeakReferenceSource,Microsoft::WRL::FtmBase> *)v7->Data4,
                    v11,
                    (void **)result,
                    v12);
      if ( CanCastTo < 0 )
      {
LABEL_10:
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,wil::details::IEventInvocationContext,Microsoft::WRL::FtmBase>::Release((Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,wil::details::IEventInvocationContext,Microsoft::WRL::FtmBase> *)v7);
        return (unsigned int)CanCastTo;
      }
    }
    (*result)->AddRef(*result);
    goto LABEL_10;
  }
  return (unsigned int)-2147024882;
}
