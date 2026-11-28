/*
 * XREFs of ?DeleteIMEHistory@@YAJ_N@Z @ 0x1801430B0
 * Callers:
 *     ?DeleteLocalData@CSpeechSettingsManagerSingleton@SpeechPrivacy@SystemSettings@@QEAAJXZ @ 0x180125868 (-DeleteLocalData@CSpeechSettingsManagerSingleton@SpeechPrivacy@SystemSettings@@QEAAJXZ.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180014960 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x180019600 (__security_check_cookie.c)
 *     _CxxThrowException_0 @ 0x180019CDC (_CxxThrowException_0.c)
 *     Concurrency::create_task__lambda_8b59e9fea287441c9f24b7cbbb7115d6___ @ 0x1800627CC (Concurrency--create_task__lambda_8b59e9fea287441c9f24b7cbbb7115d6___.c)
 *     ??0invalid_operation@pplx@@QEAA@PEBD@Z @ 0x1800D18F4 (--0invalid_operation@pplx@@QEAA@PEBD@Z.c)
 *     ??0task_options@Concurrency@@QEAA@XZ @ 0x1800D19F4 (--0task_options@Concurrency@@QEAA@XZ.c)
 *     ??1task_options@Concurrency@@QEAA@XZ @ 0x1800D22C4 (--1task_options@Concurrency@@QEAA@XZ.c)
 *     Concurrency::create_task__lambda_05c8e75cd69bad7926271c4f6803d06d___ @ 0x180141AE8 (Concurrency--create_task__lambda_05c8e75cd69bad7926271c4f6803d06d___.c)
 *     Concurrency::create_task__lambda_28234a5da7300f4b318342b252b5c4b8___ @ 0x180141B14 (Concurrency--create_task__lambda_28234a5da7300f4b318342b252b5c4b8___.c)
 *     Concurrency::create_task__lambda_67376dacdcbc8defca871dffbe4ae28f___ @ 0x180141B40 (Concurrency--create_task__lambda_67376dacdcbc8defca871dffbe4ae28f___.c)
 *     ?_Tidy@?$vector@V?$shared_ptr@U?$_Task_impl@E@details@Concurrency@@@std@@V?$allocator@V?$shared_ptr@U?$_Task_impl@E@details@Concurrency@@@std@@@2@@std@@IEAAXXZ @ 0x1801421F8 (-_Tidy@-$vector@V-$shared_ptr@U-$_Task_impl@E@details@Concurrency@@@std@@V-$allocator@V-$shared_.c)
 *     ?_Perform@?$_WhenAllImpl@XV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$task@X@Concurrency@@@std@@@std@@@std@@@details@Concurrency@@SA?AV?$task@X@3@AEBVtask_options@3@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$task@X@Concurrency@@@std@@@std@@@std@@1@Z @ 0x180143E8C (-_Perform@-$_WhenAllImpl@XV-$_Vector_iterator@V-$_Vector_val@U-$_Simple_types@V-$task@X@Concurre.c)
 *     ?_Wait@_Task_impl_base@details@Concurrency@@QEAA?AW4task_group_status@3@XZ @ 0x180144960 (-_Wait@_Task_impl_base@details@Concurrency@@QEAA-AW4task_group_status@3@XZ.c)
 *     ?push_back@?$vector@V?$task@X@Concurrency@@V?$allocator@V?$task@X@Concurrency@@@std@@@std@@QEAAX$$QEAV?$task@X@Concurrency@@@Z @ 0x180144B6C (-push_back@-$vector@V-$task@X@Concurrency@@V-$allocator@V-$task@X@Concurrency@@@std@@@std@@QEAAX.c)
 */

// Hidden C++ exception states: #wind=14
__int64 __fastcall DeleteIMEHistory()
{
  __int64 *v0; // r8
  __int64 *v1; // rdx
  __int64 *v2; // r8
  __int64 *v3; // rdx
  Concurrency::task_options *v4; // r8
  __int64 *v5; // rdx
  __int64 *v6; // r8
  __int64 *v7; // rdx
  Concurrency::task_options *v8; // rax
  __int64 v10; // [rsp+20h] [rbp-59h] BYREF
  std::_Ref_count_base *v11; // [rsp+28h] [rbp-51h]
  __int128 v12; // [rsp+30h] [rbp-49h] BYREF
  __int64 v13; // [rsp+40h] [rbp-39h]
  _BYTE v14[40]; // [rsp+48h] [rbp-31h] BYREF
  __int64 v15; // [rsp+70h] [rbp-9h] BYREF
  std::_Ref_count_base *v16; // [rsp+78h] [rbp-1h]
  __int64 v17; // [rsp+80h] [rbp+7h]
  void *pExceptionObject[7]; // [rsp+88h] [rbp+Fh] BYREF

  v17 = -2LL;
  v12 = 0LL;
  v13 = 0LL;
  v0 = (__int64 *)Concurrency::task_options::task_options((Concurrency::task_options *)v14);
  v1 = Concurrency::create_task__lambda_28234a5da7300f4b318342b252b5c4b8___(&v10, 0LL, v0);
  std::vector<Concurrency::task<void>>::push_back(&v12, v1);
  if ( v11 )
    std::_Ref_count_base::_Decref(v11);
  Concurrency::task_options::~task_options((Concurrency::task_options *)v14);
  v2 = (__int64 *)Concurrency::task_options::task_options((Concurrency::task_options *)v14);
  v3 = Concurrency::create_task__lambda_05c8e75cd69bad7926271c4f6803d06d___(&v10, 0LL, v2);
  std::vector<Concurrency::task<void>>::push_back(&v12, v3);
  if ( v11 )
    std::_Ref_count_base::_Decref(v11);
  Concurrency::task_options::~task_options((Concurrency::task_options *)v14);
  v4 = Concurrency::task_options::task_options((Concurrency::task_options *)v14);
  v5 = Concurrency::create_task__lambda_8b59e9fea287441c9f24b7cbbb7115d6___(&v10, 0LL, (__int64)v4);
  std::vector<Concurrency::task<void>>::push_back(&v12, v5);
  if ( v11 )
    std::_Ref_count_base::_Decref(v11);
  Concurrency::task_options::~task_options((Concurrency::task_options *)v14);
  v6 = (__int64 *)Concurrency::task_options::task_options((Concurrency::task_options *)v14);
  v7 = Concurrency::create_task__lambda_67376dacdcbc8defca871dffbe4ae28f___(&v10, 0LL, v6);
  std::vector<Concurrency::task<void>>::push_back(&v12, v7);
  if ( v11 )
    std::_Ref_count_base::_Decref(v11);
  Concurrency::task_options::~task_options((Concurrency::task_options *)v14);
  v8 = Concurrency::task_options::task_options((Concurrency::task_options *)v14);
  Concurrency::details::_WhenAllImpl<void,std::_Vector_iterator<std::_Vector_val<std::_Simple_types<Concurrency::task<void>>>>>::_Perform(
    &v15,
    v8,
    v12,
    *((_QWORD *)&v12 + 1));
  Concurrency::task_options::~task_options((Concurrency::task_options *)v14);
  if ( !v15 )
  {
    pplx::invalid_operation::invalid_operation(
      pExceptionObject,
      "wait() cannot be called on a default constructed task.");
    throw (pplx::invalid_operation *)pExceptionObject;
  }
  Concurrency::details::_Task_impl_base::_Wait();
  if ( v16 )
    std::_Ref_count_base::_Decref(v16);
  std::vector<std::shared_ptr<Concurrency::details::_Task_impl<unsigned char>>>::_Tidy((__int64)&v12);
  return 0LL;
}
