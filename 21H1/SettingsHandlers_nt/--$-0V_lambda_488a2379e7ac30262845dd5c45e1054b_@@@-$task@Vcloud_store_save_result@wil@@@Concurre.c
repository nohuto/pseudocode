/*
 * XREFs of ??$?0V_lambda_488a2379e7ac30262845dd5c45e1054b_@@@?$task@Vcloud_store_save_result@wil@@@Concurrency@@QEAA@V_lambda_488a2379e7ac30262845dd5c45e1054b_@@@Z @ 0x1800E8BDC
 * Callers:
 *     ??R_lambda_7d3919f946527ccb00d6d4cd877a79af_@@QEAA?AV?$task@Vcloud_store_save_result@wil@@@Concurrency@@XZ @ 0x1800E7728 (--R_lambda_7d3919f946527ccb00d6d4cd877a79af_@@QEAA-AV-$task@Vcloud_store_save_result@wil@@@Concu.c)
 * Callees:
 *     ??0?$shared_ptr@U?$_Task_impl@E@details@Concurrency@@@std@@QEAA@AEBV01@@Z @ 0x18002DF74 (--0-$shared_ptr@U-$_Task_impl@E@details@Concurrency@@@std@@QEAA@AEBV01@@Z.c)
 *     ??0task_options@Concurrency@@QEAA@XZ @ 0x18004C778 (--0task_options@Concurrency@@QEAA@XZ.c)
 *     ?_ScheduleTask@_Task_impl_base@details@Concurrency@@QEAAXPEAV_UnrealizedChore@2pplx@@W4_TaskInliningMode@Custom@@@Z @ 0x18004CC60 (-_ScheduleTask@_Task_impl_base@details@Concurrency@@QEAAXPEAV_UnrealizedChore@2pplx@@W4_TaskInli.c)
 *     ??1task_options@Concurrency@@QEAA@XZ @ 0x18004D0C4 (--1task_options@Concurrency@@QEAA@XZ.c)
 *     ??1_lambda_fb44d0920ac0e1870d6ed40e337554fa_@@QEAA@XZ @ 0x1800E7CC8 (--1_lambda_fb44d0920ac0e1870d6ed40e337554fa_@@QEAA@XZ.c)
 *     ??0_lambda_fb44d0920ac0e1870d6ed40e337554fa_@@QEAA@AEBV0@@Z @ 0x1800E840C (--0_lambda_fb44d0920ac0e1870d6ed40e337554fa_@@QEAA@AEBV0@@Z.c)
 *     ?_CreateImpl@?$task@Vcloud_store_save_result@wil@@@Concurrency@@QEAAXPEAV_CancellationTokenState@details@pplx@@Uscheduler_ptr@2@@Z @ 0x1800E9284 (-_CreateImpl@-$task@Vcloud_store_save_result@wil@@@Concurrency@@QEAAXPEAV_CancellationTokenState.c)
 *     ??2@YAPEAX_K@Z @ 0x180234A18 (--2@YAPEAX_K@Z.c)
 *     __security_check_cookie @ 0x180235320 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18023A190 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=7
__int64 *__fastcall Concurrency::task<wil::cloud_store_save_result>::task<wil::cloud_store_save_result>(
        __int64 *a1,
        void **a2)
{
  volatile signed __int32 *v4; // rbx
  __int64 v5; // rdx
  char *v6; // rbx
  __int64 v8[3]; // [rsp+30h] [rbp-D8h] BYREF
  volatile signed __int32 *v9; // [rsp+48h] [rbp-C0h]
  _QWORD v10[6]; // [rsp+58h] [rbp-B0h] BYREF
  __int128 v11; // [rsp+88h] [rbp-80h]
  __int128 v12; // [rsp+98h] [rbp-70h]
  char v13; // [rsp+A8h] [rbp-60h]
  void *v14[27]; // [rsp+B0h] [rbp-58h] BYREF
  __int128 v15; // [rsp+188h] [rbp+80h]
  __int128 v16; // [rsp+198h] [rbp+90h]
  char v17; // [rsp+1A8h] [rbp+A0h]
  void *v18[28]; // [rsp+1B0h] [rbp+A8h] BYREF
  _UNKNOWN *retaddr; // [rsp+2B0h] [rbp+1A8h]

  v10[3] = -2LL;
  v10[4] = a1;
  v18[27] = a2;
  *a1 = 0LL;
  a1[1] = 0LL;
  Concurrency::task_options::task_options((Concurrency::task_options *)v8);
  v11 = *(_OWORD *)a2;
  v12 = *((_OWORD *)a2 + 1);
  v13 = *((_BYTE *)a2 + 32);
  _lambda_fb44d0920ac0e1870d6ed40e337554fa_::_lambda_fb44d0920ac0e1870d6ed40e337554fa_(
    (_lambda_fb44d0920ac0e1870d6ed40e337554fa_ *)v14,
    a2 + 5);
  _lambda_fb44d0920ac0e1870d6ed40e337554fa_::~_lambda_fb44d0920ac0e1870d6ed40e337554fa_(v14);
  std::shared_ptr<Concurrency::details::_Task_impl<unsigned char>>::shared_ptr<Concurrency::details::_Task_impl<unsigned char>>(
    v10,
    v8);
  v10[2] = v8[2];
  v4 = v9;
  if ( v9 )
  {
    _InterlockedExchangeAdd(v9 + 2, 1u);
    v4 = v9;
  }
  v5 = (__int64)v4;
  if ( !v4 )
    v5 = 2LL;
  Concurrency::task<wil::cloud_store_save_result>::_CreateImpl(a1, v5, v10);
  if ( v4 && _InterlockedExchangeAdd(v4 + 2, 0xFFFFFFFF) == 1 )
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 8LL))(v9);
  *(_QWORD *)(*a1 + 152) = retaddr;
  v15 = *(_OWORD *)a2;
  v16 = *((_OWORD *)a2 + 1);
  v17 = *((_BYTE *)a2 + 32);
  _lambda_fb44d0920ac0e1870d6ed40e337554fa_::_lambda_fb44d0920ac0e1870d6ed40e337554fa_(
    (_lambda_fb44d0920ac0e1870d6ed40e337554fa_ *)v18,
    a2 + 5);
  _lambda_fb44d0920ac0e1870d6ed40e337554fa_::~_lambda_fb44d0920ac0e1870d6ed40e337554fa_(v18);
  *(_BYTE *)(*a1 + 20) = 0;
  *(_BYTE *)(*a1 + 22) = 0;
  v6 = (char *)operator new(0x128uLL);
  if ( v6 )
  {
    *(_QWORD *)v6 = &Concurrency::details::_PPLTaskHandle<wil::cloud_store_save_result,Concurrency::task<wil::cloud_store_save_result>::_InitialTaskHandle<wil::cloud_store_save_result,_lambda_488a2379e7ac30262845dd5c45e1054b_,Concurrency::details::_TypeSelectorNoAsync>,pplx::details::_UnrealizedChore>::`vftable';
    std::shared_ptr<Concurrency::details::_Task_impl<unsigned char>>::shared_ptr<Concurrency::details::_Task_impl<unsigned char>>(
      (_QWORD *)v6 + 3,
      a1);
    *((_QWORD *)v6 + 1) = pplx::details::_UnrealizedChore::_InvokeBridge<Concurrency::details::_PPLTaskHandle<wil::cloud_store_save_result,Concurrency::task<wil::cloud_store_save_result>::_InitialTaskHandle<wil::cloud_store_save_result,_lambda_488a2379e7ac30262845dd5c45e1054b_,Concurrency::details::_TypeSelectorNoAsync>,pplx::details::_UnrealizedChore>>;
    v6[16] = 1;
    *(_QWORD *)v6 = &Concurrency::task<wil::cloud_store_save_result>::_InitialTaskHandle<wil::cloud_store_save_result,_lambda_488a2379e7ac30262845dd5c45e1054b_,Concurrency::details::_TypeSelectorNoAsync>::`vftable';
    v10[5] = v6 + 40;
    *(_OWORD *)(v6 + 40) = *(_OWORD *)a2;
    *(_OWORD *)(v6 + 56) = *((_OWORD *)a2 + 1);
    v6[72] = *((_BYTE *)a2 + 32);
    _lambda_fb44d0920ac0e1870d6ed40e337554fa_::_lambda_fb44d0920ac0e1870d6ed40e337554fa_(
      (_lambda_fb44d0920ac0e1870d6ed40e337554fa_ *)(v6 + 80),
      a2 + 5);
  }
  else
  {
    v6 = 0LL;
  }
  Concurrency::details::_Task_impl_base::_ScheduleTask(*a1, (__int64)v6, 0);
  Concurrency::task_options::~task_options((Concurrency::task_options *)v8);
  _lambda_fb44d0920ac0e1870d6ed40e337554fa_::~_lambda_fb44d0920ac0e1870d6ed40e337554fa_(a2 + 5);
  return a1;
}
