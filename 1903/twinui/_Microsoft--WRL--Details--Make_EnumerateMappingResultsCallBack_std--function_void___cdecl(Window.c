/*
 * XREFs of _Microsoft::WRL::Details::Make_EnumerateMappingResultsCallBack_std::function_void___cdecl(Windows::Internal::Feedback::IResourceMapperResult__)____::_1_::dtor$0 @ 0x180247971
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$ComPtr@VEnumerateMappingResultsCallBack@@@WRL@Microsoft@@QEAA@XZ @ 0x180247A94 (--1-$ComPtr@VEnumerateMappingResultsCallBack@@@WRL@Microsoft@@QEAA@XZ.c)
 */

void __fastcall Microsoft::WRL::Details::Make_EnumerateMappingResultsCallBack_std::function_void___cdecl_Windows::Internal::Feedback::IResourceMapperResult_______::_1_::dtor_0(
        __int64 a1,
        __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 32) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 32) &= ~1u;
    Microsoft::WRL::ComPtr<EnumerateMappingResultsCallBack>::~ComPtr<EnumerateMappingResultsCallBack>(*(Microsoft::WRL::ComPtr<EnumerateMappingResultsCallBack> **)(a2 + 80));
  }
}
