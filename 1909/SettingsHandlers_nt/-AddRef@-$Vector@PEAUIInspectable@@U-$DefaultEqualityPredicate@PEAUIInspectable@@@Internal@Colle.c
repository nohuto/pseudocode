/*
 * XREFs of ?AddRef@?$Vector@PEAUIInspectable@@U?$DefaultEqualityPredicate@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@3456@U?$VectorOptions@PEAUIInspectable@@$00$00$0A@@3456@@Internal@Collections@Foundation@Windows@@UEAAKXZ @ 0x1800AF7D0
 * Callers:
 *     ?AddRef@?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@W7EAAKXZ @ 0x1800A1510 (-AddRef@-$Vector@PEAUISettingItem@DataModel@SystemSettings@@U-$DefaultEqualityPredicate@PEAUISet.c)
 *     ?AddRef@COptionalFeaturesUninstall@DataModel@SystemSettings@@WBA@EAAKXZ @ 0x1800A1520 (-AddRef@COptionalFeaturesUninstall@DataModel@SystemSettings@@WBA@EAAKXZ.c)
 *     ?AddRef@CLanguageHandWritingCHStoCHTConversion@DataModel@SystemSettings@@WBI@EAAKXZ @ 0x1800A1530 (-AddRef@CLanguageHandWritingCHStoCHTConversion@DataModel@SystemSettings@@WBI@EAAKXZ.c)
 *     ?AddRef@COptionalFeaturesUninstall@DataModel@SystemSettings@@WCA@EAAKXZ @ 0x1800A1540 (-AddRef@COptionalFeaturesUninstall@DataModel@SystemSettings@@WCA@EAAKXZ.c)
 *     ?AddRef@CLanguageHandWritingCHStoCHTConversion@DataModel@SystemSettings@@WCI@EAAKXZ @ 0x1800A1550 (-AddRef@CLanguageHandWritingCHStoCHTConversion@DataModel@SystemSettings@@WCI@EAAKXZ.c)
 * Callees:
 *     ?IncrementStrongReference@StrongReference@Details@WRL@Microsoft@@QEAAKXZ @ 0x1800B0264 (-IncrementStrongReference@StrongReference@Details@WRL@Microsoft@@QEAAKXZ.c)
 */

__int64 __fastcall Windows::Foundation::Collections::Internal::Vector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>,Windows::Foundation::Collections::Internal::VectorOptions<IInspectable *,1,1,0>>::AddRef(
        __int64 a1)
{
  signed __int64 v1; // rax
  unsigned int v3; // ecx
  signed __int64 v4; // rtt

  v1 = *(_QWORD *)(a1 + 80);
  while ( v1 >= 0 )
  {
    if ( (_DWORD)v1 == 0x7FFFFFFF )
      return 0x7FFFFFFF;
    v3 = v1 + 1;
    v4 = v1;
    v1 = _InterlockedCompareExchange64((volatile signed __int64 *)(a1 + 80), v1 + 1, v1);
    if ( v4 == v1 )
      return v3;
  }
  return Microsoft::WRL::Details::StrongReference::IncrementStrongReference((Microsoft::WRL::Details::StrongReference *)(2 * v1 + 16));
}
