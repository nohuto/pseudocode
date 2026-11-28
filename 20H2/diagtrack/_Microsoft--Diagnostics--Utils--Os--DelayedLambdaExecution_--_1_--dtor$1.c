/*
 * XREFs of _Microsoft::Diagnostics::Utils::Os::DelayedLambdaExecution_::_1_::dtor$1 @ 0x1802B468B
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$unique_ptr@UDeferredFunctonTpContext@Os@Utils@Diagnostics@Microsoft@@U?$default_delete@UDeferredFunctonTpContext@Os@Utils@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x180185C20 (--1-$unique_ptr@UDeferredFunctonTpContext@Os@Utils@Diagnostics@Microsoft@@U-$default_delete@UDef.c)
 */

__int64 __fastcall Microsoft::Diagnostics::Utils::Os::DelayedLambdaExecution_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  result = *(_DWORD *)(a2 + 32) & 1;
  if ( (_DWORD)result )
  {
    *(_DWORD *)(a2 + 32) &= ~1u;
    return std::unique_ptr<Microsoft::Diagnostics::Utils::Os::DeferredFunctonTpContext>::~unique_ptr<Microsoft::Diagnostics::Utils::Os::DeferredFunctonTpContext>(*(_QWORD **)(a2 + 48));
  }
  return result;
}
