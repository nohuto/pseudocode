/*
 * XREFs of sub_1805068C0 @ 0x1805068C0
 * Callers:
 *     sub_180506FF8 @ 0x180506FF8 (sub_180506FF8.c)
 *     ?dtor$0@?0??_CancelWithException@_Task_impl_base@details@Concurrency@@QEAA_NAEBVexception_ptr@std@@@Z@4HA_13 @ 0x180507261 (-dtor$0@-0--_CancelWithException@_Task_impl_base@details@Concurrency@@QEAA_NAEBVexc_ea_180507261.c)
 *     sub_180507730 @ 0x180507730 (sub_180507730.c)
 *     ?dtor$0@?0??_wcrtomb_s_l@@YAHQEAHQEAD_K_WQEAU_Mbstatet@@QEAU__crt_locale_pointers@@@Z@4HA_194 @ 0x18050788D (-dtor$0@-0--_wcrtomb_s_l@@YAHQEAHQEAD_K_WQEAU_Mbstatet@@QEAU__crt_locale_pointers@@@Z@4HA_194.c)
 * Callees:
 *     <none>
 */

// Hidden C++ exception states: #wind=1
void __fastcall sub_1805068C0(LPVOID *a1)
{
  void *v2; // rcx

  v2 = a1[1];
  a1[1] = 0LL;
  CoTaskMemFree(v2);
  CoTaskMemFree(*a1);
}
