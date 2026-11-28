/*
 * XREFs of _Microsoft::Diagnostics::GetMemoryInfoActionDef::GetPathlessProcessName_::_1_::dtor$1 @ 0x1802AC543
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::Diagnostics::GetMemoryInfoActionDef::GetPathlessProcessName_::_1_::dtor_1(
        __int64 a1,
        __int64 a2)
{
  return std::wstring::_Tidy_deallocate(a2 + 40);
}
