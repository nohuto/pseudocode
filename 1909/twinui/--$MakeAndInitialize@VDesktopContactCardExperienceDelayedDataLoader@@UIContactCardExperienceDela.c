/*
 * XREFs of ??$MakeAndInitialize@VDesktopContactCardExperienceDelayedDataLoader@@UIContactCardExperienceDelayedDataLoader@Internal@Contacts@ApplicationModel@Windows@@AEAU_GUID@@@Details@WRL@Microsoft@@YAJPEAPEAUIContactCardExperienceDelayedDataLoader@Internal@Contacts@ApplicationModel@Windows@@AEAU_GUID@@@Z @ 0x1801D118C
 * Callers:
 *     ?ShowContactCard@DesktopContactCardExperience@@UEAAJ_KPEAUIContact@Contacts@ApplicationModel@Windows@@URect@Foundation@5@W4Placement@Popups@UI@5@PEAUIContactCardOptions@345@MEPEAPEAUIContactCardExperienceDelayedDataLoader@Internal@345@@Z @ 0x1801D18D0 (-ShowContactCard@DesktopContactCardExperience@@UEAAJ_KPEAUIContact@Contacts@ApplicationModel@Win.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x1800272B0 (InlineIsEqualGUID.c)
 *     ?Release@JumpListBrokered@JumpView@Shell@Internal@Windows@@UEAAKXZ @ 0x18006F8A0 (-Release@JumpListBrokered@JumpView@Shell@Internal@Windows@@UEAAKXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800B0438 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00UIWeakReferenceSource@@VFtmBase@23@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x18014182C (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00UIWeakRefe_ea_18014182C.c)
 *     ??0DesktopContactCardExperienceDelayedDataLoader@@QEAA@XZ @ 0x1801D1308 (--0DesktopContactCardExperienceDelayedDataLoader@@QEAA@XZ.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<DesktopContactCardExperienceDelayedDataLoader,Windows::ApplicationModel::Contacts::Internal::IContactCardExperienceDelayedDataLoader,_GUID &>(
        Windows::Internal::Shell::JumpView::JumpListBrokered **a1,
        _OWORD *a2)
{
  DesktopContactCardExperienceDelayedDataLoader *v4; // rax
  int CanCastTo; // ebx
  Windows::Internal::Shell::JumpView::JumpListBrokered *v6; // rdi
  const GUID *v7; // rcx
  const GUID *v8; // rcx
  const GUID *v9; // r9
  const GUID *v10; // rdx

  *a1 = 0LL;
  v4 = (DesktopContactCardExperienceDelayedDataLoader *)operator new(
                                                          0x50uLL,
                                                          (const struct std::nothrow_t *)&std::nothrow);
  if ( v4 )
  {
    v6 = DesktopContactCardExperienceDelayedDataLoader::DesktopContactCardExperienceDelayedDataLoader(v4);
    *((_OWORD *)v6 + 4) = *a2;
    *a1 = 0LL;
    if ( InlineIsEqualGUID(&GUID_009d8be9_09f1_472b_a1fc_da1f65dba0b4, &GUID_00000000_0000_0000_c000_000000000046)
      || InlineIsEqualGUID(v7, &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90) )
    {
      *a1 = v6;
      (*(void (__fastcall **)(Windows::Internal::Shell::JumpView::JumpListBrokered *))(*(_QWORD *)v6 + 8LL))(v6);
      CanCastTo = 0;
      goto LABEL_10;
    }
    if ( InlineIsEqualGUID(v8, v9) )
    {
      *a1 = v6;
      CanCastTo = 0;
    }
    else
    {
      CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IWeakReferenceSource,Microsoft::WRL::FtmBase>::CanCastTo(
                    (__int64)v6 + 8,
                    v10);
      if ( CanCastTo < 0 )
      {
LABEL_10:
        Windows::Internal::Shell::JumpView::JumpListBrokered::Release(v6);
        return (unsigned int)CanCastTo;
      }
    }
    (*(void (__fastcall **)(Windows::Internal::Shell::JumpView::JumpListBrokered *))(*(_QWORD *)*a1 + 8LL))(*a1);
    goto LABEL_10;
  }
  return (unsigned int)-2147024882;
}
