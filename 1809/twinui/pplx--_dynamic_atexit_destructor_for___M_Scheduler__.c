/*
 * XREFs of pplx::_dynamic_atexit_destructor_for___M_Scheduler__ @ 0x1800C71A0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180041CF0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 */

void pplx::_dynamic_atexit_destructor_for___M_Scheduler__()
{
  if ( qword_1805A8678 )
    std::_Ref_count_base::_Decref(qword_1805A8678);
}
