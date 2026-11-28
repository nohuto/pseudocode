/*
 * XREFs of ?_CreateImpl@?$task@_N@Concurrency@@QEAAXPEAV_CancellationTokenState@details@pplx@@Uscheduler_ptr@2@@Z @ 0x1801FF204
 * Callers:
 *     Concurrency::task_bool_::task_bool___lambda_10e63c565a890213803308da632df03c___ @ 0x1801F0390 (Concurrency--task_bool_--task_bool___lambda_10e63c565a890213803308da632df03c___.c)
 *     Concurrency::task_bool_::task_bool___lambda_d3370a4c1ba65caf45b834b422319ae7___ @ 0x1801F0830 (Concurrency--task_bool_--task_bool___lambda_d3370a4c1ba65caf45b834b422319ae7___.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18003A4CC (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??2@YAPEAX_K@Z @ 0x1800B7A64 (--2@YAPEAX_K@Z.c)
 *     ?_Reset0@?$_Ptr_base@VCCrashDetector@@@std@@QEAAXPEAVCCrashDetector@@PEAV_Ref_count_base@2@@Z @ 0x18013BF20 (-_Reset0@-$_Ptr_base@VCCrashDetector@@@std@@QEAAXPEAVCCrashDetector@@PEAV_Ref_count_base@2@@Z.c)
 *     ??$?0AEAPEAV_CancellationTokenState@details@pplx@@AEAUscheduler_ptr@Concurrency@@@?$_Ref_count_obj@U?$_Task_impl@_N@details@Concurrency@@@std@@QEAA@AEAPEAV_CancellationTokenState@details@pplx@@AEAUscheduler_ptr@Concurrency@@@Z @ 0x1801F025C (--$-0AEAPEAV_CancellationTokenState@details@pplx@@AEAUscheduler_ptr@Concurrency@@@-_ea_1801F025C.c)
 *     ??0?$shared_ptr@Uscheduler_interface@Concurrency@@@std@@QEAA@AEBV01@@Z @ 0x1801F3308 (--0-$shared_ptr@Uscheduler_interface@Concurrency@@@std@@QEAA@AEBV01@@Z.c)
 *     ?_RegisterCallback@_CancellationTokenState@details@pplx@@QEAAXPEAV_CancellationTokenRegistration@23@@Z @ 0x180200F68 (-_RegisterCallback@_CancellationTokenState@details@pplx@@QEAAXPEAV_CancellationTokenRegistration.c)
 */

// Hidden C++ exception states: #wind=5
void __fastcall Concurrency::task<bool>::_CreateImpl(__int64 *a1, __int64 a2, __int64 *a3)
{
  void *v6; // rax
  __int128 v7; // rax
  std::_Ref_count_base *v8; // rcx
  __int64 v9; // rdi
  pplx::details::_CancellationTokenState *v10; // r14
  volatile __int32 *v11; // rax
  struct pplx::details::_CancellationTokenRegistration *v12; // rbx
  std::_Ref_count_base *v13; // rcx
  __int128 v14; // [rsp+28h] [rbp-30h] BYREF
  __int64 v15; // [rsp+38h] [rbp-20h] BYREF
  std::_Ref_count_base *v16; // [rsp+40h] [rbp-18h]
  __int64 v17; // [rsp+48h] [rbp-10h]
  __int64 v18; // [rsp+98h] [rbp+40h] BYREF
  __int64 *v19; // [rsp+A0h] [rbp+48h]
  volatile __int32 *v20; // [rsp+A8h] [rbp+50h]

  v19 = a3;
  std::shared_ptr<Concurrency::scheduler_interface>::shared_ptr<Concurrency::scheduler_interface>(&v15, a3);
  v17 = a3[2];
  v20 = (volatile __int32 *)&v15;
  v18 = a2;
  v6 = operator new(0xB8uLL);
  *(_QWORD *)&v14 = v6;
  if ( v6 )
    v6 = (void *)std::_Ref_count_obj<Concurrency::details::_Task_impl<bool>>::_Ref_count_obj<Concurrency::details::_Task_impl<bool>>(
                   (__int64)v6,
                   &v18,
                   (__int64)&v15);
  v14 = 0LL;
  std::_Ptr_base<CCrashDetector>::_Reset0(&v14, (__int64)v6 + 16, (__int64)v6);
  if ( v16 )
    std::_Ref_count_base::_Decref(v16);
  v7 = v14;
  v14 = 0uLL;
  v8 = (std::_Ref_count_base *)a1[1];
  *(_OWORD *)a1 = v7;
  if ( v8 )
    std::_Ref_count_base::_Decref(v8);
  if ( a2 != 2 )
  {
    v9 = *a1;
    v10 = *(pplx::details::_CancellationTokenState **)(v9 + 112);
    v11 = (volatile __int32 *)operator new(0x38uLL);
    v12 = (struct pplx::details::_CancellationTokenRegistration *)v11;
    v20 = v11;
    if ( v11 )
    {
      *(_QWORD *)v11 = &pplx::details::_RefCounterBase::`vftable';
      _InterlockedExchange(v11 + 2, 1);
      *(_QWORD *)v11 = &pplx::details::_CancellationTokenRegistration::`vftable';
      _InterlockedExchange(v11 + 4, 3);
      *((_QWORD *)v11 + 4) = 0LL;
      *(_QWORD *)v11 = &pplx::details::CancellationTokenRegistration_TaskProc::`vftable';
      *((_QWORD *)v11 + 5) = Concurrency::details::_Task_impl_base::_CancelViaToken;
      *((_QWORD *)v11 + 6) = v9;
    }
    else
    {
      v12 = 0LL;
    }
    pplx::details::_CancellationTokenState::_RegisterCallback(v10, v12);
    *(_QWORD *)(v9 + 120) = v12;
  }
  v13 = (std::_Ref_count_base *)a3[1];
  if ( v13 )
    std::_Ref_count_base::_Decref(v13);
}
