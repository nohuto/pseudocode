/*
 * XREFs of sub_1803AD9BC @ 0x1803AD9BC
 * Callers:
 *     sub_18012D0C4 @ 0x18012D0C4 (sub_18012D0C4.c)
 *     sub_18012D27A @ 0x18012D27A (sub_18012D27A.c)
 *     sub_18013D31F @ 0x18013D31F (sub_18013D31F.c)
 *     ?dtor$0@?0??_CancelWithException@_Task_impl_base@details@Concurrency@@QEAA_NAEBVexception_ptr@std@@@Z@4HA_9 @ 0x180426A94 (-dtor$0@-0--_CancelWithException@_Task_impl_base@details@Concurrency@@QEAA_NAEBVexc_ea_180426A94.c)
 *     ?dtor$0@?0??_CancelWithException@_Task_impl_base@details@Concurrency@@QEAA_NAEBVexception_ptr@std@@@Z@4HA_14 @ 0x18057AE19 (-dtor$0@-0--_CancelWithException@_Task_impl_base@details@Concurrency@@QEAA_NAEBVexc_ea_18057AE19.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall sub_1803AD9BC(void **a1)
{
  void *v1; // rcx
  HRESULT result; // eax

  v1 = *a1;
  if ( v1 )
    return CloseThemeData(v1);
  return result;
}
