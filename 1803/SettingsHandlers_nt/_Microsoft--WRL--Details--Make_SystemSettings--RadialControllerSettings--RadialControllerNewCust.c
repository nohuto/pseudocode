/*
 * XREFs of _Microsoft::WRL::Details::Make_SystemSettings::RadialControllerSettings::RadialControllerNewCustomAppToolEntry__::_1_::dtor$0 @ 0x18020493A
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$ComPtr@VCOptionalFeaturesIndividualFeatureSetting@DataModel@SystemSettings@@@WRL@Microsoft@@QEAA@XZ @ 0x18004027C (--1-$ComPtr@VCOptionalFeaturesIndividualFeatureSetting@DataModel@SystemSettings@@@WRL@Microsoft@.c)
 */

__int64 __fastcall Microsoft::WRL::Details::Make_SystemSettings::RadialControllerSettings::RadialControllerNewCustomAppToolEntry__::_1_::dtor_0(
        __int64 a1,
        __int64 a2)
{
  __int64 result; // rax

  result = *(_DWORD *)(a2 + 32) & 1;
  if ( (_DWORD)result )
  {
    *(_DWORD *)(a2 + 32) &= ~1u;
    return Microsoft::WRL::ComPtr<SystemSettings::DataModel::COptionalFeaturesIndividualFeatureSetting>::~ComPtr<SystemSettings::DataModel::COptionalFeaturesIndividualFeatureSetting>(*(_QWORD *)(a2 + 80));
  }
  return result;
}
