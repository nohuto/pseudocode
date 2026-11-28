/*
 * XREFs of ?_CreateImpl@?$task@E@Concurrency@@QEAAXPEAV_CancellationTokenState@details@pplx@@Uscheduler_ptr@2@@Z @ 0x1800D63CC
 * Callers:
 *     Concurrency::task_void_::task_void___lambda_8b59e9fea287441c9f24b7cbbb7115d6___ @ 0x180062630 (Concurrency--task_void_--task_void___lambda_8b59e9fea287441c9f24b7cbbb7115d6___.c)
 *     Concurrency::task_void_::task_void___lambda_91a0b82df6779c4125b92fdfa74fdac6___ @ 0x1800631BC (Concurrency--task_void_--task_void___lambda_91a0b82df6779c4125b92fdfa74fdac6___.c)
 *     Concurrency::task_void_::task_void___lambda_a8664e70974eb7ec4c11e8ca1cda8c3e___ @ 0x1800632DC (Concurrency--task_void_--task_void___lambda_a8664e70974eb7ec4c11e8ca1cda8c3e___.c)
 *     Concurrency::task_void_::task_void___lambda_b9c05e71b9388a44223d0384fc7f3fe7___ @ 0x1800633FC (Concurrency--task_void_--task_void___lambda_b9c05e71b9388a44223d0384fc7f3fe7___.c)
 *     ?_CreateImpl@?$task@X@Concurrency@@QEAAXPEAV_CancellationTokenState@details@pplx@@Uscheduler_ptr@2@@Z @ 0x1800D6554 (-_CreateImpl@-$task@X@Concurrency@@QEAAXPEAV_CancellationTokenState@details@pplx@@Uscheduler_ptr.c)
 *     Concurrency::task_void_::task_void___lambda_05c8e75cd69bad7926271c4f6803d06d___ @ 0x180140EE8 (Concurrency--task_void_--task_void___lambda_05c8e75cd69bad7926271c4f6803d06d___.c)
 *     Concurrency::task_void_::task_void___lambda_28234a5da7300f4b318342b252b5c4b8___ @ 0x180141010 (Concurrency--task_void_--task_void___lambda_28234a5da7300f4b318342b252b5c4b8___.c)
 *     Concurrency::task_void_::task_void___lambda_67376dacdcbc8defca871dffbe4ae28f___ @ 0x180141138 (Concurrency--task_void_--task_void___lambda_67376dacdcbc8defca871dffbe4ae28f___.c)
 *     ??$?0V?$task_completion_event@E@Concurrency@@@?$task@E@Concurrency@@QEAA@V?$task_completion_event@E@1@AEBVtask_options@1@@Z @ 0x180141260 (--$-0V-$task_completion_event@E@Concurrency@@@-$task@E@Concurrency@@QEAA@V-$task_completion_even.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180014960 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??2@YAPEAX_K@Z @ 0x180018CF4 (--2@YAPEAX_K@Z.c)
 *     ??4?$shared_ptr@VCKeyboardLayoutData@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x1800B7ED8 (--4-$shared_ptr@VCKeyboardLayoutData@@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?_Reset0@?$_Ptr_base@VCHandWritingData@@@std@@QEAAXPEAVCHandWritingData@@PEAV_Ref_count_base@2@@Z @ 0x1800CC29C (-_Reset0@-$_Ptr_base@VCHandWritingData@@@std@@QEAAXPEAVCHandWritingData@@PEAV_Ref_count_base@2@@.c)
 *     ??$?0AEAPEAV_CancellationTokenState@details@pplx@@AEAUscheduler_ptr@Concurrency@@@?$_Ref_count_obj@U?$_Task_impl@E@details@Concurrency@@@std@@QEAA@AEAPEAV_CancellationTokenState@details@pplx@@AEAUscheduler_ptr@Concurrency@@@Z @ 0x1800D05D4 (--$-0AEAPEAV_CancellationTokenState@details@pplx@@AEAUscheduler_ptr@Concurrency@@@-_ea_1800D05D4.c)
 *     ??0?$shared_ptr@Uscheduler_interface@Concurrency@@@std@@QEAA@AEBV01@@Z @ 0x1800D06E0 (--0-$shared_ptr@Uscheduler_interface@Concurrency@@@std@@QEAA@AEBV01@@Z.c)
 *     ??1?$task@V?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@@Concurrency@@QEAA@XZ @ 0x1800D1BD4 (--1-$task@V-$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@@Concurre.c)
 *     ?_RegisterCallback@_CancellationTokenState@details@pplx@@QEAAXPEAV_CancellationTokenRegistration@23@@Z @ 0x1800D6A7C (-_RegisterCallback@_CancellationTokenState@details@pplx@@QEAAXPEAV_CancellationTokenRegistration.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall Concurrency::task<unsigned char>::_CreateImpl(__int64 *a1, __int64 a2, __int64 *a3)
{
  void *v6; // rax
  __int64 v7; // rdi
  pplx::details::_CancellationTokenState *v8; // r14
  volatile __int32 *v9; // rax
  struct pplx::details::_CancellationTokenRegistration *v10; // rbx
  std::_Ref_count_base *v11; // rcx
  std::_Ref_count_base *v12[2]; // [rsp+28h] [rbp-28h] BYREF
  _QWORD v13[3]; // [rsp+38h] [rbp-18h] BYREF
  __int64 v14; // [rsp+88h] [rbp+38h] BYREF
  __int64 *v15; // [rsp+90h] [rbp+40h]
  volatile __int32 *v16; // [rsp+98h] [rbp+48h]

  v15 = a3;
  std::shared_ptr<Concurrency::scheduler_interface>::shared_ptr<Concurrency::scheduler_interface>(v13, a3);
  v13[2] = a3[2];
  v16 = (volatile __int32 *)v13;
  v14 = a2;
  v6 = operator new(0xB8uLL);
  if ( v6 )
    v6 = (void *)std::_Ref_count_obj<Concurrency::details::_Task_impl<unsigned char>>::_Ref_count_obj<Concurrency::details::_Task_impl<unsigned char>>(
                   (__int64)v6,
                   &v14,
                   (__int64)v13);
  *(_OWORD *)v12 = 0LL;
  std::_Ptr_base<CHandWritingData>::_Reset0(v12, (__int64)v6 + 16, (__int64)v6);
  Concurrency::task<wil::cloud_store_data<Windows::Data::Input::RadialControllerSettingsCache>>::~task<wil::cloud_store_data<Windows::Data::Input::RadialControllerSettingsCache>>((__int64)v13);
  std::shared_ptr<CKeyboardLayoutData>::operator=(a1, (__int64 *)v12);
  if ( v12[1] )
    std::_Ref_count_base::_Decref(v12[1]);
  if ( a2 != 2 )
  {
    v7 = *a1;
    v8 = *(pplx::details::_CancellationTokenState **)(v7 + 112);
    v9 = (volatile __int32 *)operator new(0x38uLL);
    v10 = (struct pplx::details::_CancellationTokenRegistration *)v9;
    v16 = v9;
    if ( v9 )
    {
      *(_QWORD *)v9 = &pplx::details::_RefCounterBase::`vftable';
      _InterlockedExchange(v9 + 2, 1);
      *(_QWORD *)v9 = &pplx::details::_CancellationTokenRegistration::`vftable';
      _InterlockedExchange(v9 + 4, 3);
      *((_QWORD *)v9 + 4) = 0LL;
      *(_QWORD *)v9 = &pplx::details::CancellationTokenRegistration_TaskProc::`vftable';
      *((_QWORD *)v9 + 5) = Concurrency::details::_Task_impl_base::_CancelViaToken;
      *((_QWORD *)v9 + 6) = v7;
    }
    else
    {
      v10 = 0LL;
    }
    pplx::details::_CancellationTokenState::_RegisterCallback(v8, v10);
    *(_QWORD *)(v7 + 120) = v10;
  }
  v11 = (std::_Ref_count_base *)a3[1];
  if ( v11 )
    std::_Ref_count_base::_Decref(v11);
}
