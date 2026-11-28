/*
 * XREFs of ?_CreateImpl@?$task@V?$cloud_store_data@UBlueLightReductionState@BlueLightReduction@Data@Windows@@@wil@@@Concurrency@@QEAAXPEAV_CancellationTokenState@details@pplx@@Uscheduler_ptr@2@@Z @ 0x18003638C
 * Callers:
 *     Concurrency::task_wil::cloud_store_data_Windows::Data::BlueLightReduction::BlueLightReductionState___::task_wil::cloud_store_data_Windows::Data::BlueLightReduction::BlueLightReductionState_____lambda_afe60091c43ed97ea6525f763b68dadb___ @ 0x18002D128 (Concurrency--task_wil--cloud_store_data_Windows--Data--BlueLightReduction--BlueLightReductionSta.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800149C0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??2@YAPEAX_K@Z @ 0x180018D54 (--2@YAPEAX_K@Z.c)
 *     ?_Reset0@?$_Ptr_base@V?$function@$$A6AXW4BrailleInstallationStatus@Accessibility@SystemSettings@@J@Z@std@@@std@@QEAAXPEAV?$function@$$A6AXW4BrailleInstallationStatus@Accessibility@SystemSettings@@J@Z@2@PEAV_Ref_count_base@2@@Z @ 0x18002B250 (-_Reset0@-$_Ptr_base@V-$function@$$A6AXW4BrailleInstallationStatus@Accessibility@SystemSettings@.c)
 *     ??$?0AEAPEAV_CancellationTokenState@details@pplx@@AEAUscheduler_ptr@Concurrency@@@?$_Ref_count_obj@U?$_Task_impl@V?$cloud_store_data@UBlueLightReductionState@BlueLightReduction@Data@Windows@@@wil@@@details@Concurrency@@@std@@QEAA@AEAPEAV_CancellationTokenState@details@pplx@@AEAUscheduler_ptr@Concurrency@@@Z @ 0x18002CC4C (--$-0AEAPEAV_CancellationTokenState@details@pplx@@AEAUscheduler_ptr@Concurrency@@@-$_Ref_count_o.c)
 *     ??4?$shared_ptr@U?$_Task_impl@V?$cloud_store_data@UBlueLightReductionState@BlueLightReduction@Data@Windows@@@wil@@@details@Concurrency@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18003351C (--4-$shared_ptr@U-$_Task_impl@V-$cloud_store_data@UBlueLightReductionState@BlueLightReduction@Da.c)
 *     ??0scheduler_ptr@Concurrency@@QEAA@AEBU01@@Z @ 0x1800D54F0 (--0scheduler_ptr@Concurrency@@QEAA@AEBU01@@Z.c)
 *     ??1?$task@V?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@@Concurrency@@QEAA@XZ @ 0x1800D56D4 (--1-$task@V-$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@@Concurre.c)
 *     ?_RegisterCallback@_CancellationTokenState@details@pplx@@QEAAXPEAV_CancellationTokenRegistration@23@@Z @ 0x1800D7EDC (-_RegisterCallback@_CancellationTokenState@details@pplx@@QEAAXPEAV_CancellationTokenRegistration.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Concurrency::task<wil::cloud_store_data<Windows::Data::BlueLightReduction::BlueLightReductionState>>::_CreateImpl(
        __int64 *a1,
        __int64 a2,
        const struct Concurrency::scheduler_ptr *a3)
{
  const struct Concurrency::scheduler_ptr *v6; // rbx
  void *v7; // rax
  __int64 v8; // rdi
  pplx::details::_CancellationTokenState *v9; // rsi
  volatile __int32 *v10; // rax
  struct pplx::details::_CancellationTokenRegistration *v11; // rbx
  std::_Ref_count_base *v13[2]; // [rsp+28h] [rbp-28h] BYREF
  _BYTE v14[24]; // [rsp+38h] [rbp-18h] BYREF
  __int64 v15; // [rsp+88h] [rbp+38h] BYREF
  const struct Concurrency::scheduler_ptr *v16; // [rsp+90h] [rbp+40h]
  const struct Concurrency::scheduler_ptr *v17; // [rsp+98h] [rbp+48h]

  v16 = a3;
  v6 = (const struct Concurrency::scheduler_ptr *)Concurrency::scheduler_ptr::scheduler_ptr(
                                                    (Concurrency::scheduler_ptr *)v14,
                                                    a3);
  v17 = v6;
  v15 = a2;
  v7 = operator new(0xE0uLL);
  if ( v7 )
    v7 = (void *)std::_Ref_count_obj<Concurrency::details::_Task_impl<wil::cloud_store_data<Windows::Data::BlueLightReduction::BlueLightReductionState>>>::_Ref_count_obj<Concurrency::details::_Task_impl<wil::cloud_store_data<Windows::Data::BlueLightReduction::BlueLightReductionState>>>(
                   (__int64)v7,
                   &v15,
                   v6);
  *(_OWORD *)v13 = 0LL;
  std::_Ptr_base<std::function<void (enum SystemSettings::Accessibility::BrailleInstallationStatus,long)>>::_Reset0(
    v13,
    (__int64)v7 + 16,
    (__int64)v7);
  Concurrency::task<wil::cloud_store_data<Windows::Data::Input::RadialControllerSettingsCache>>::~task<wil::cloud_store_data<Windows::Data::Input::RadialControllerSettingsCache>>(v6);
  std::shared_ptr<Concurrency::details::_Task_impl<wil::cloud_store_data<Windows::Data::BlueLightReduction::BlueLightReductionState>>>::operator=(
    a1,
    (__int64 *)v13);
  if ( v13[1] )
    std::_Ref_count_base::_Decref(v13[1]);
  if ( a2 != 2 )
  {
    v8 = *a1;
    v9 = *(pplx::details::_CancellationTokenState **)(*a1 + 112);
    v10 = (volatile __int32 *)operator new(0x38uLL);
    v11 = (struct pplx::details::_CancellationTokenRegistration *)v10;
    v17 = (const struct Concurrency::scheduler_ptr *)v10;
    if ( v10 )
    {
      *(_QWORD *)v10 = &pplx::details::_RefCounterBase::`vftable';
      _InterlockedExchange(v10 + 2, 1);
      *(_QWORD *)v10 = &pplx::details::_CancellationTokenRegistration::`vftable';
      _InterlockedExchange(v10 + 4, 3);
      *((_QWORD *)v10 + 4) = 0LL;
      *(_QWORD *)v10 = &pplx::details::CancellationTokenRegistration_TaskProc::`vftable';
      *((_QWORD *)v10 + 5) = Concurrency::details::_Task_impl_base::_CancelViaToken;
      *((_QWORD *)v10 + 6) = v8;
    }
    else
    {
      v11 = 0LL;
    }
    pplx::details::_CancellationTokenState::_RegisterCallback(v9, v11);
    *(_QWORD *)(v8 + 120) = v11;
  }
  return Concurrency::task<wil::cloud_store_data<Windows::Data::Input::RadialControllerSettingsCache>>::~task<wil::cloud_store_data<Windows::Data::Input::RadialControllerSettingsCache>>(a3);
}
