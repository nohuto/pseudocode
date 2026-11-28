/*
 * XREFs of pplx::_dynamic_atexit_destructor_for___M_Scheduler__ @ 0x1800E0600
 * Callers:
 *     <none>
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18003A4CC (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 */

void pplx::_dynamic_atexit_destructor_for___M_Scheduler__()
{
  if ( qword_180599CD0 )
    std::_Ref_count_base::_Decref(qword_180599CD0);
}
