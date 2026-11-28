/*
 * XREFs of ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U?$IVectorView@PEAUIContactDisplayInformation@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@U?$IIterable@PEAUIContactDisplayInformation@Internal@Contacts@ApplicationModel@Windows@@@567@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801D3260
 * Callers:
 *     ?QueryInterface@?$SimpleVectorView@PEAUIContactDisplayInformation@Internal@Contacts@ApplicationModel@Windows@@V?$Vector@PEAUIContactDisplayInformation@Internal@Contacts@ApplicationModel@Windows@@U?$DefaultEqualityPredicate@PEAUIContactDisplayInformation@Internal@Contacts@ApplicationModel@Windows@@@2Collections@Foundation@5@U?$DefaultLifetimeTraits@PEAUIContactDisplayInformation@Internal@Contacts@ApplicationModel@Windows@@@2785@U?$DefaultVectorOptions@PEAUIContactDisplayInformation@Internal@Contacts@ApplicationModel@Windows@@@2785@@2Collections@Foundation@5@U?$DefaultLifetimeTraits@PEAUIContactDisplayInformation@Internal@Contacts@ApplicationModel@Windows@@@2785@UIntVersionTag@XWinRT@@$0A@@Internal@Collections@Foundation@Windows@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800D2C20 (-QueryInterface@-$SimpleVectorView@PEAUIContactDisplayInformation@Internal@Contacts@ApplicationM.c)
 *     ?QueryInterface@?$SimpleVectorView@PEAUIContactDisplayInformation@Internal@Contacts@ApplicationModel@Windows@@V?$Vector@PEAUIContactDisplayInformation@Internal@Contacts@ApplicationModel@Windows@@U?$DefaultEqualityPredicate@PEAUIContactDisplayInformation@Internal@Contacts@ApplicationModel@Windows@@@2Collections@Foundation@5@U?$DefaultLifetimeTraits@PEAUIContactDisplayInformation@Internal@Contacts@ApplicationModel@Windows@@@2785@U?$DefaultVectorOptions@PEAUIContactDisplayInformation@Internal@Contacts@ApplicationModel@Windows@@@2785@@2Collections@Foundation@5@U?$DefaultLifetimeTraits@PEAUIContactDisplayInformation@Internal@Contacts@ApplicationModel@Windows@@@2785@UIntVersionTag@XWinRT@@$0A@@Internal@Collections@Foundation@Windows@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800D2C30 (-QueryInterface@-$SimpleVectorView@PEAUIContactDisplayInformation@Internal@Contacts_ea_1800D2C30.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x1800272B0 (InlineIsEqualGUID.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00UIWeakReferenceSource@@U?$IIterable@PEAUIContactDisplayInformation@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x1801D2278 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00UIWeakRefe_ea_1801D2278.c)
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactDisplayInformation *>,Windows::Foundation::Collections::IIterable<Windows::ApplicationModel::Contacts::Internal::IContactDisplayInformation *>>::QueryInterface(
        __int64 a1,
        const GUID *a2,
        _QWORD *a3)
{
  const GUID *v3; // rcx
  _QWORD *v4; // r8
  __int64 v5; // r9
  const GUID *v6; // rcx
  _QWORD *v7; // r8
  __int64 v8; // r9
  const GUID *v9; // r10
  int CanCastTo; // ebx

  *a3 = 0LL;
  if ( InlineIsEqualGUID(a2, &GUID_00000000_0000_0000_c000_000000000046)
    || InlineIsEqualGUID(v3, &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90) )
  {
    *v4 = v5;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 8LL))(v5);
    return 0;
  }
  if ( InlineIsEqualGUID(v6, &GUID_53ac34f4_02cf_5b7e_bf3f_c1434f5f079e) )
  {
    *v7 = v8;
    CanCastTo = 0;
LABEL_6:
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v7 + 8LL))(*v7);
    return (unsigned int)CanCastTo;
  }
  CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,Windows::Foundation::Collections::IIterable<Windows::ApplicationModel::Contacts::Internal::IContactDisplayInformation *>>::CanCastTo(
                v8 + 8,
                v9);
  if ( CanCastTo >= 0 )
    goto LABEL_6;
  return (unsigned int)CanCastTo;
}
