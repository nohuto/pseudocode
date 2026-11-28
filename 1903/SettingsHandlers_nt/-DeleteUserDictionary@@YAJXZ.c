/*
 * XREFs of ?DeleteUserDictionary@@YAJXZ @ 0x180063F58
 * Callers:
 *     ?DeleteLocalData@CSpeechSettingsManagerSingleton@SpeechPrivacy@SystemSettings@@QEAAJXZ @ 0x180125868 (-DeleteLocalData@CSpeechSettingsManagerSingleton@SpeechPrivacy@SystemSettings@@QEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x180019600 (__security_check_cookie.c)
 *     _CxxThrowException_0 @ 0x180019CDC (_CxxThrowException_0.c)
 *     Concurrency::create_task__lambda_91a0b82df6779c4125b92fdfa74fdac6___ @ 0x18006354C (Concurrency--create_task__lambda_91a0b82df6779c4125b92fdfa74fdac6___.c)
 *     Concurrency::create_task__lambda_a8664e70974eb7ec4c11e8ca1cda8c3e___ @ 0x180063578 (Concurrency--create_task__lambda_a8664e70974eb7ec4c11e8ca1cda8c3e___.c)
 *     Concurrency::create_task__lambda_b9c05e71b9388a44223d0384fc7f3fe7___ @ 0x1800635A4 (Concurrency--create_task__lambda_b9c05e71b9388a44223d0384fc7f3fe7___.c)
 *     ?CheckFluencyEngineInstalled@@YAHXZ @ 0x180063BD8 (-CheckFluencyEngineInstalled@@YAHXZ.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_Fluency@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x180064344 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_Fluency@@@wil@@CAX_NW4ReportingKind@.c)
 *     ??0invalid_operation@pplx@@QEAA@PEBD@Z @ 0x1800D18F4 (--0invalid_operation@pplx@@QEAA@PEBD@Z.c)
 *     ??0task_options@Concurrency@@QEAA@XZ @ 0x1800D19F4 (--0task_options@Concurrency@@QEAA@XZ.c)
 *     ??1?$task@V?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@@Concurrency@@QEAA@XZ @ 0x1800D1BD4 (--1-$task@V-$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@@Concurre.c)
 *     ??1task_options@Concurrency@@QEAA@XZ @ 0x1800D22C4 (--1task_options@Concurrency@@QEAA@XZ.c)
 *     ??$when_all@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$task@X@Concurrency@@@std@@@std@@@std@@@Concurrency@@YA?AV?$task@X@0@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$task@X@Concurrency@@@std@@@std@@@std@@0AEBVtask_options@0@@Z @ 0x180141D04 (--$when_all@V-$_Vector_iterator@V-$_Vector_val@U-$_Simple_types@V-$task@X@Concurrency@@@std@@@st.c)
 *     ?_Destroy@?$vector@V?$task@X@Concurrency@@V?$allocator@V?$task@X@Concurrency@@@std@@@std@@IEAAXPEAV?$task@X@Concurrency@@0@Z @ 0x1801439FC (-_Destroy@-$vector@V-$task@X@Concurrency@@V-$allocator@V-$task@X@Concurrency@@@std@@@std@@IEAAXP.c)
 *     ?_Wait@_Task_impl_base@details@Concurrency@@QEAA?AW4task_group_status@3@XZ @ 0x180144960 (-_Wait@_Task_impl_base@details@Concurrency@@QEAA-AW4task_group_status@3@XZ.c)
 *     ?push_back@?$vector@V?$task@X@Concurrency@@V?$allocator@V?$task@X@Concurrency@@@std@@@std@@QEAAX$$QEAV?$task@X@Concurrency@@@Z @ 0x180144B6C (-push_back@-$vector@V-$task@X@Concurrency@@V-$allocator@V-$task@X@Concurrency@@@std@@@std@@QEAAX.c)
 */

// Hidden C++ exception states: #wind=10
__int64 DeleteUserDictionary(void)
{
  __int64 v0; // r8
  __int64 *task__lambda_a8664e70974eb7ec4c11e8ca1cda8c3e; // rdx
  __int64 v2; // rax
  __int64 *task__lambda_b9c05e71b9388a44223d0384fc7f3fe7; // rax
  __int64 v4; // r8
  __int64 *task__lambda_91a0b82df6779c4125b92fdfa74fdac6; // rdx
  __int64 v6; // r9
  __int64 v7; // rcx
  __int128 v9; // [rsp+20h] [rbp-59h] BYREF
  __int64 v10; // [rsp+30h] [rbp-49h]
  __int64 v11[2]; // [rsp+38h] [rbp-41h] BYREF
  _BYTE v12[40]; // [rsp+48h] [rbp-31h] BYREF
  _QWORD v13[3]; // [rsp+70h] [rbp-9h] BYREF
  _BYTE pExceptionObject[56]; // [rsp+88h] [rbp+Fh] BYREF

  v13[2] = -2LL;
  v9 = 0LL;
  v10 = 0LL;
  v0 = Concurrency::task_options::task_options((Concurrency::task_options *)v12);
  task__lambda_a8664e70974eb7ec4c11e8ca1cda8c3e = Concurrency::create_task__lambda_a8664e70974eb7ec4c11e8ca1cda8c3e___(
                                                    v11,
                                                    0LL,
                                                    v0);
  std::vector<Concurrency::task<void>>::push_back(&v9, task__lambda_a8664e70974eb7ec4c11e8ca1cda8c3e);
  Concurrency::task<wil::cloud_store_data<Windows::Data::Input::RadialControllerSettingsCache>>::~task<wil::cloud_store_data<Windows::Data::Input::RadialControllerSettingsCache>>(v11);
  Concurrency::task_options::~task_options((Concurrency::task_options *)v12);
  wil::Feature<__WilFeatureTraits_Feature_Fluency>::ReportUsageToService();
  if ( (unsigned int)CheckFluencyEngineInstalled() )
  {
    v2 = Concurrency::task_options::task_options((Concurrency::task_options *)v12);
    task__lambda_b9c05e71b9388a44223d0384fc7f3fe7 = Concurrency::create_task__lambda_b9c05e71b9388a44223d0384fc7f3fe7___(
                                                      v11,
                                                      0LL,
                                                      v2);
    std::vector<Concurrency::task<void>>::push_back(&v9, task__lambda_b9c05e71b9388a44223d0384fc7f3fe7);
    Concurrency::task<wil::cloud_store_data<Windows::Data::Input::RadialControllerSettingsCache>>::~task<wil::cloud_store_data<Windows::Data::Input::RadialControllerSettingsCache>>(v11);
    Concurrency::task_options::~task_options((Concurrency::task_options *)v12);
  }
  v4 = Concurrency::task_options::task_options((Concurrency::task_options *)v12);
  task__lambda_91a0b82df6779c4125b92fdfa74fdac6 = Concurrency::create_task__lambda_91a0b82df6779c4125b92fdfa74fdac6___(
                                                    v11,
                                                    0LL,
                                                    v4);
  std::vector<Concurrency::task<void>>::push_back(&v9, task__lambda_91a0b82df6779c4125b92fdfa74fdac6);
  Concurrency::task<wil::cloud_store_data<Windows::Data::Input::RadialControllerSettingsCache>>::~task<wil::cloud_store_data<Windows::Data::Input::RadialControllerSettingsCache>>(v11);
  Concurrency::task_options::~task_options((Concurrency::task_options *)v12);
  v6 = Concurrency::task_options::task_options((Concurrency::task_options *)v12);
  Concurrency::when_all<std::_Vector_iterator<std::_Vector_val<std::_Simple_types<Concurrency::task<void>>>>>(
    v13,
    v9,
    *((_QWORD *)&v9 + 1),
    v6);
  Concurrency::task_options::~task_options((Concurrency::task_options *)v12);
  if ( !v13[0] )
  {
    pplx::invalid_operation::invalid_operation(
      (pplx::invalid_operation *)pExceptionObject,
      "wait() cannot be called on a default constructed task.");
    throw (pplx::invalid_operation *)pExceptionObject;
  }
  Concurrency::details::_Task_impl_base::_Wait();
  Concurrency::task<wil::cloud_store_data<Windows::Data::Input::RadialControllerSettingsCache>>::~task<wil::cloud_store_data<Windows::Data::Input::RadialControllerSettingsCache>>(v13);
  if ( (_QWORD)v9 )
  {
    std::vector<Concurrency::task<void>>::_Destroy(v7, v9, *((_QWORD *)&v9 + 1));
    operator delete((void *)v9);
  }
  return 0LL;
}
