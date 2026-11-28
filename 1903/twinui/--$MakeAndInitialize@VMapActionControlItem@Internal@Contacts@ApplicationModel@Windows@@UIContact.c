/*
 * XREFs of ??$MakeAndInitialize@VMapActionControlItem@Internal@Contacts@ApplicationModel@Windows@@UIContactActionControlItem@2345@AEAPEAUIContact2@345@AEAPEAUHSTRING__@@AEAPEAU8@AEAPEAUIContactAddress@345@AEAPEAUIShellItem@@AEAPEAUIContactPreferenceManager@2345@@Details@WRL@Microsoft@@YAJPEAPEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@AEAPEAUIContact2@567@AEAPEAUHSTRING__@@2AEAPEAUIContactAddress@567@AEAPEAUIShellItem@@AEAPEAUIContactPreferenceManager@4567@@Z @ 0x1801DB3FC
 * Callers:
 *     ?ContactActionControlItem_CreateInstance@Internal@Contacts@ApplicationModel@Windows@@YAJPEAUIContact2@234@PEAUHSTRING__@@1PEAPEAUIContactActionControlItem@1234@@Z @ 0x1801DD48C (-ContactActionControlItem_CreateInstance@Internal@Contacts@ApplicationModel@Windows@@YAJPEAUICon.c)
 *     _lambda_fa8de999a7f1490888a56d3b0db11bc4_::operator() @ 0x1801E2F08 (_lambda_fa8de999a7f1490888a56d3b0db11bc4_--operator().c)
 * Callees:
 *     InlineIsEqualGUID @ 0x180076190 (InlineIsEqualGUID.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??0MapActionControlItem@Internal@Contacts@ApplicationModel@Windows@@QEAA@XZ @ 0x1801DC668 (--0MapActionControlItem@Internal@Contacts@ApplicationModel@Windows@@QEAA@XZ.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$0A@U?$ImplementsMarker@VContactActionControlItemBase@Internal@Contacts@ApplicationModel@Windows@@@Details@23@UIWeakReferenceSource@@UIControlMapActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x1801DD3B4 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$0A@U-$Implem_ea_1801DD3B4.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VContactActionControlItemBase@Internal@Contacts@ApplicationModel@Windows@@UIControlMapActionControlItem@5678@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1801DF6C0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCont_ea_1801DF6C0.c)
 *     ?RuntimeClassInitialize@MapActionControlItem@Internal@Contacts@ApplicationModel@Windows@@QEAAJPEAUIContact2@345@PEAUHSTRING__@@1PEAUIContactAddress@345@PEAUIShellItem@@PEAUIContactPreferenceManager@2345@@Z @ 0x1801DF770 (-RuntimeClassInitialize@MapActionControlItem@Internal@Contacts@ApplicationModel@Windows@@QEAAJPE.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<Windows::ApplicationModel::Contacts::Internal::MapActionControlItem,Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem,Windows::ApplicationModel::Contacts::IContact2 * &,HSTRING__ * &,HSTRING__ * &,Windows::ApplicationModel::Contacts::IContactAddress * &,IShellItem * &,Windows::ApplicationModel::Contacts::Internal::IContactPreferenceManager * &>(
        Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem **result,
        Windows::ApplicationModel::Contacts::IContact2 **<args_0>,
        HSTRING__ **<args_1>,
        HSTRING__ **<args_2>,
        Windows::ApplicationModel::Contacts::IContactAddress **<args_3>,
        IShellItem **<args_4>,
        Windows::ApplicationModel::Contacts::Internal::IContactPreferenceManager **<args_5>)
{
  Windows::ApplicationModel::Contacts::Internal::MapActionControlItem *v11; // rax
  int CanCastTo; // edi
  Windows::ApplicationModel::Contacts::Internal::MapActionControlItem *v13; // rax
  Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *v14; // rbx
  const _GUID *v15; // rcx
  const _GUID *v16; // rcx
  bool *v17; // r9

  *result = 0LL;
  v11 = (Windows::ApplicationModel::Contacts::Internal::MapActionControlItem *)operator new(0xB0uLL, &std::nothrow);
  if ( v11 )
  {
    Windows::ApplicationModel::Contacts::Internal::MapActionControlItem::MapActionControlItem(v11);
    v14 = (Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *)v13;
    CanCastTo = Windows::ApplicationModel::Contacts::Internal::MapActionControlItem::RuntimeClassInitialize(
                  v13,
                  *<args_0>,
                  *<args_1>,
                  *<args_2>,
                  *<args_3>,
                  *<args_4>,
                  *<args_5>);
    if ( CanCastTo >= 0 )
    {
      *result = 0LL;
      if ( InlineIsEqualGUID(&GUID_1ce0548c_7a49_4cf4_8e2d_437c94b2e895, &GUID_00000000_0000_0000_c000_000000000046)
        || InlineIsEqualGUID(v15, &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90) )
      {
        *result = v14;
        v14->AddRef(v14);
        CanCastTo = 0;
      }
      else
      {
        CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,0,Microsoft::WRL::Details::ImplementsMarker<Windows::ApplicationModel::Contacts::Internal::ContactActionControlItemBase>,IWeakReferenceSource,Windows::ApplicationModel::Contacts::Internal::IControlMapActionControlItem>::CanCastTo(
                      (Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,0,Microsoft::WRL::Details::ImplementsMarker<Windows::ApplicationModel::Contacts::Internal::ContactActionControlItemBase>,IWeakReferenceSource,Windows::ApplicationModel::Contacts::Internal::IControlMapActionControlItem> *)v14,
                      v16,
                      (void **)result,
                      v17);
        if ( CanCastTo >= 0 )
          (*result)->AddRef(*result);
      }
    }
    if ( v14 )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::ApplicationModel::Contacts::Internal::ContactActionControlItemBase,Windows::ApplicationModel::Contacts::Internal::IControlMapActionControlItem>::Release((Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::ApplicationModel::Contacts::Internal::ContactActionControlItemBase,Windows::ApplicationModel::Contacts::Internal::IControlMapActionControlItem> *)v14);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)CanCastTo;
}
