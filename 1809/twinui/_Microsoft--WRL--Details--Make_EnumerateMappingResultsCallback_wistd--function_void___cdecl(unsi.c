/*
 * XREFs of _Microsoft::WRL::Details::Make_EnumerateMappingResultsCallback_wistd::function_void___cdecl(unsigned_short_____ptr64_unsigned_short_____ptr64_unsigned_short_____ptr64_unsigned_short_____ptr64)____::_1_::dtor$0 @ 0x180221341
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$ComPtr@VEnumerateMappingResultsCallback@@@WRL@Microsoft@@QEAA@XZ @ 0x180221B74 (--1-$ComPtr@VEnumerateMappingResultsCallback@@@WRL@Microsoft@@QEAA@XZ.c)
 */

__int64 __fastcall Microsoft::WRL::Details::Make_EnumerateMappingResultsCallback_wistd::function_void___cdecl_unsigned_short_____ptr64_unsigned_short_____ptr64_unsigned_short_____ptr64_unsigned_short_____ptr64_____::_1_::dtor_0(
        __int64 a1,
        __int64 a2)
{
  __int64 result; // rax

  result = *(_DWORD *)(a2 + 32) & 1;
  if ( (_DWORD)result )
  {
    *(_DWORD *)(a2 + 32) &= ~1u;
    return Microsoft::WRL::ComPtr<EnumerateMappingResultsCallback>::~ComPtr<EnumerateMappingResultsCallback>(*(_QWORD *)(a2 + 208));
  }
  return result;
}
