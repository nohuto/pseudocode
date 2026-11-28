/*
 * XREFs of ?_CreateImpl@?$task@J@Concurrency@@QEAAXPEAV_CancellationTokenState@details@pplx@@Uscheduler_ptr@2@@Z @ 0x1801A8CA8
 * Callers:
 *     Concurrency::task_long_::task_long___lambda_49260f0f8645bb3eac5141ba202da807___ @ 0x1800579AC (Concurrency--task_long_--task_long___lambda_49260f0f8645bb3eac5141ba202da807___.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180014F84 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??2@YAPEAX_K@Z @ 0x1800189F0 (--2@YAPEAX_K@Z.c)
 *     ?_Reset0@?$_Ptr_base@VCHandWritingData@@@std@@QEAAXPEAVCHandWritingData@@PEAV_Ref_count_base@2@@Z @ 0x1800B31AC (-_Reset0@-$_Ptr_base@VCHandWritingData@@@std@@QEAAXPEAVCHandWritingData@@PEAV_Ref_count_base@2@@.c)
 *     ??0?$shared_ptr@Uscheduler_interface@Concurrency@@@std@@QEAA@AEBV01@@Z @ 0x180113B80 (--0-$shared_ptr@Uscheduler_interface@Concurrency@@@std@@QEAA@AEBV01@@Z.c)
 *     ??0?$task@X@Concurrency@@QEAA@$$QEAV01@@Z @ 0x180113BDC (--0-$task@X@Concurrency@@QEAA@$$QEAV01@@Z.c)
 *     ??1?$task@V?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@@Concurrency@@QEAA@XZ @ 0x1801148C0 (--1-$task@V-$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@@Concurre.c)
 *     ?_RegisterCallback@_CancellationTokenState@details@pplx@@QEAAXPEAV_CancellationTokenRegistration@23@@Z @ 0x1801195B0 (-_RegisterCallback@_CancellationTokenState@details@pplx@@QEAAXPEAV_CancellationTokenRegistration.c)
 *     ??$?0AEAPEAV_CancellationTokenState@details@pplx@@AEAUscheduler_ptr@Concurrency@@@?$_Ref_count_obj@U?$_Task_impl@J@details@Concurrency@@@std@@QEAA@AEAPEAV_CancellationTokenState@details@pplx@@AEAUscheduler_ptr@Concurrency@@@Z @ 0x1801A38BC (--$-0AEAPEAV_CancellationTokenState@details@pplx@@AEAUscheduler_ptr@Concurrency@@@-_ea_1801A38BC.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall Concurrency::task<long>::_CreateImpl(__int64 *a1, __int64 a2, __int64 *a3)
{
  void *v6; // rax
  __int64 *v7; // rax
  __int64 v8; // rdx
  __int64 v9; // rdx
  __int64 v10; // rdi
  pplx::details::_CancellationTokenState *v11; // r14
  volatile __int32 *v12; // rax
  struct pplx::details::_CancellationTokenRegistration *v13; // rbx
  std::_Ref_count_base *v14; // rcx
  std::_Ref_count_base *v15[2]; // [rsp+28h] [rbp-38h] BYREF
  __int64 v16; // [rsp+38h] [rbp-28h] BYREF
  std::_Ref_count_base *v17; // [rsp+40h] [rbp-20h]
  __int64 v18[3]; // [rsp+48h] [rbp-18h] BYREF
  __int64 v19; // [rsp+98h] [rbp+38h] BYREF
  __int64 *v20; // [rsp+A0h] [rbp+40h]
  __int64 *v21; // [rsp+A8h] [rbp+48h]

  v20 = a3;
  std::shared_ptr<Concurrency::scheduler_interface>::shared_ptr<Concurrency::scheduler_interface>(v18, a3);
  v18[2] = a3[2];
  v21 = v18;
  v19 = a2;
  v6 = operator new(0xB8uLL);
  if ( v6 )
    v6 = (void *)std::_Ref_count_obj<Concurrency::details::_Task_impl<long>>::_Ref_count_obj<Concurrency::details::_Task_impl<long>>(
                   (__int64)v6,
                   &v19,
                   v18);
  *(_OWORD *)v15 = 0LL;
  std::_Ptr_base<CHandWritingData>::_Reset0(v15, (__int64)v6 + 16, (__int64)v6);
  Concurrency::task<wil::cloud_store_data<Windows::Data::Input::RadialControllerSettingsCache>>::~task<wil::cloud_store_data<Windows::Data::Input::RadialControllerSettingsCache>>((__int64)v18);
  v7 = Concurrency::task<void>::task<void>(&v16, (__int64 *)v15);
  v8 = v7[1];
  v7[1] = a1[1];
  a1[1] = v8;
  v9 = *v7;
  *v7 = *a1;
  *a1 = v9;
  if ( v17 )
    std::_Ref_count_base::_Decref(v17);
  if ( v15[1] )
    std::_Ref_count_base::_Decref(v15[1]);
  if ( a2 != 2 )
  {
    v10 = *a1;
    v11 = *(pplx::details::_CancellationTokenState **)(v10 + 112);
    v12 = (volatile __int32 *)operator new(0x38uLL);
    v13 = (struct pplx::details::_CancellationTokenRegistration *)v12;
    v21 = (__int64 *)v12;
    if ( v12 )
    {
      *(_QWORD *)v12 = &pplx::details::_RefCounterBase::`vftable';
      _InterlockedExchange(v12 + 2, 1);
      *(_QWORD *)v12 = &pplx::details::_CancellationTokenRegistration::`vftable';
      _InterlockedExchange(v12 + 4, 3);
      *((_QWORD *)v12 + 4) = 0LL;
      *(_QWORD *)v12 = &pplx::details::CancellationTokenRegistration_TaskProc::`vftable';
      *((_QWORD *)v12 + 5) = Concurrency::details::_Task_impl_base::_CancelViaToken;
      *((_QWORD *)v12 + 6) = v10;
    }
    else
    {
      v13 = 0LL;
    }
    pplx::details::_CancellationTokenState::_RegisterCallback(v11, v13);
    *(_QWORD *)(v10 + 120) = v13;
  }
  v14 = (std::_Ref_count_base *)a3[1];
  if ( v14 )
    std::_Ref_count_base::_Decref(v14);
}
