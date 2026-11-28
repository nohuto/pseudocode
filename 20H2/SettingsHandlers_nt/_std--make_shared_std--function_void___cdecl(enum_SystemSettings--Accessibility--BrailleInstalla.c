/*
 * XREFs of _std::make_shared_std::function_void___cdecl(enum_SystemSettings::Accessibility::BrailleInstallationStatus_long)__std::function_void___cdecl(enum_SystemSettings::Accessibility::BrailleInstallationStatus_long)____::_1_::dtor$1 @ 0x180247DF0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$shared_ptr@U_ExceptionHolder@details@Concurrency@@@std@@QEAA@XZ @ 0x18003221C (--1-$shared_ptr@U_ExceptionHolder@details@Concurrency@@@std@@QEAA@XZ.c)
 */

__int64 __fastcall std::make_shared_std::function_void___cdecl_enum_SystemSettings::Accessibility::BrailleInstallationStatus_long___std::function_void___cdecl_enum_SystemSettings::Accessibility::BrailleInstallationStatus_long_____::_1_::dtor_1(
        __int64 a1,
        __int64 a2)
{
  __int64 result; // rax

  result = *(_DWORD *)(a2 + 32) & 1;
  if ( (_DWORD)result )
  {
    *(_DWORD *)(a2 + 32) &= ~1u;
    return std::shared_ptr<Concurrency::details::_ExceptionHolder>::~shared_ptr<Concurrency::details::_ExceptionHolder>(*(_QWORD *)(a2 + 80));
  }
  return result;
}
