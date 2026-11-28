/*
 * XREFs of std::function_long___cdecl(Windows::Foundation::Collections::IPropertySet_____ptr64)_::function_long___cdecl(Windows::Foundation::Collections::IPropertySet_____ptr64)___lambda_edab2e93c7c7e5cc839625b948aa61d5___ @ 0x1802A8CA0
 * Callers:
 *     ?ShowForContractByAppID@ModalWindowExperienceManager@@UEAAJPEAUHSTRING__@@0PEAUIInspectable@@PEAUIModalExperienceDefaultOptions@ModalExperience@Shell@Internal@Windows@@IPEAU?$ITypedEventHandler@PEAUIModalWindowExperienceManager@ModalExperience@Shell@Internal@Windows@@PEAUIModalExperienceEventArgs@2345@@Foundation@8@PEAUEventRegistrationToken@@@Z @ 0x1802B2180 (-ShowForContractByAppID@ModalWindowExperienceManager@@UEAAJPEAUHSTRING__@@0PEAUIInspectable@@PEA.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18009D2D4 (--2@YAPEAX_K@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x18009D56C (-_Xbad_alloc@std@@YAXXZ.c)
 *     _lambda_edab2e93c7c7e5cc839625b948aa61d5_::_lambda_edab2e93c7c7e5cc839625b948aa61d5_ @ 0x1802AA890 (_lambda_edab2e93c7c7e5cc839625b948aa61d5_--_lambda_edab2e93c7c7e5cc839625b948aa61d5_.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall std::function_long___cdecl_Windows::Foundation::Collections::IPropertySet_____ptr64__::function_long___cdecl_Windows::Foundation::Collections::IPropertySet_____ptr64____lambda_edab2e93c7c7e5cc839625b948aa61d5___(
        __int64 a1,
        __int64 a2)
{
  _QWORD *v4; // rbx

  *(_QWORD *)(a1 + 24) = 0LL;
  v4 = operator new(0x48uLL);
  if ( !v4 )
    std::_Xbad_alloc();
  *v4 = off_18045EFA8;
  lambda_edab2e93c7c7e5cc839625b948aa61d5_::_lambda_edab2e93c7c7e5cc839625b948aa61d5_(v4 + 1, a2);
  *(_QWORD *)(a1 + 24) = v4;
  return a1;
}
