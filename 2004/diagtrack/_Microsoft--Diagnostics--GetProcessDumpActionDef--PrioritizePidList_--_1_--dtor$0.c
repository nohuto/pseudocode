/*
 * XREFs of _Microsoft::Diagnostics::GetProcessDumpActionDef::PrioritizePidList_::_1_::dtor$0 @ 0x1802AF4C1
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::Diagnostics::GetProcessDumpActionDef::PrioritizePidList_::_1_::dtor_0(
        __int64 a1,
        __int64 a2)
{
  return std::wstring::_Tidy_deallocate(*(_QWORD *)(a2 + 112));
}
