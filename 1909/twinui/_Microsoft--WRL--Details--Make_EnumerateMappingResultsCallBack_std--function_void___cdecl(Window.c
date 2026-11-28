/*
 * XREFs of _Microsoft::WRL::Details::Make_EnumerateMappingResultsCallBack_std::function_void___cdecl(Windows::Internal::Feedback::IResourceMapperResult__)____::_1_::dtor$0 @ 0x180246701
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$ComPtr@VEnumerateMappingResultsCallBack@@@WRL@Microsoft@@QEAA@XZ @ 0x180246824 (--1-$ComPtr@VEnumerateMappingResultsCallBack@@@WRL@Microsoft@@QEAA@XZ.c)
 */

__int64 __fastcall Microsoft::WRL::Details::Make_EnumerateMappingResultsCallBack_std::function_void___cdecl_Windows::Internal::Feedback::IResourceMapperResult_______::_1_::dtor_0(
        __int64 a1,
        __int64 a2)
{
  __int64 result; // rax

  result = *(_DWORD *)(a2 + 32) & 1;
  if ( (_DWORD)result )
  {
    *(_DWORD *)(a2 + 32) &= ~1u;
    return Microsoft::WRL::ComPtr<EnumerateMappingResultsCallBack>::~ComPtr<EnumerateMappingResultsCallBack>(*(_QWORD *)(a2 + 80));
  }
  return result;
}
