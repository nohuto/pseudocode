/*
 * XREFs of _LaunchExecuteCommandBase::_LaunchExecuteCommandBase_::_1_::dtor$0 @ 0x180113CF2
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall LaunchExecuteCommandBase::_LaunchExecuteCommandBase_::_1_::dtor_0(__int64 a1, __int64 a2)
{
  CThreadRefTaker::~CThreadRefTaker(*(CSTARequiringThreadRefTaker **)(a2 + 64));
}
