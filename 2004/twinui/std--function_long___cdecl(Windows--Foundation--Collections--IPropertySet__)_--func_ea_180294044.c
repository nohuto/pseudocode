/*
 * XREFs of std::function_long___cdecl(Windows::Foundation::Collections::IPropertySet__)_::function_long___cdecl(Windows::Foundation::Collections::IPropertySet__)___lambda_e5c1f3f09ef0c69108e42ba9ecb9abd0___ @ 0x180294044
 * Callers:
 *     ?ShowForContractWithPlugin@ModalWindowExperienceManager@@UEAAJPEAUHSTRING__@@00U_GUID@@PEAUIInspectable@@PEAUIModalExperienceDefaultOptions@ModalExperience@Shell@Internal@Windows@@IPEAU?$ITypedEventHandler@PEAUIModalWindowExperienceManager@ModalExperience@Shell@Internal@Windows@@PEAUIModalExperienceEventArgs@2345@@Foundation@9@PEAUEventRegistrationToken@@@Z @ 0x18029F090 (-ShowForContractWithPlugin@ModalWindowExperienceManager@@UEAAJPEAUHSTRING__@@00U_GUID@@PEAUIInsp.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x1800B72D4 (--2@YAPEAX_K@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x1800B7408 (-_Xbad_alloc@std@@YAXXZ.c)
 *     _lambda_e5c1f3f09ef0c69108e42ba9ecb9abd0_::_lambda_e5c1f3f09ef0c69108e42ba9ecb9abd0_ @ 0x1802961B4 (_lambda_e5c1f3f09ef0c69108e42ba9ecb9abd0_--_lambda_e5c1f3f09ef0c69108e42ba9ecb9abd0_.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall std::function_long___cdecl_Windows::Foundation::Collections::IPropertySet____::function_long___cdecl_Windows::Foundation::Collections::IPropertySet______lambda_e5c1f3f09ef0c69108e42ba9ecb9abd0___(
        __int64 a1,
        __int64 a2)
{
  _QWORD *v4; // rbx

  *(_QWORD *)(a1 + 24) = 0LL;
  v4 = operator new(0x58uLL);
  if ( !v4 )
    std::_Xbad_alloc();
  *v4 = off_1804474A0;
  lambda_e5c1f3f09ef0c69108e42ba9ecb9abd0_::_lambda_e5c1f3f09ef0c69108e42ba9ecb9abd0_(v4 + 1, a2);
  *(_QWORD *)(a1 + 24) = v4;
  return a1;
}
