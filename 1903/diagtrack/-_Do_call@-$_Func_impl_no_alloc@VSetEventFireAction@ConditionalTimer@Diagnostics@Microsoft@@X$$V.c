/*
 * XREFs of ?_Do_call@?$_Func_impl_no_alloc@VSetEventFireAction@ConditionalTimer@Diagnostics@Microsoft@@X$$V@std@@EEAAXXZ @ 0x1801BCE50
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __fastcall std::_Func_impl_no_alloc<Microsoft::Diagnostics::ConditionalTimer::SetEventFireAction,void,>::_Do_call(
        __int64 a1)
{
  return SetEvent(*(HANDLE *)(a1 + 8));
}
