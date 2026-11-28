/*
 * XREFs of std::function_long___cdecl(Windows::Foundation::Collections::IPropertySet_____ptr64)_::function_long___cdecl(Windows::Foundation::Collections::IPropertySet_____ptr64)___lambda_eb7386585945e092deadb4ed37b119e7___ @ 0x18023A50C
 * Callers:
 *     ?ShowForContractByExtensionID@ModalWindowExperienceManager@@UEAAJPEAUHSTRING__@@0PEAUIInspectable@@PEAUIModalExperienceDefaultOptions@ModalExperience@Shell@Internal@Windows@@IPEAU?$ITypedEventHandler@PEAUIModalWindowExperienceManager@ModalExperience@Shell@Internal@Windows@@PEAUIModalExperienceEventArgs@2345@@Foundation@8@PEAUEventRegistrationToken@@@Z @ 0x1802444A0 (-ShowForContractByExtensionID@ModalWindowExperienceManager@@UEAAJPEAUHSTRING__@@0PEAUIInspectabl.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180058614 (--2@YAPEAX_K@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x180058720 (-_Xbad_alloc@std@@YAXXZ.c)
 *     _lambda_eb7386585945e092deadb4ed37b119e7_::_lambda_eb7386585945e092deadb4ed37b119e7__1 @ 0x18023C384 (_lambda_eb7386585945e092deadb4ed37b119e7_--_lambda_eb7386585945e092deadb4ed37b119e7__1.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall std::function_long___cdecl_Windows::Foundation::Collections::IPropertySet_____ptr64__::function_long___cdecl_Windows::Foundation::Collections::IPropertySet_____ptr64____lambda_eb7386585945e092deadb4ed37b119e7___(
        __int64 a1,
        __int64 a2)
{
  _QWORD *v4; // rbx

  *(_QWORD *)(a1 + 24) = 0LL;
  v4 = operator new(0x48uLL);
  if ( !v4 )
    std::_Xbad_alloc();
  *v4 = off_1804007B0;
  lambda_eb7386585945e092deadb4ed37b119e7_::_lambda_eb7386585945e092deadb4ed37b119e7__1(v4 + 1, a2);
  *(_QWORD *)(a1 + 24) = v4;
  return a1;
}
