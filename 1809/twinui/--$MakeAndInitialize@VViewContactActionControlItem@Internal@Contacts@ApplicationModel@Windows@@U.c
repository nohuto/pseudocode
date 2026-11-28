/*
 * XREFs of ??$MakeAndInitialize@VViewContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@UIContactActionControlItem@2345@AEAPEAUIContact2@345@AEAPEAUHSTRING__@@AEAPEAU8@PEAU8@AEAPEAU8@AEAPEAU8@AEAPEAUIShellItem@@AEAPEAUIContactPreferenceManager@2345@@Details@WRL@Microsoft@@YAJPEAPEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@AEAPEAUIContact2@567@AEAPEAUHSTRING__@@2$$QEAPEAU9@22AEAPEAUIShellItem@@AEAPEAUIContactPreferenceManager@4567@@Z @ 0x1801BC114
 * Callers:
 *     ?ContactActionControlItem_CreateInstance@Internal@Contacts@ApplicationModel@Windows@@YAJW4ControlType@1234@PEAUIContact2@234@PEAUHSTRING__@@2222PEAUIShellItem@@PEAUIContactPreferenceManager@1234@PEAPEAUIContactActionControlItem@1234@@Z @ 0x1801BE010 (-ContactActionControlItem_CreateInstance@Internal@Contacts@ApplicationModel@Windows@@YAJW4Contro.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x1800333C0 (InlineIsEqualGUID.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18009C8D8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     ??0ViewContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@QEAA@XZ @ 0x1801BCFB8 (--0ViewContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@QEAA@XZ.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$0A@U?$ImplementsMarker@VContactActionControlItemBase@Internal@Contacts@ApplicationModel@Windows@@@Details@23@UIWeakReferenceSource@@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x1801BDAEC (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$0A@U-$Implem_ea_1801BDAEC.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VContactActionControlItemBase@Internal@Contacts@ApplicationModel@Windows@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1801BFE50 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCont_ea_1801BFE50.c)
 *     ?RuntimeClassInitializeBase@ContactActionControlItemBase@Internal@Contacts@ApplicationModel@Windows@@QEAAJPEAUIContact2@345@PEAUHSTRING__@@1111PEAUIShellItem@@PEAUIContactPreferenceManager@2345@@Z @ 0x1801C00E8 (-RuntimeClassInitializeBase@ContactActionControlItemBase@Internal@Contacts@ApplicationModel@Wind.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<Windows::ApplicationModel::Contacts::Internal::ViewContactActionControlItem,Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem,Windows::ApplicationModel::Contacts::IContact2 * &,HSTRING__ * &,HSTRING__ * &,HSTRING__ *,HSTRING__ * &,HSTRING__ * &,IShellItem * &,Windows::ApplicationModel::Contacts::Internal::IContactPreferenceManager * &>(
        Windows::ApplicationModel::Contacts::Internal::ContactActionControlItemBase **a1,
        struct Windows::ApplicationModel::Contacts::IContact2 **a2,
        HSTRING *a3,
        HSTRING *a4,
        HSTRING *a5,
        HSTRING *a6,
        HSTRING *a7,
        struct IShellItem **a8,
        struct IUnknown **a9)
{
  Windows::ApplicationModel::Contacts::Internal::ViewContactActionControlItem *v13; // rax
  int CanCastTo; // edi
  Windows::ApplicationModel::Contacts::Internal::ContactActionControlItemBase *v15; // rbx
  const GUID *v16; // rcx
  __int64 v17; // rcx

  *a1 = 0LL;
  v13 = (Windows::ApplicationModel::Contacts::Internal::ViewContactActionControlItem *)operator new(
                                                                                         0xA0uLL,
                                                                                         (const struct std::nothrow_t *)&std::nothrow);
  if ( v13 )
  {
    v15 = (Windows::ApplicationModel::Contacts::Internal::ContactActionControlItemBase *)Windows::ApplicationModel::Contacts::Internal::ViewContactActionControlItem::ViewContactActionControlItem(v13);
    CanCastTo = Windows::ApplicationModel::Contacts::Internal::ContactActionControlItemBase::RuntimeClassInitializeBase(
                  v15,
                  *a2,
                  *a3,
                  *a4,
                  *a5,
                  *a6,
                  *a7,
                  *a8,
                  *a9);
    if ( CanCastTo >= 0 )
    {
      *a1 = 0LL;
      if ( InlineIsEqualGUID(&GUID_1ce0548c_7a49_4cf4_8e2d_437c94b2e895, &GUID_00000000_0000_0000_c000_000000000046)
        || InlineIsEqualGUID(v16, &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90) )
      {
        *a1 = v15;
        (*(void (__fastcall **)(Windows::ApplicationModel::Contacts::Internal::ContactActionControlItemBase *))(*(_QWORD *)v15 + 8LL))(v15);
        CanCastTo = 0;
      }
      else
      {
        CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,0,Microsoft::WRL::Details::ImplementsMarker<Windows::ApplicationModel::Contacts::Internal::ContactActionControlItemBase>,IWeakReferenceSource>::CanCastTo(
                      v15,
                      v17,
                      a1);
        if ( CanCastTo >= 0 )
          (*(void (__fastcall **)(Windows::ApplicationModel::Contacts::Internal::ContactActionControlItemBase *))(*(_QWORD *)*a1 + 8LL))(*a1);
      }
    }
    if ( v15 )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::ApplicationModel::Contacts::Internal::ContactActionControlItemBase>::Release(v15);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)CanCastTo;
}
