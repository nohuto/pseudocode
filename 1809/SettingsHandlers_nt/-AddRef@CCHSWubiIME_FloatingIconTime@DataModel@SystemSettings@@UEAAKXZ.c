/*
 * XREFs of ?AddRef@CCHSWubiIME_FloatingIconTime@DataModel@SystemSettings@@UEAAKXZ @ 0x180095720
 * Callers:
 *     ?AddRef@?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@W7EAAKXZ @ 0x180081CD0 (-AddRef@-$Vector@PEAUISettingItem@DataModel@SystemSettings@@U-$DefaultEqualityPredicate@PEAUISet.c)
 *     ?AddRef@CCHSPinyinIME_IsSelfLearningEnabled@DataModel@SystemSettings@@WBA@EAAKXZ @ 0x180081CE0 (-AddRef@CCHSPinyinIME_IsSelfLearningEnabled@DataModel@SystemSettings@@WBA@EAAKXZ.c)
 *     ?AddRef@CLanguageHandWritingCHStoCHTConversion@DataModel@SystemSettings@@WBI@EAAKXZ @ 0x180081CF0 (-AddRef@CLanguageHandWritingCHStoCHTConversion@DataModel@SystemSettings@@WBI@EAAKXZ.c)
 *     ?AddRef@CCHSPinyinIME_EUDPBuildInCollectionSetting@DataModel@SystemSettings@@WCA@EAAKXZ @ 0x180081D00 (-AddRef@CCHSPinyinIME_EUDPBuildInCollectionSetting@DataModel@SystemSettings@@WCA@EAAKXZ.c)
 *     ?AddRef@CLanguageHandWritingCHStoCHTConversion@DataModel@SystemSettings@@WCI@EAAKXZ @ 0x180081D10 (-AddRef@CLanguageHandWritingCHStoCHTConversion@DataModel@SystemSettings@@WCI@EAAKXZ.c)
 * Callees:
 *     ?IncrementStrongReference@StrongReference@Details@WRL@Microsoft@@QEAAKXZ @ 0x1800961B4 (-IncrementStrongReference@StrongReference@Details@WRL@Microsoft@@QEAAKXZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::CCHSWubiIME_FloatingIconTime::AddRef(
        SystemSettings::DataModel::CCHSWubiIME_FloatingIconTime *this)
{
  signed __int64 v1; // rax
  unsigned int v3; // ecx
  signed __int64 v4; // rtt

  v1 = *((_QWORD *)this + 10);
  while ( v1 >= 0 )
  {
    if ( (_DWORD)v1 == 0x7FFFFFFF )
      return 0x7FFFFFFF;
    v3 = v1 + 1;
    v4 = v1;
    v1 = _InterlockedCompareExchange64((volatile signed __int64 *)this + 10, v1 + 1, v1);
    if ( v4 == v1 )
      return v3;
  }
  return Microsoft::WRL::Details::StrongReference::IncrementStrongReference((Microsoft::WRL::Details::StrongReference *)(2 * v1 + 16));
}
