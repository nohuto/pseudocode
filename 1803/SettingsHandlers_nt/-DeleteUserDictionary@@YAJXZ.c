/*
 * XREFs of ?DeleteUserDictionary@@YAJXZ @ 0x18004C1D0
 * Callers:
 *     ?Invoke@CSpeechPersonalizationSetting@SpeechPrivacy@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x1800FC420 (-Invoke@CSpeechPersonalizationSetting@SpeechPrivacy@SystemSettings@@UEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180018C30 (__security_check_cookie.c)
 *     _CxxThrowException_0 @ 0x180019276 (_CxxThrowException_0.c)
 *     Concurrency::create_task__lambda_91a0b82df6779c4125b92fdfa74fdac6___ @ 0x18004B838 (Concurrency--create_task__lambda_91a0b82df6779c4125b92fdfa74fdac6___.c)
 *     Concurrency::create_task__lambda_a8664e70974eb7ec4c11e8ca1cda8c3e___ @ 0x18004B860 (Concurrency--create_task__lambda_a8664e70974eb7ec4c11e8ca1cda8c3e___.c)
 *     Concurrency::create_task__lambda_b9c05e71b9388a44223d0384fc7f3fe7___ @ 0x18004B888 (Concurrency--create_task__lambda_b9c05e71b9388a44223d0384fc7f3fe7___.c)
 *     ?CheckFluencyEngineInstalled@@YAHXZ @ 0x18004BEAC (-CheckFluencyEngineInstalled@@YAHXZ.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_Fluency@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x18004C5BC (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_Fluency@@@wil@@CAX_NW4ReportingKind@.c)
 *     ??0task_options@Concurrency@@QEAA@XZ @ 0x180105278 (--0task_options@Concurrency@@QEAA@XZ.c)
 *     ??1?$task@V?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@@Concurrency@@QEAA@XZ @ 0x18010550C (--1-$task@V-$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@@Concurre.c)
 *     ??1task_options@Concurrency@@QEAA@XZ @ 0x180105AA0 (--1task_options@Concurrency@@QEAA@XZ.c)
 *     ?_Destroy@?$vector@V?$task@X@Concurrency@@V?$allocator@V?$task@X@Concurrency@@@std@@@std@@IEAAXPEAV?$task@X@Concurrency@@0@Z @ 0x18014ED88 (-_Destroy@-$vector@V-$task@X@Concurrency@@V-$allocator@V-$task@X@Concurrency@@@std@@@std@@IEAAXP.c)
 *     ??$when_all@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$task@X@Concurrency@@@std@@@std@@@std@@@Concurrency@@YA?AV?$task@X@0@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$task@X@Concurrency@@@std@@@std@@@std@@0AEBVtask_options@0@@Z @ 0x180153484 (--$when_all@V-$_Vector_iterator@V-$_Vector_val@U-$_Simple_types@V-$task@X@Concurrency@@@std@@@st.c)
 *     ??0invalid_operation@pplx@@QEAA@PEBD@Z @ 0x180153A4C (--0invalid_operation@pplx@@QEAA@PEBD@Z.c)
 *     ?_Wait@_Task_impl_base@details@Concurrency@@QEAA?AW4task_group_status@3@XZ @ 0x18015D708 (-_Wait@_Task_impl_base@details@Concurrency@@QEAA-AW4task_group_status@3@XZ.c)
 *     ?push_back@?$vector@V?$task@X@Concurrency@@V?$allocator@V?$task@X@Concurrency@@@std@@@std@@QEAAX$$QEAV?$task@X@Concurrency@@@Z @ 0x18015D8AC (-push_back@-$vector@V-$task@X@Concurrency@@V-$allocator@V-$task@X@Concurrency@@@std@@@std@@QEAAX.c)
 */

// Hidden C++ exception states: #wind=10
__int64 DeleteUserDictionary(void)
{
  __int64 v0; // rax
  __int64 v1; // rdx
  _QWORD *task__lambda_a8664e70974eb7ec4c11e8ca1cda8c3e; // rax
  __int64 v3; // rax
  __int64 v4; // rdx
  _QWORD *task__lambda_b9c05e71b9388a44223d0384fc7f3fe7; // rax
  __int64 v6; // rax
  __int64 v7; // rdx
  _QWORD *task__lambda_91a0b82df6779c4125b92fdfa74fdac6; // rax
  __int64 v9; // rax
  void *v10; // rbx
  __int64 v11; // rcx
  _QWORD v13[2]; // [rsp+28h] [rbp-59h] BYREF
  __int128 v14; // [rsp+38h] [rbp-49h] BYREF
  __int64 v15; // [rsp+48h] [rbp-39h]
  _BYTE v16[40]; // [rsp+50h] [rbp-31h] BYREF
  _QWORD v17[3]; // [rsp+78h] [rbp-9h] BYREF
  _BYTE pExceptionObject[56]; // [rsp+90h] [rbp+Fh] BYREF

  v17[2] = -2LL;
  v14 = 0LL;
  v15 = 0LL;
  v0 = Concurrency::task_options::task_options((Concurrency::task_options *)v16);
  LOBYTE(v1) = 0;
  task__lambda_a8664e70974eb7ec4c11e8ca1cda8c3e = Concurrency::create_task__lambda_a8664e70974eb7ec4c11e8ca1cda8c3e___(
                                                    v13,
                                                    v1,
                                                    v0);
  std::vector<Concurrency::task<void>>::push_back(&v14, task__lambda_a8664e70974eb7ec4c11e8ca1cda8c3e);
  Concurrency::task<wil::cloud_store_data<Windows::Data::Input::RadialControllerSettingsCache>>::~task<wil::cloud_store_data<Windows::Data::Input::RadialControllerSettingsCache>>(v13);
  Concurrency::task_options::~task_options((Concurrency::task_options *)v16);
  wil::Feature<__WilFeatureTraits_Feature_Fluency>::ReportUsageToService();
  if ( (unsigned int)CheckFluencyEngineInstalled() )
  {
    v3 = Concurrency::task_options::task_options((Concurrency::task_options *)v16);
    LOBYTE(v4) = 0;
    task__lambda_b9c05e71b9388a44223d0384fc7f3fe7 = Concurrency::create_task__lambda_b9c05e71b9388a44223d0384fc7f3fe7___(
                                                      v13,
                                                      v4,
                                                      v3);
    std::vector<Concurrency::task<void>>::push_back(&v14, task__lambda_b9c05e71b9388a44223d0384fc7f3fe7);
    Concurrency::task<wil::cloud_store_data<Windows::Data::Input::RadialControllerSettingsCache>>::~task<wil::cloud_store_data<Windows::Data::Input::RadialControllerSettingsCache>>(v13);
    Concurrency::task_options::~task_options((Concurrency::task_options *)v16);
  }
  v6 = Concurrency::task_options::task_options((Concurrency::task_options *)v16);
  LOBYTE(v7) = 0;
  task__lambda_91a0b82df6779c4125b92fdfa74fdac6 = Concurrency::create_task__lambda_91a0b82df6779c4125b92fdfa74fdac6___(
                                                    v13,
                                                    v7,
                                                    v6);
  std::vector<Concurrency::task<void>>::push_back(&v14, task__lambda_91a0b82df6779c4125b92fdfa74fdac6);
  Concurrency::task<wil::cloud_store_data<Windows::Data::Input::RadialControllerSettingsCache>>::~task<wil::cloud_store_data<Windows::Data::Input::RadialControllerSettingsCache>>(v13);
  Concurrency::task_options::~task_options((Concurrency::task_options *)v16);
  v9 = Concurrency::task_options::task_options((Concurrency::task_options *)v16);
  v10 = (void *)v14;
  Concurrency::when_all<std::_Vector_iterator<std::_Vector_val<std::_Simple_types<Concurrency::task<void>>>>>(
    v17,
    v14,
    *((_QWORD *)&v14 + 1),
    v9);
  Concurrency::task_options::~task_options((Concurrency::task_options *)v16);
  if ( !v17[0] )
  {
    pplx::invalid_operation::invalid_operation(
      (pplx::invalid_operation *)pExceptionObject,
      "wait() cannot be called on a default constructed task.");
    throw (pplx::invalid_operation *)pExceptionObject;
  }
  Concurrency::details::_Task_impl_base::_Wait();
  Concurrency::task<wil::cloud_store_data<Windows::Data::Input::RadialControllerSettingsCache>>::~task<wil::cloud_store_data<Windows::Data::Input::RadialControllerSettingsCache>>(v17);
  if ( v10 )
  {
    std::vector<Concurrency::task<void>>::_Destroy(v11, v10, *((_QWORD *)&v14 + 1));
    operator delete(v10);
  }
  return 0LL;
}
