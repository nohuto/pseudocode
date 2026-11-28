/*
 * XREFs of ??1?$scoped_lock@V_Spin_lock@details@pplx@@@pplx@@QEAA@XZ @ 0x1800F8EEC
 * Callers:
 *     _pplx::get_ambient_scheduler_::_1_::dtor$0 @ 0x18024C1CC (_pplx--get_ambient_scheduler_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall pplx::scoped_lock<pplx::details::_Spin_lock>::~scoped_lock<pplx::details::_Spin_lock>(
        volatile __int32 **a1)
{
  return (unsigned int)_InterlockedExchange(*a1, 0);
}
