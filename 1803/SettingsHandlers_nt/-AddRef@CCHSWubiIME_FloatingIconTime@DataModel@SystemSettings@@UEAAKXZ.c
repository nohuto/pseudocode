/*
 * XREFs of ?AddRef@CCHSWubiIME_FloatingIconTime@DataModel@SystemSettings@@UEAAKXZ @ 0x18012A730
 * Callers:
 *     ?AddRef@CCHSPinyinIME_EUDPBuildInCollectionSetting@DataModel@SystemSettings@@WCA@EAAKXZ @ 0x18007FD20 (-AddRef@CCHSPinyinIME_EUDPBuildInCollectionSetting@DataModel@SystemSettings@@WCA@EAAKXZ.c)
 *     ?AddRef@CCHSPinyinIME_IsSelfLearningEnabled@DataModel@SystemSettings@@WBA@EAAKXZ @ 0x18007FDD0 (-AddRef@CCHSPinyinIME_IsSelfLearningEnabled@DataModel@SystemSettings@@WBA@EAAKXZ.c)
 *     ?AddRef@CLanguageHandWritingCHStoCHTConversion@DataModel@SystemSettings@@WBI@EAAKXZ @ 0x18007FDE0 (-AddRef@CLanguageHandWritingCHStoCHTConversion@DataModel@SystemSettings@@WBI@EAAKXZ.c)
 *     ?AddRef@CLanguageHandWritingCHStoCHTConversion@DataModel@SystemSettings@@WCI@EAAKXZ @ 0x18007FDF0 (-AddRef@CLanguageHandWritingCHStoCHTConversion@DataModel@SystemSettings@@WCI@EAAKXZ.c)
 *     ?AddRef@?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@W7EAAKXZ @ 0x180084910 (-AddRef@-$Vector@PEAUISettingItem@DataModel@SystemSettings@@U-$DefaultEqualityPredicate@PEAUISet.c)
 * Callees:
 *     ?IncrementStrongReference@StrongReference@Details@WRL@Microsoft@@QEAAKXZ @ 0x1800907E0 (-IncrementStrongReference@StrongReference@Details@WRL@Microsoft@@QEAAKXZ.c)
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
  return (unsigned int)Microsoft::WRL::Details::StrongReference::IncrementStrongReference(
                         (Microsoft::WRL::Details *)(2 * v1 + 16),
                         (volatile int *)((unsigned __int64)v1 >> 63));
}
