/*
 * XREFs of std::function_long___cdecl(Windows::Foundation::Collections::IPropertySet_____ptr64)_::function_long___cdecl(Windows::Foundation::Collections::IPropertySet_____ptr64)___lambda_40ad2068fdbceaca3091e2bcb94c1a7f___ @ 0x1802A8C20
 * Callers:
 *     ?ShowForContractWithPlugin@ModalWindowExperienceManager@@UEAAJPEAUHSTRING__@@00U_GUID@@PEAUIInspectable@@PEAUIModalExperienceDefaultOptions@ModalExperience@Shell@Internal@Windows@@IPEAU?$ITypedEventHandler@PEAUIModalWindowExperienceManager@ModalExperience@Shell@Internal@Windows@@PEAUIModalExperienceEventArgs@2345@@Foundation@9@PEAUEventRegistrationToken@@@Z @ 0x1802B2610 (-ShowForContractWithPlugin@ModalWindowExperienceManager@@UEAAJPEAUHSTRING__@@00U_GUID@@PEAUIInsp.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18009D2D4 (--2@YAPEAX_K@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x18009D56C (-_Xbad_alloc@std@@YAXXZ.c)
 *     _lambda_40ad2068fdbceaca3091e2bcb94c1a7f_::_lambda_40ad2068fdbceaca3091e2bcb94c1a7f_ @ 0x1802AA62C (_lambda_40ad2068fdbceaca3091e2bcb94c1a7f_--_lambda_40ad2068fdbceaca3091e2bcb94c1a7f_.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall std::function_long___cdecl_Windows::Foundation::Collections::IPropertySet_____ptr64__::function_long___cdecl_Windows::Foundation::Collections::IPropertySet_____ptr64____lambda_40ad2068fdbceaca3091e2bcb94c1a7f___(
        __int64 a1,
        __int64 a2)
{
  _QWORD *v4; // rbx

  *(_QWORD *)(a1 + 24) = 0LL;
  v4 = operator new(0x58uLL);
  if ( !v4 )
    std::_Xbad_alloc();
  *v4 = off_18045EF38;
  lambda_40ad2068fdbceaca3091e2bcb94c1a7f_::_lambda_40ad2068fdbceaca3091e2bcb94c1a7f_(v4 + 1, a2);
  *(_QWORD *)(a1 + 24) = v4;
  return a1;
}
