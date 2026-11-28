/*
 * XREFs of pplx::_dynamic_atexit_destructor_for___M_Scheduler__ @ 0x1801155C0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18008630C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 */

void pplx::_dynamic_atexit_destructor_for___M_Scheduler__()
{
  if ( pplx::_M_Scheduler._Rep )
    std::_Ref_count_base::_Decref(pplx::_M_Scheduler._Rep);
}
