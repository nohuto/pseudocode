/*
 * XREFs of _Microsoft::Diagnostics::GetKernelDumpActionDef::Execute_::_1_::dtor$4 @ 0x18001A56D
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::Diagnostics::GetKernelDumpActionDef::Execute_::_1_::dtor_4(__int64 a1, __int64 a2)
{
  return std::lock_guard<std::recursive_mutex>::~lock_guard<std::recursive_mutex>(a2 + 112);
}
