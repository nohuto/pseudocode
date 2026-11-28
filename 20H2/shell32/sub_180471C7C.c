/*
 * XREFs of sub_180471C7C @ 0x180471C7C
 * Callers:
 *     sub_180475B5C @ 0x180475B5C (sub_180475B5C.c)
 *     sub_180476E44 @ 0x180476E44 (sub_180476E44.c)
 *     ?dtor$0@?0??_CancelWithException@_Task_impl_base@details@Concurrency@@QEAA_NAEBVexception_ptr@std@@@Z@4HA_10 @ 0x180479344 (-dtor$0@-0--_CancelWithException@_Task_impl_base@details@Concurrency@@QEAA_NAEBVexc_ea_180479344.c)
 * Callees:
 *     sub_180471D88 @ 0x180471D88 (sub_180471D88.c)
 */

void *__fastcall sub_180471C7C(void **a1)
{
  void *result; // rax

  result = *a1;
  *a1 = 0LL;
  if ( result )
    return (void *)sub_180471D88(result);
  return result;
}
