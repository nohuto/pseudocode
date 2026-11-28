/*
 * XREFs of ??$?0V_lambda_afe60091c43ed97ea6525f763b68dadb_@@@?$task@V?$cloud_store_data@UBlueLightReductionState@BlueLightReduction@Data@Windows@@@wil@@@Concurrency@@QEAA@V_lambda_afe60091c43ed97ea6525f763b68dadb_@@@Z @ 0x1800562A8
 * Callers:
 *     ??R_lambda_410179125f3cbf00c0ad13886e998b4f_@@QEAA?AV?$task@V?$cloud_store_data@UBlueLightReductionState@BlueLightReduction@Data@Windows@@@wil@@@Concurrency@@XZ @ 0x180053A70 (--R_lambda_410179125f3cbf00c0ad13886e998b4f_@@QEAA-AV-$task@V-$cloud_store_data@UBlueLightReduct.c)
 * Callees:
 *     ??0?$shared_ptr@U?$_Task_impl@E@details@Concurrency@@@std@@QEAA@AEBV01@@Z @ 0x180033684 (--0-$shared_ptr@U-$_Task_impl@E@details@Concurrency@@@std@@QEAA@AEBV01@@Z.c)
 *     ??0task_options@Concurrency@@QEAA@XZ @ 0x18004EA38 (--0task_options@Concurrency@@QEAA@XZ.c)
 *     ?_RegisterCancellation@_Task_impl_base@details@Concurrency@@QEAAXXZ @ 0x18004EE54 (-_RegisterCancellation@_Task_impl_base@details@Concurrency@@QEAAXXZ.c)
 *     ?_ScheduleTask@_Task_impl_base@details@Concurrency@@QEAAXPEAV_UnrealizedChore@2pplx@@W4_TaskInliningMode@Custom@@@Z @ 0x18004EF20 (-_ScheduleTask@_Task_impl_base@details@Concurrency@@QEAAXPEAV_UnrealizedChore@2pplx@@W4_TaskInli.c)
 *     ??1task_options@Concurrency@@QEAA@XZ @ 0x18004F384 (--1task_options@Concurrency@@QEAA@XZ.c)
 *     ??1cloud_store@wil@@QEAA@XZ @ 0x18004FB30 (--1cloud_store@wil@@QEAA@XZ.c)
 *     ??1validated_data_reference@cloud_store@wil@@QEAA@XZ @ 0x180053F78 (--1validated_data_reference@cloud_store@wil@@QEAA@XZ.c)
 *     ??0_lambda_1c1e762971aec1b5368d5fda6d3537c1_@@QEAA@AEBV0@@Z @ 0x1800567B0 (--0_lambda_1c1e762971aec1b5368d5fda6d3537c1_@@QEAA@AEBV0@@Z.c)
 *     ??$?0AEAPEAV_CancellationTokenState@details@pplx@@AEAUscheduler_ptr@Concurrency@@@?$_Ref_count_obj@U?$_Task_impl@V?$cloud_store_data@UBlueLightReductionState@BlueLightReduction@Data@Windows@@@wil@@@details@Concurrency@@@std@@QEAA@AEAPEAV_CancellationTokenState@details@pplx@@AEAUscheduler_ptr@Concurrency@@@Z @ 0x180058000 (--$-0AEAPEAV_CancellationTokenState@details@pplx@@AEAUscheduler_ptr@Concurrency@@@-$_Ref_count_o.c)
 *     ??2@YAPEAX_K@Z @ 0x180236298 (--2@YAPEAX_K@Z.c)
 *     __security_check_cookie @ 0x180236BA0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18023BA10 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=11
__int64 __fastcall Concurrency::task<wil::cloud_store_data<Windows::Data::BlueLightReduction::BlueLightReductionState>>::task<wil::cloud_store_data<Windows::Data::BlueLightReduction::BlueLightReductionState>>(
        __int64 a1,
        __int64 a2)
{
  _lambda_1c1e762971aec1b5368d5fda6d3537c1_ *v4; // rax
  char *v5; // rbx
  __int64 v6; // rdi
  _QWORD *v7; // rax
  __int64 v8; // r15
  volatile signed __int32 *v9; // r14
  __int64 v10; // r14
  volatile signed __int32 *v11; // rdi
  _lambda_1c1e762971aec1b5368d5fda6d3537c1_ *v12; // rax
  char *v13; // rbx
  _QWORD *v14; // rbx
  __int64 v16; // [rsp+28h] [rbp-E0h] BYREF
  __int64 v17; // [rsp+30h] [rbp-D8h]
  _QWORD *v18; // [rsp+38h] [rbp-D0h]
  __int64 v19; // [rsp+40h] [rbp-C8h] BYREF
  volatile signed __int32 *v20; // [rsp+48h] [rbp-C0h]
  __int64 v21; // [rsp+50h] [rbp-B8h]
  __int64 v22; // [rsp+58h] [rbp-B0h]
  __int64 v23; // [rsp+60h] [rbp-A8h]
  __int64 v24; // [rsp+68h] [rbp-A0h] BYREF
  volatile signed __int32 *v25; // [rsp+70h] [rbp-98h]
  __int64 v26; // [rsp+78h] [rbp-90h]
  __int64 v27[3]; // [rsp+80h] [rbp-88h] BYREF
  volatile signed __int32 *v28; // [rsp+98h] [rbp-70h]
  __int64 v29; // [rsp+B0h] [rbp-58h]
  __int64 v30; // [rsp+B8h] [rbp-50h]
  __int64 v31; // [rsp+C0h] [rbp-48h]
  __int64 *v32; // [rsp+C8h] [rbp-40h]
  volatile signed __int32 *v33; // [rsp+D0h] [rbp-38h]
  char v34[216]; // [rsp+D8h] [rbp-30h] BYREF
  char v35[216]; // [rsp+1B0h] [rbp+A8h] BYREF
  __int64 v36; // [rsp+288h] [rbp+180h]
  _UNKNOWN *retaddr; // [rsp+2D0h] [rbp+1C8h]

  v30 = -2LL;
  v31 = a1;
  v36 = a2;
  LODWORD(v17) = 0;
  *(_QWORD *)a1 = 0LL;
  *(_QWORD *)(a1 + 8) = 0LL;
  Concurrency::task_options::task_options((Concurrency::task_options *)v27);
  v4 = _lambda_1c1e762971aec1b5368d5fda6d3537c1_::_lambda_1c1e762971aec1b5368d5fda6d3537c1_(
         (_lambda_1c1e762971aec1b5368d5fda6d3537c1_ *)v34,
         (const struct _lambda_1c1e762971aec1b5368d5fda6d3537c1_ *)a2);
  v5 = (char *)v4 + 40;
  if ( *((_QWORD *)v4 + 26) >= 0x10uLL )
    operator delete(*((void **)v4 + 23));
  *((_QWORD *)v5 + 21) = 15LL;
  *((_QWORD *)v5 + 20) = 0LL;
  v5[144] = 0;
  wil::cloud_store::validated_data_reference::~validated_data_reference((void **)v5 + 5);
  wil::cloud_store::~cloud_store((wil::cloud_store *)v5);
  std::shared_ptr<Concurrency::details::_Task_impl<unsigned char>>::shared_ptr<Concurrency::details::_Task_impl<unsigned char>>(
    &v19,
    v27);
  v21 = v27[2];
  v32 = &v19;
  if ( v28 )
    _InterlockedExchangeAdd(v28 + 2, 1u);
  v6 = (__int64)v28;
  v33 = v28;
  if ( !v28 )
    v6 = 2LL;
  std::shared_ptr<Concurrency::details::_Task_impl<unsigned char>>::shared_ptr<Concurrency::details::_Task_impl<unsigned char>>(
    &v24,
    &v19);
  v26 = v21;
  v16 = v6;
  v7 = operator new(0xE0uLL);
  v18 = v7;
  if ( v7 )
    v8 = std::_Ref_count_obj<Concurrency::details::_Task_impl<wil::cloud_store_data<Windows::Data::BlueLightReduction::BlueLightReductionState>>>::_Ref_count_obj<Concurrency::details::_Task_impl<wil::cloud_store_data<Windows::Data::BlueLightReduction::BlueLightReductionState>>>(
           v7,
           &v16,
           &v24);
  else
    v8 = 0LL;
  v23 = v8;
  v22 = v8 + 16;
  LODWORD(v17) = 1;
  v9 = v25;
  if ( v25 )
  {
    if ( _InterlockedExchangeAdd(v25 + 2, 0xFFFFFFFF) == 1 )
    {
      (**(void (__fastcall ***)(volatile signed __int32 *))v9)(v9);
      if ( _InterlockedExchangeAdd(v9 + 3, 0xFFFFFFFF) == 1 )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 8LL))(v9);
    }
  }
  v23 = 0LL;
  v22 = 0LL;
  v29 = *(_QWORD *)(a1 + 8);
  v10 = v29;
  *(_QWORD *)(a1 + 8) = v8;
  *(_QWORD *)a1 = v8 + 16;
  if ( v10 )
  {
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v10 + 8), 0xFFFFFFFF) == 1 )
    {
      (**(void (__fastcall ***)(__int64))v29)(v29);
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v10 + 12), 0xFFFFFFFF) == 1 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v29 + 8LL))(v29);
    }
  }
  if ( v6 != 2 )
    Concurrency::details::_Task_impl_base::_RegisterCancellation(*(Concurrency::details::_Task_impl_base **)a1);
  v11 = v20;
  if ( v20 )
  {
    if ( _InterlockedExchangeAdd(v20 + 2, 0xFFFFFFFF) == 1 )
    {
      (**(void (__fastcall ***)(volatile signed __int32 *))v11)(v11);
      if ( _InterlockedExchangeAdd(v11 + 3, 0xFFFFFFFF) == 1 )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v11 + 8LL))(v11);
    }
  }
  if ( v28 && _InterlockedExchangeAdd(v28 + 2, 0xFFFFFFFF) == 1 )
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v28 + 8LL))(v28);
  *(_QWORD *)(*(_QWORD *)a1 + 152LL) = retaddr;
  v12 = _lambda_1c1e762971aec1b5368d5fda6d3537c1_::_lambda_1c1e762971aec1b5368d5fda6d3537c1_(
          (_lambda_1c1e762971aec1b5368d5fda6d3537c1_ *)v35,
          (const struct _lambda_1c1e762971aec1b5368d5fda6d3537c1_ *)a2);
  v13 = (char *)v12 + 40;
  if ( *((_QWORD *)v12 + 26) >= 0x10uLL )
    operator delete(*((void **)v12 + 23));
  *((_QWORD *)v13 + 21) = 15LL;
  *((_QWORD *)v13 + 20) = 0LL;
  v13[144] = 0;
  wil::cloud_store::validated_data_reference::~validated_data_reference((void **)v13 + 5);
  wil::cloud_store::~cloud_store((wil::cloud_store *)v13);
  *(_BYTE *)(*(_QWORD *)a1 + 20LL) = 0;
  *(_BYTE *)(*(_QWORD *)a1 + 22LL) = 0;
  v14 = operator new(0x100uLL);
  v18 = v14;
  if ( v14 )
  {
    *v14 = &Concurrency::details::_PPLTaskHandle<wil::cloud_store_save_result,Concurrency::task<wil::cloud_store_save_result>::_InitialTaskHandle<wil::cloud_store_save_result,_lambda_488a2379e7ac30262845dd5c45e1054b_,Concurrency::details::_TypeSelectorNoAsync>,pplx::details::_UnrealizedChore>::`vftable';
    std::shared_ptr<Concurrency::details::_Task_impl<unsigned char>>::shared_ptr<Concurrency::details::_Task_impl<unsigned char>>(
      v14 + 3,
      (__int64 *)a1);
    v14[1] = pplx::details::_UnrealizedChore::_InvokeBridge<Concurrency::details::_PPLTaskHandle<wil::cloud_store_data<Windows::Data::BlueLightReduction::BlueLightReductionState>,Concurrency::task<wil::cloud_store_data<Windows::Data::BlueLightReduction::BlueLightReductionState>>::_InitialTaskHandle<wil::cloud_store_data<Windows::Data::BlueLightReduction::BlueLightReductionState>,_lambda_afe60091c43ed97ea6525f763b68dadb_,Concurrency::details::_TypeSelectorNoAsync>,pplx::details::_UnrealizedChore>>;
    *((_BYTE *)v14 + 16) = 1;
    *v14 = &Concurrency::task<wil::cloud_store_data<Windows::Data::Input::RadialControllerSettingsCache>>::_InitialTaskHandle<wil::cloud_store_data<Windows::Data::Input::RadialControllerSettingsCache>,_lambda_9ec3d86887f4be16a2220abaeed64b3b_,Concurrency::details::_TypeSelectorNoAsync>::`vftable';
    _lambda_1c1e762971aec1b5368d5fda6d3537c1_::_lambda_1c1e762971aec1b5368d5fda6d3537c1_(
      (_lambda_1c1e762971aec1b5368d5fda6d3537c1_ *)(v14 + 5),
      (const struct _lambda_1c1e762971aec1b5368d5fda6d3537c1_ *)a2);
  }
  else
  {
    v14 = 0LL;
  }
  Concurrency::details::_Task_impl_base::_ScheduleTask(*(_QWORD *)a1, (__int64)v14, 0);
  Concurrency::task_options::~task_options((Concurrency::task_options *)v27);
  if ( *(_QWORD *)(a2 + 208) >= 0x10uLL )
    operator delete(*(void **)(a2 + 184));
  *(_QWORD *)(a2 + 208) = 15LL;
  *(_QWORD *)(a2 + 200) = 0LL;
  *(_BYTE *)(a2 + 184) = 0;
  wil::cloud_store::validated_data_reference::~validated_data_reference((void **)(a2 + 80));
  wil::cloud_store::~cloud_store((wil::cloud_store *)(a2 + 40));
  return a1;
}
