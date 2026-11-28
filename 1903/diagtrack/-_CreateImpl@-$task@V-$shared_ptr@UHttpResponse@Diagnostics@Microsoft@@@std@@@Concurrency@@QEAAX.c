/*
 * XREFs of ?_CreateImpl@?$task@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@Concurrency@@QEAAXPEAV_CancellationTokenState@details@2@Uscheduler_ptr@2@@Z @ 0x1800F0104
 * Callers:
 *     ??$?0V?$task_completion_event@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@Concurrency@@@?$task@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@Concurrency@@QEAA@V?$task_completion_event@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@1@AEBVtask_options@1@@Z @ 0x1800ECF88 (--$-0V-$task_completion_event@V-$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@Concurre.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000B38C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??2@YAPEAX_K@Z @ 0x18000B774 (--2@YAPEAX_K@Z.c)
 *     ??4?$shared_ptr@U?$_Task_impl@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@details@Concurrency@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180049B44 (--4-$shared_ptr@U-$_Task_impl@V-$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@details@.c)
 *     ??$?0AEAPEAV_CancellationTokenState@details@Concurrency@@AEAUscheduler_ptr@2@@?$_Ref_count_obj@U?$_Task_impl@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@details@Concurrency@@@std@@QEAA@AEAPEAV_CancellationTokenState@details@Concurrency@@AEAUscheduler_ptr@4@@Z @ 0x1800ECED0 (--$-0AEAPEAV_CancellationTokenState@details@Concurrency@@AEAUscheduler_ptr@2@@-$_Ref_count_obj@U.c)
 *     ?_RegisterCancellation@_Task_impl_base@details@Concurrency@@QEAAXV?$weak_ptr@U_Task_impl_base@details@Concurrency@@@std@@@Z @ 0x1800F04E0 (-_RegisterCancellation@_Task_impl_base@details@Concurrency@@QEAAXV-$weak_ptr@U_Task_impl_base@de.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Concurrency::task<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>::_CreateImpl(
        __int64 *a1,
        __int64 a2,
        __int64 a3)
{
  volatile signed __int32 *v6; // rcx
  std::_Ref_count_base *v7; // rax
  __int64 v8; // rcx
  __int64 v9; // rax
  __int64 v10; // rdx
  std::_Ref_count_base *v11; // rcx
  __int128 v12; // [rsp+28h] [rbp-38h] BYREF
  __int64 v13; // [rsp+38h] [rbp-28h] BYREF
  std::_Ref_count_base *v14; // [rsp+40h] [rbp-20h]
  std::_Ref_count_base *v15[2]; // [rsp+48h] [rbp-18h] BYREF
  __int64 v16; // [rsp+58h] [rbp-8h]
  __int64 v17; // [rsp+80h] [rbp+20h] BYREF
  std::_Ref_count_base **v18; // [rsp+88h] [rbp+28h]
  __int64 v19; // [rsp+90h] [rbp+30h]

  v19 = a3;
  *(_OWORD *)v15 = 0LL;
  v6 = *(volatile signed __int32 **)(a3 + 8);
  if ( v6 )
  {
    _InterlockedIncrement(v6 + 2);
    v6 = *(volatile signed __int32 **)(a3 + 8);
  }
  v15[0] = *(std::_Ref_count_base **)a3;
  v15[1] = (std::_Ref_count_base *)v6;
  v16 = *(_QWORD *)(a3 + 16);
  v18 = v15;
  v17 = a2;
  v18 = (std::_Ref_count_base **)operator new(0x1D0uLL);
  v7 = (std::_Ref_count_base *)std::_Ref_count_obj<Concurrency::details::_Task_impl<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>>::_Ref_count_obj<Concurrency::details::_Task_impl<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>>(
                                 (__int64)v18,
                                 &v17,
                                 (__int64 *)v15);
  v13 = (__int64)v7 + 16;
  v14 = v7;
  if ( v15[1] )
    std::_Ref_count_base::_Decref(v15[1]);
  std::shared_ptr<Concurrency::details::_Task_impl<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>>::operator=(
    a1,
    &v13);
  if ( v14 )
    std::_Ref_count_base::_Decref(v14);
  if ( a2 != 2 )
  {
    v8 = *a1;
    v12 = 0LL;
    v9 = a1[1];
    v10 = v8;
    if ( v9 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v9 + 12));
      v10 = *a1;
      v9 = a1[1];
    }
    *(_QWORD *)&v12 = v10;
    *((_QWORD *)&v12 + 1) = v9;
    Concurrency::details::_Task_impl_base::_RegisterCancellation(v8, &v12);
  }
  v11 = *(std::_Ref_count_base **)(a3 + 8);
  if ( v11 )
    std::_Ref_count_base::_Decref(v11);
}
