/*
 * XREFs of ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$0A@U?$IIterator@PEAUIAppFilterCallback@DataModel@SystemSettings@@@Collections@Foundation@Windows@@UIWeakReferenceSource@@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x180244D30
 * Callers:
 *     ?QueryInterface@?$SimpleVectorIterator@PEAUIAppFilterCallback@DataModel@SystemSettings@@V?$Vector@PEAUIAppFilterCallback@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUIAppFilterCallback@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIAppFilterCallback@DataModel@SystemSettings@@@5678@U?$DefaultVectorOptions@PEAUIAppFilterCallback@DataModel@SystemSettings@@@5678@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIAppFilterCallback@DataModel@SystemSettings@@@5678@UIntVersionTag@XWinRT@@$0A@@Internal@Collections@Foundation@Windows@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1802495E0 (-QueryInterface@-$SimpleVectorIterator@PEAUIAppFilterCallback@DataModel@SystemSetti_ea_1802495E0.c)
 * Callees:
 *     ?InlineIsEqualGUID@@YAHAEBU_GUID@@0@Z @ 0x1800117E8 (-InlineIsEqualGUID@@YAHAEBU_GUID@@0@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,0,Windows::Foundation::Collections::IIterator<SystemSettings::DataModel::IAppFilterCallback *>,IWeakReferenceSource>::CanCastTo(
        __int64 a1,
        const struct _GUID *a2)
{
  _QWORD *v2; // r8
  __int64 v3; // r9
  const struct _GUID *v4; // r10

  if ( !InlineIsEqualGUID(a2, &GUID_df124694_c9cd_5290_803a_c829f2a4a92f) )
    return Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource>::CanCastTo(
             v3 + 8,
             v4);
  *v2 = v3;
  return 0LL;
}
