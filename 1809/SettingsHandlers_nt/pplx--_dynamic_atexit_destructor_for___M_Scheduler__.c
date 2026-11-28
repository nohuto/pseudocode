/*
 * XREFs of pplx::_dynamic_atexit_destructor_for___M_Scheduler__ @ 0x18008DA00
 * Callers:
 *     <none>
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180014F84 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 */

void pplx::_dynamic_atexit_destructor_for___M_Scheduler__()
{
  if ( qword_1803EAD78 )
    std::_Ref_count_base::_Decref(qword_1803EAD78);
}
