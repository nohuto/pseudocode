/*
 * XREFs of std::_Func_impl_no_alloc__lambda_c3928daeb727a699012a0faf4bcf0fd7__void_::_Do_call @ 0x1801B4E70
 * Callers:
 *     <none>
 * Callees:
 *     ?CancelAllTraces@TraceManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x18015C660 (-CancelAllTraces@TraceManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
void std::_Func_impl_no_alloc__lambda_c3928daeb727a699012a0faf4bcf0fd7__void_::_Do_call()
{
  if ( (dword_180380930 & 0x80u) == 0 )
    Microsoft::Diagnostics::TraceManager::CancelAllTraces((Microsoft::Diagnostics::TraceSlot **)*(&xmmword_180380830 + 1));
}
