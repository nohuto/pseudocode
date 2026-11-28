/*
 * XREFs of ??1_Task_impl_base@details@Concurrency@@UEAA@XZ @ 0x180147238
 * Callers:
 *     ??1?$_Task_impl@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@details@Concurrency@@UEAA@XZ @ 0x1800FFEB0 (--1-$_Task_impl@V-$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@details@Concurrency@@U.c)
 *     ??_G_Task_impl_base@details@Concurrency@@UEAAPEAXI@Z @ 0x1802485A0 (--_G_Task_impl_base@details@Concurrency@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?_Tidy@?$vector@U?$pair@KK@std@@V?$allocator@U?$pair@KK@std@@@2@@std@@AEAAXXZ @ 0x180055FC4 (-_Tidy@-$vector@U-$pair@KK@std@@V-$allocator@U-$pair@KK@std@@@2@@std@@AEAAXXZ.c)
 *     ?_Release@_RefCounter@details@Concurrency@@QEAAJXZ @ 0x18006E7DC (-_Release@_RefCounter@details@Concurrency@@QEAAJXZ.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18007FAB0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??1_TaskCollectionBaseImpl@details@Concurrency@@QEAA@XZ @ 0x1801472A4 (--1_TaskCollectionBaseImpl@details@Concurrency@@QEAA@XZ.c)
 */

void __fastcall Concurrency::details::_Task_impl_base::~_Task_impl_base(Concurrency::details::_Task_impl_base *this)
{
  Concurrency::details::_RefCounter *v2; // rcx
  std::_Ref_count_base *v3; // rcx

  *(_QWORD *)this = &Concurrency::details::_Task_impl_base::`vftable';
  v2 = (Concurrency::details::_RefCounter *)*((_QWORD *)this + 15);
  if ( v2 != (Concurrency::details::_RefCounter *)2 )
    Concurrency::details::_RefCounter::_Release(v2);
  std::vector<std::pair<unsigned long,unsigned long>>::_Tidy((__int64 *)this + 41);
  Concurrency::details::_TaskCollectionBaseImpl::~_TaskCollectionBaseImpl((Concurrency::details::_Task_impl_base *)((char *)this + 136));
  _Mtx_destroy_in_situ((Concurrency::details::_Task_impl_base *)((char *)this + 32));
  v3 = (std::_Ref_count_base *)*((_QWORD *)this + 3);
  if ( v3 )
    std::_Ref_count_base::_Decref(v3);
}
