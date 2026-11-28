/*
 * XREFs of ?_CreateImpl@?$task@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@Concurrency@@QEAAXPEAV_CancellationTokenState@details@2@Uscheduler_ptr@2@@Z @ 0x1800CF570
 * Callers:
 *     ??$?0V?$task_completion_event@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@Concurrency@@@?$task@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@Concurrency@@QEAA@V?$task_completion_event@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@1@AEBVtask_options@1@@Z @ 0x1800CC614 (--$-0V-$task_completion_event@V-$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@Concurre.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000AF7C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??2@YAPEAX_K@Z @ 0x18000B328 (--2@YAPEAX_K@Z.c)
 *     ??4?$shared_ptr@U?$_Task_impl@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@details@Concurrency@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18005179C (--4-$shared_ptr@U-$_Task_impl@V-$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@details@.c)
 *     ??$?0AEAPEAV_CancellationTokenState@details@Concurrency@@AEAUscheduler_ptr@2@@?$_Ref_count_obj@U?$_Task_impl@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@details@Concurrency@@@std@@QEAA@AEAPEAV_CancellationTokenState@details@Concurrency@@AEAUscheduler_ptr@4@@Z @ 0x1800CC564 (--$-0AEAPEAV_CancellationTokenState@details@Concurrency@@AEAUscheduler_ptr@2@@-$_Ref_count_obj@U.c)
 *     ?_RegisterCancellation@_Task_impl_base@details@Concurrency@@QEAAXV?$weak_ptr@U_Task_impl_base@details@Concurrency@@@std@@@Z @ 0x1800CF95C (-_RegisterCancellation@_Task_impl_base@details@Concurrency@@QEAAXV-$weak_ptr@U_Task_impl_base@de.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Concurrency::task<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>::_CreateImpl(
        _QWORD *a1,
        __int64 a2,
        __int64 a3)
{
  volatile signed __int32 *v6; // rcx
  std::_Ref_count_base *v7; // rax
  __int64 v8; // rax
  std::_Ref_count_base *v9; // rcx
  __int128 v10; // [rsp+28h] [rbp-38h] BYREF
  __int64 v11; // [rsp+38h] [rbp-28h] BYREF
  std::_Ref_count_base *v12; // [rsp+40h] [rbp-20h]
  std::_Ref_count_base *v13[2]; // [rsp+48h] [rbp-18h] BYREF
  __int64 v14; // [rsp+58h] [rbp-8h]
  __int64 v15; // [rsp+80h] [rbp+20h] BYREF
  std::_Ref_count_base **v16; // [rsp+88h] [rbp+28h]
  __int64 v17; // [rsp+90h] [rbp+30h]

  v17 = a3;
  *(_OWORD *)v13 = 0LL;
  v6 = *(volatile signed __int32 **)(a3 + 8);
  if ( v6 )
  {
    _InterlockedIncrement(v6 + 2);
    v6 = *(volatile signed __int32 **)(a3 + 8);
  }
  v13[0] = *(std::_Ref_count_base **)a3;
  v13[1] = (std::_Ref_count_base *)v6;
  v14 = *(_QWORD *)(a3 + 16);
  v16 = v13;
  v15 = a2;
  v16 = (std::_Ref_count_base **)operator new(0x1D0uLL);
  v7 = (std::_Ref_count_base *)std::_Ref_count_obj<Concurrency::details::_Task_impl<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>>::_Ref_count_obj<Concurrency::details::_Task_impl<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>>(
                                 (__int64)v16,
                                 &v15,
                                 (__int64 *)v13);
  v11 = (__int64)v7 + 16;
  v12 = v7;
  if ( v13[1] )
    std::_Ref_count_base::_Decref(v13[1]);
  std::shared_ptr<Concurrency::details::_Task_impl<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>>::operator=(
    a1,
    &v11);
  if ( v12 )
    std::_Ref_count_base::_Decref(v12);
  if ( a2 != 2 )
  {
    v10 = 0LL;
    v8 = a1[1];
    if ( v8 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v8 + 12));
      v8 = a1[1];
    }
    *(_QWORD *)&v10 = *a1;
    *((_QWORD *)&v10 + 1) = v8;
    Concurrency::details::_Task_impl_base::_RegisterCancellation(v10, &v10);
  }
  v9 = *(std::_Ref_count_base **)(a3 + 8);
  if ( v9 )
    std::_Ref_count_base::_Decref(v9);
}
