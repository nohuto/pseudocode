/*
 * XREFs of ?DeleteUserDictionary@@YAJXZ @ 0x1800FB008
 * Callers:
 *     ?Invoke@CSpeechPersonalizationSetting@SpeechPrivacy@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x1800C8450 (-Invoke@CSpeechPersonalizationSetting@SpeechPrivacy@SystemSettings@@UEAAJPEAUHWND__@@@Z.c)
 *     ?SetValue@CInkTypePersonalizationSetting@SpeechPrivacy@SystemSettings@@UEAAJ_N@Z @ 0x1800C88D0 (-SetValue@CInkTypePersonalizationSetting@SpeechPrivacy@SystemSettings@@UEAAJ_N@Z.c)
 * Callees:
 *     ?wil_details_FeatureReporting_ReportUsageToService@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z @ 0x180047878 (-wil_details_FeatureReporting_ReportUsageToService@@YAXPEAUwil_details_FeatureReportingCache@@IH.c)
 *     ??0invalid_operation@pplx@@QEAA@PEBD@Z @ 0x18004C004 (--0invalid_operation@pplx@@QEAA@PEBD@Z.c)
 *     ??0task_options@Concurrency@@QEAA@XZ @ 0x18004C778 (--0task_options@Concurrency@@QEAA@XZ.c)
 *     ??1task_options@Concurrency@@QEAA@XZ @ 0x18004D0C4 (--1task_options@Concurrency@@QEAA@XZ.c)
 *     ?_Wait@_Task_impl_base@details@Concurrency@@QEAA?AW4task_group_status@3@XZ @ 0x1800F6390 (-_Wait@_Task_impl_base@details@Concurrency@@QEAA-AW4task_group_status@3@XZ.c)
 *     ??1?$vector@V?$task@X@Concurrency@@V?$allocator@V?$task@X@Concurrency@@@std@@@std@@QEAA@XZ @ 0x1800F6E4C (--1-$vector@V-$task@X@Concurrency@@V-$allocator@V-$task@X@Concurrency@@@std@@@std@@QEAA@XZ.c)
 *     ?push_back@?$vector@V?$task@X@Concurrency@@V?$allocator@V?$task@X@Concurrency@@@std@@@std@@QEAAX$$QEAV?$task@X@Concurrency@@@Z @ 0x1800F6EFC (-push_back@-$vector@V-$task@X@Concurrency@@V-$allocator@V-$task@X@Concurrency@@@std@@@std@@QEAAX.c)
 *     ?_Perform@?$_WhenAllImpl@XV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$task@X@Concurrency@@@std@@@std@@@std@@@details@Concurrency@@SA?AV?$task@X@3@AEBVtask_options@3@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$task@X@Concurrency@@@std@@@std@@@std@@1@Z @ 0x1800F7C78 (-_Perform@-$_WhenAllImpl@XV-$_Vector_iterator@V-$_Vector_val@U-$_Simple_types@V-$task@X@Concurre.c)
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_Fluency@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x1800FB874 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_Fluency@@@details@wil@@A.c)
 *     Concurrency::create_task__lambda_a8664e70974eb7ec4c11e8ca1cda8c3e___ @ 0x1800FB9D8 (Concurrency--create_task__lambda_a8664e70974eb7ec4c11e8ca1cda8c3e___.c)
 *     Concurrency::create_task__lambda_b9c05e71b9388a44223d0384fc7f3fe7___ @ 0x1800FBA08 (Concurrency--create_task__lambda_b9c05e71b9388a44223d0384fc7f3fe7___.c)
 *     Concurrency::create_task__lambda_91a0b82df6779c4125b92fdfa74fdac6___ @ 0x1800FBA38 (Concurrency--create_task__lambda_91a0b82df6779c4125b92fdfa74fdac6___.c)
 *     Concurrency::create_task__lambda_f1dbb7c63f6728a471796883cb1863c2___ @ 0x1800FBA68 (Concurrency--create_task__lambda_f1dbb7c63f6728a471796883cb1863c2___.c)
 *     ?CheckFluencyEngineInstalled@@YAHXZ @ 0x18021B988 (-CheckFluencyEngineInstalled@@YAHXZ.c)
 *     __security_check_cookie @ 0x180235320 (__security_check_cookie.c)
 *     _CxxThrowException_0 @ 0x1802358CC (_CxxThrowException_0.c)
 *     _guard_dispatch_icall_nop @ 0x18023A190 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=12
__int64 DeleteUserDictionary(void)
{
  Concurrency::task_options *v0; // r8
  __int64 v1; // rdx
  __int64 *task__lambda_a8664e70974eb7ec4c11e8ca1cda8c3e; // rdx
  volatile signed __int32 *v3; // rbx
  unsigned int v4; // r8d
  Concurrency::task_options *v5; // rax
  __int64 v6; // rdx
  __int64 *task__lambda_b9c05e71b9388a44223d0384fc7f3fe7; // rax
  volatile signed __int32 *v8; // rbx
  Concurrency::task_options *v9; // rax
  __int64 v10; // rdx
  __int64 *task__lambda_91a0b82df6779c4125b92fdfa74fdac6; // rax
  volatile signed __int32 *v12; // rbx
  Concurrency::task_options *v13; // rax
  __int64 v14; // rdx
  __int64 *task__lambda_f1dbb7c63f6728a471796883cb1863c2; // rax
  volatile signed __int32 *v16; // rbx
  Concurrency::task_options *v17; // rax
  volatile signed __int32 *v18; // rbx
  int v20; // [rsp+48h] [rbp-C0h] BYREF
  char v21; // [rsp+4Ch] [rbp-BCh]
  __int128 v22; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v23; // [rsp+60h] [rbp-A8h]
  __int64 v24; // [rsp+68h] [rbp-A0h]
  __int64 v25; // [rsp+70h] [rbp-98h] BYREF
  volatile signed __int32 *v26; // [rsp+78h] [rbp-90h]
  __int64 v27; // [rsp+80h] [rbp-88h]
  _BYTE v28[8]; // [rsp+88h] [rbp-80h] BYREF
  _BYTE v29[8]; // [rsp+90h] [rbp-78h] BYREF
  volatile signed __int32 *v30; // [rsp+98h] [rbp-70h]
  _BYTE v31[8]; // [rsp+A0h] [rbp-68h] BYREF
  volatile signed __int32 *v32; // [rsp+A8h] [rbp-60h]
  _BYTE v33[8]; // [rsp+B0h] [rbp-58h] BYREF
  volatile signed __int32 *v34; // [rsp+B8h] [rbp-50h]
  _BYTE v35[8]; // [rsp+C0h] [rbp-48h] BYREF
  volatile signed __int32 *v36; // [rsp+C8h] [rbp-40h]
  _BYTE v37[40]; // [rsp+D0h] [rbp-38h] BYREF
  _BYTE v38[40]; // [rsp+F8h] [rbp-10h] BYREF
  _BYTE v39[40]; // [rsp+120h] [rbp+18h] BYREF
  _BYTE v40[40]; // [rsp+148h] [rbp+40h] BYREF
  _BYTE v41[40]; // [rsp+170h] [rbp+68h] BYREF
  _BYTE pExceptionObject[56]; // [rsp+198h] [rbp+90h] BYREF

  v27 = -2LL;
  v22 = 0LL;
  v23 = 0LL;
  v0 = Concurrency::task_options::task_options((Concurrency::task_options *)v37);
  LOBYTE(v1) = 0;
  task__lambda_a8664e70974eb7ec4c11e8ca1cda8c3e = (__int64 *)Concurrency::create_task__lambda_a8664e70974eb7ec4c11e8ca1cda8c3e___(
                                                               v29,
                                                               v1,
                                                               v0);
  std::vector<Concurrency::task<void>>::push_back((__int64 *)&v22, task__lambda_a8664e70974eb7ec4c11e8ca1cda8c3e);
  v3 = v30;
  if ( v30 )
  {
    if ( _InterlockedExchangeAdd(v30 + 2, 0xFFFFFFFF) == 1 )
    {
      (**(void (__fastcall ***)(volatile signed __int32 *))v3)(v3);
      if ( _InterlockedExchangeAdd(v3 + 3, 0xFFFFFFFF) == 1 )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 8LL))(v3);
    }
  }
  Concurrency::task_options::~task_options((Concurrency::task_options *)v37);
  v4 = `wil::Feature<__WilFeatureTraits_Feature_Fluency>::GetImpl'::`2'::impl;
  if ( (`wil::Feature<__WilFeatureTraits_Feature_Fluency>::GetImpl'::`2'::impl & 2) == 0 )
  {
    v24 = *(_QWORD *)wil::details::FeatureImpl<__WilFeatureTraits_Feature_Fluency>::GetCachedFeatureEnabledState(
                       &`wil::Feature<__WilFeatureTraits_Feature_Fluency>::GetImpl'::`2'::impl,
                       v28);
    v4 = v24;
  }
  v20 = 0;
  v21 = 3;
  wil_details_FeatureReporting_ReportUsageToService(
    (signed __int32 *)&unk_1803A2C88,
    0xD00B58u,
    (v4 >> 8) & 1,
    (v4 >> 9) & 1,
    (const struct FEATURE_LOGGED_TRAITS *)&v20,
    1,
    3);
  if ( (unsigned int)CheckFluencyEngineInstalled() )
  {
    v5 = Concurrency::task_options::task_options((Concurrency::task_options *)v38);
    LOBYTE(v6) = 0;
    task__lambda_b9c05e71b9388a44223d0384fc7f3fe7 = (__int64 *)Concurrency::create_task__lambda_b9c05e71b9388a44223d0384fc7f3fe7___(
                                                                 v31,
                                                                 v6,
                                                                 v5);
    std::vector<Concurrency::task<void>>::push_back((__int64 *)&v22, task__lambda_b9c05e71b9388a44223d0384fc7f3fe7);
    v8 = v32;
    if ( v32 )
    {
      if ( _InterlockedExchangeAdd(v32 + 2, 0xFFFFFFFF) == 1 )
      {
        (**(void (__fastcall ***)(volatile signed __int32 *))v8)(v8);
        if ( _InterlockedExchangeAdd(v8 + 3, 0xFFFFFFFF) == 1 )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 8LL))(v8);
      }
    }
    Concurrency::task_options::~task_options((Concurrency::task_options *)v38);
  }
  v9 = Concurrency::task_options::task_options((Concurrency::task_options *)v39);
  LOBYTE(v10) = 0;
  task__lambda_91a0b82df6779c4125b92fdfa74fdac6 = (__int64 *)Concurrency::create_task__lambda_91a0b82df6779c4125b92fdfa74fdac6___(
                                                               v33,
                                                               v10,
                                                               v9);
  std::vector<Concurrency::task<void>>::push_back((__int64 *)&v22, task__lambda_91a0b82df6779c4125b92fdfa74fdac6);
  v12 = v34;
  if ( v34 )
  {
    if ( _InterlockedExchangeAdd(v34 + 2, 0xFFFFFFFF) == 1 )
    {
      (**(void (__fastcall ***)(volatile signed __int32 *))v12)(v12);
      if ( _InterlockedExchangeAdd(v12 + 3, 0xFFFFFFFF) == 1 )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v12 + 8LL))(v12);
    }
  }
  Concurrency::task_options::~task_options((Concurrency::task_options *)v39);
  v13 = Concurrency::task_options::task_options((Concurrency::task_options *)v40);
  LOBYTE(v14) = 0;
  task__lambda_f1dbb7c63f6728a471796883cb1863c2 = (__int64 *)Concurrency::create_task__lambda_f1dbb7c63f6728a471796883cb1863c2___(
                                                               v35,
                                                               v14,
                                                               v13);
  std::vector<Concurrency::task<void>>::push_back((__int64 *)&v22, task__lambda_f1dbb7c63f6728a471796883cb1863c2);
  v16 = v36;
  if ( v36 )
  {
    if ( _InterlockedExchangeAdd(v36 + 2, 0xFFFFFFFF) == 1 )
    {
      (**(void (__fastcall ***)(volatile signed __int32 *))v16)(v16);
      if ( _InterlockedExchangeAdd(v16 + 3, 0xFFFFFFFF) == 1 )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v16 + 8LL))(v16);
    }
  }
  Concurrency::task_options::~task_options((Concurrency::task_options *)v40);
  v17 = Concurrency::task_options::task_options((Concurrency::task_options *)v41);
  Concurrency::details::_WhenAllImpl<void,std::_Vector_iterator<std::_Vector_val<std::_Simple_types<Concurrency::task<void>>>>>::_Perform(
    (__int64)&v25,
    (__int64)v17,
    v22,
    *((__int64 *)&v22 + 1));
  Concurrency::task_options::~task_options((Concurrency::task_options *)v41);
  if ( !v25 )
  {
    pplx::invalid_operation::invalid_operation(
      (pplx::invalid_operation *)pExceptionObject,
      "wait() cannot be called on a default constructed task.");
    throw (pplx::invalid_operation *)pExceptionObject;
  }
  Concurrency::details::_Task_impl_base::_Wait(v25);
  v18 = v26;
  if ( v26 )
  {
    if ( _InterlockedExchangeAdd(v26 + 2, 0xFFFFFFFF) == 1 )
    {
      (**(void (__fastcall ***)(volatile signed __int32 *))v18)(v18);
      if ( _InterlockedExchangeAdd(v18 + 3, 0xFFFFFFFF) == 1 )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v18 + 8LL))(v18);
    }
  }
  std::vector<Concurrency::task<void>>::~vector<Concurrency::task<void>>((__int64)&v22);
  return 0LL;
}
