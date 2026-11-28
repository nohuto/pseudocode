/*
 * XREFs of std::function_long___cdecl(Windows::Foundation::Collections::IPropertySet__)_::function_long___cdecl(Windows::Foundation::Collections::IPropertySet__)___lambda_bf42e33758509c87bf2d30857cda7799___ @ 0x180293FC4
 * Callers:
 *     ?ShowForContractByAppID@ModalWindowExperienceManager@@UEAAJPEAUHSTRING__@@0PEAUIInspectable@@PEAUIModalExperienceDefaultOptions@ModalExperience@Shell@Internal@Windows@@IPEAU?$ITypedEventHandler@PEAUIModalWindowExperienceManager@ModalExperience@Shell@Internal@Windows@@PEAUIModalExperienceEventArgs@2345@@Foundation@8@PEAUEventRegistrationToken@@@Z @ 0x18029EC10 (-ShowForContractByAppID@ModalWindowExperienceManager@@UEAAJPEAUHSTRING__@@0PEAUIInspectable@@PEA.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x1800B72D4 (--2@YAPEAX_K@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x1800B7408 (-_Xbad_alloc@std@@YAXXZ.c)
 *     _lambda_bf42e33758509c87bf2d30857cda7799_::_lambda_bf42e33758509c87bf2d30857cda7799_ @ 0x180295DF0 (_lambda_bf42e33758509c87bf2d30857cda7799_--_lambda_bf42e33758509c87bf2d30857cda7799_.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall std::function_long___cdecl_Windows::Foundation::Collections::IPropertySet____::function_long___cdecl_Windows::Foundation::Collections::IPropertySet______lambda_bf42e33758509c87bf2d30857cda7799___(
        __int64 a1,
        __int64 a2)
{
  _QWORD *v4; // rbx

  *(_QWORD *)(a1 + 24) = 0LL;
  v4 = operator new(0x48uLL);
  if ( !v4 )
    std::_Xbad_alloc();
  *v4 = off_180447510;
  lambda_bf42e33758509c87bf2d30857cda7799_::_lambda_bf42e33758509c87bf2d30857cda7799_(v4 + 1, a2);
  *(_QWORD *)(a1 + 24) = v4;
  return a1;
}
