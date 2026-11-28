/*
 * XREFs of _UsoCommitHelper::SetAndModifyShutdownFlags_::_1_::dtor$1 @ 0x140090B3D
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall UsoCommitHelper::SetAndModifyShutdownFlags_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  return wil::com_ptr_t<IUpdateSessionOrchestrator,wil::err_returncode_policy>::~com_ptr_t<IUpdateSessionOrchestrator,wil::err_returncode_policy>((__int64 *)(a2 + 72));
}
