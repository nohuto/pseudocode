/*
 * XREFs of ?DeleteIMEHistory@@YAJ_N@Z @ 0x1801559AC
 * Callers:
 *     ?Invoke@CSpeechPersonalizationSetting@SpeechPrivacy@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x1800FC420 (-Invoke@CSpeechPersonalizationSetting@SpeechPrivacy@SystemSettings@@UEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180015A6C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x180018C30 (__security_check_cookie.c)
 *     _CxxThrowException_0 @ 0x180019276 (_CxxThrowException_0.c)
 *     ??0task_options@Concurrency@@QEAA@XZ @ 0x180105278 (--0task_options@Concurrency@@QEAA@XZ.c)
 *     ??1task_options@Concurrency@@QEAA@XZ @ 0x180105AA0 (--1task_options@Concurrency@@QEAA@XZ.c)
 *     Concurrency::create_task__lambda_05c8e75cd69bad7926271c4f6803d06d___ @ 0x180153260 (Concurrency--create_task__lambda_05c8e75cd69bad7926271c4f6803d06d___.c)
 *     Concurrency::create_task__lambda_28234a5da7300f4b318342b252b5c4b8___ @ 0x180153288 (Concurrency--create_task__lambda_28234a5da7300f4b318342b252b5c4b8___.c)
 *     Concurrency::create_task__lambda_67376dacdcbc8defca871dffbe4ae28f___ @ 0x1801532B0 (Concurrency--create_task__lambda_67376dacdcbc8defca871dffbe4ae28f___.c)
 *     Concurrency::create_task__lambda_96846a4bf9c728d8ac8fb2f96a38676f___ @ 0x1801532D8 (Concurrency--create_task__lambda_96846a4bf9c728d8ac8fb2f96a38676f___.c)
 *     ??0invalid_operation@pplx@@QEAA@PEBD@Z @ 0x180153A4C (--0invalid_operation@pplx@@QEAA@PEBD@Z.c)
 *     ?_Tidy@?$vector@V?$shared_ptr@U?$_Task_impl@E@details@Concurrency@@@std@@V?$allocator@V?$shared_ptr@U?$_Task_impl@E@details@Concurrency@@@std@@@2@@std@@IEAAXXZ @ 0x180153C2C (-_Tidy@-$vector@V-$shared_ptr@U-$_Task_impl@E@details@Concurrency@@@std@@V-$allocator@V-$shared_.c)
 *     ?_Perform@?$_WhenAllImpl@XV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$task@X@Concurrency@@@std@@@std@@@std@@@details@Concurrency@@SA?AV?$task@X@3@AEBVtask_options@3@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$task@X@Concurrency@@@std@@@std@@@std@@1@Z @ 0x18015C910 (-_Perform@-$_WhenAllImpl@XV-$_Vector_iterator@V-$_Vector_val@U-$_Simple_types@V-$task@X@Concurre.c)
 *     ?_Wait@_Task_impl_base@details@Concurrency@@QEAA?AW4task_group_status@3@XZ @ 0x18015D708 (-_Wait@_Task_impl_base@details@Concurrency@@QEAA-AW4task_group_status@3@XZ.c)
 *     ?push_back@?$vector@V?$task@X@Concurrency@@V?$allocator@V?$task@X@Concurrency@@@std@@@std@@QEAAX$$QEAV?$task@X@Concurrency@@@Z @ 0x18015D8AC (-push_back@-$vector@V-$task@X@Concurrency@@V-$allocator@V-$task@X@Concurrency@@@std@@@std@@QEAAX.c)
 */

// Hidden C++ exception states: #wind=14
__int64 __fastcall DeleteIMEHistory()
{
  __int64 *v0; // rax
  __int64 v1; // rdx
  __int64 *v2; // rax
  __int64 *v3; // rax
  __int64 v4; // rdx
  __int64 *v5; // rax
  __int64 *v6; // rax
  __int64 v7; // rdx
  __int64 *v8; // rax
  __int64 *v9; // rax
  __int64 v10; // rdx
  __int64 *v11; // rax
  Concurrency::task_options *v12; // rax
  __int64 v14; // [rsp+28h] [rbp-59h] BYREF
  std::_Ref_count_base *v15; // [rsp+30h] [rbp-51h]
  __int128 v16; // [rsp+38h] [rbp-49h] BYREF
  __int64 v17; // [rsp+48h] [rbp-39h]
  _BYTE v18[40]; // [rsp+50h] [rbp-31h] BYREF
  __int64 v19; // [rsp+78h] [rbp-9h] BYREF
  std::_Ref_count_base *v20; // [rsp+80h] [rbp-1h]
  __int64 v21; // [rsp+88h] [rbp+7h]
  _BYTE pExceptionObject[56]; // [rsp+90h] [rbp+Fh] BYREF

  v21 = -2LL;
  v16 = 0LL;
  v17 = 0LL;
  v0 = (__int64 *)Concurrency::task_options::task_options((Concurrency::task_options *)v18);
  LOBYTE(v1) = 0;
  v2 = Concurrency::create_task__lambda_28234a5da7300f4b318342b252b5c4b8___(&v14, v1, v0);
  std::vector<Concurrency::task<void>>::push_back(&v16, v2);
  if ( v15 )
    std::_Ref_count_base::_Decref(v15);
  Concurrency::task_options::~task_options((Concurrency::task_options *)v18);
  v3 = (__int64 *)Concurrency::task_options::task_options((Concurrency::task_options *)v18);
  LOBYTE(v4) = 0;
  v5 = Concurrency::create_task__lambda_05c8e75cd69bad7926271c4f6803d06d___(&v14, v4, v3);
  std::vector<Concurrency::task<void>>::push_back(&v16, v5);
  if ( v15 )
    std::_Ref_count_base::_Decref(v15);
  Concurrency::task_options::~task_options((Concurrency::task_options *)v18);
  v6 = (__int64 *)Concurrency::task_options::task_options((Concurrency::task_options *)v18);
  LOBYTE(v7) = 0;
  v8 = Concurrency::create_task__lambda_96846a4bf9c728d8ac8fb2f96a38676f___(&v14, v7, v6);
  std::vector<Concurrency::task<void>>::push_back(&v16, v8);
  if ( v15 )
    std::_Ref_count_base::_Decref(v15);
  Concurrency::task_options::~task_options((Concurrency::task_options *)v18);
  v9 = (__int64 *)Concurrency::task_options::task_options((Concurrency::task_options *)v18);
  LOBYTE(v10) = 0;
  v11 = Concurrency::create_task__lambda_67376dacdcbc8defca871dffbe4ae28f___(&v14, v10, v9);
  std::vector<Concurrency::task<void>>::push_back(&v16, v11);
  if ( v15 )
    std::_Ref_count_base::_Decref(v15);
  Concurrency::task_options::~task_options((Concurrency::task_options *)v18);
  v12 = Concurrency::task_options::task_options((Concurrency::task_options *)v18);
  Concurrency::details::_WhenAllImpl<void,std::_Vector_iterator<std::_Vector_val<std::_Simple_types<Concurrency::task<void>>>>>::_Perform(
    &v19,
    v12,
    v16,
    *((_QWORD *)&v16 + 1));
  Concurrency::task_options::~task_options((Concurrency::task_options *)v18);
  if ( !v19 )
  {
    pplx::invalid_operation::invalid_operation(
      (pplx::invalid_operation *)pExceptionObject,
      "wait() cannot be called on a default constructed task.");
    throw (pplx::invalid_operation *)pExceptionObject;
  }
  Concurrency::details::_Task_impl_base::_Wait();
  if ( v20 )
    std::_Ref_count_base::_Decref(v20);
  std::vector<std::shared_ptr<Concurrency::details::_Task_impl<unsigned char>>>::_Tidy((__int64)&v16);
  return 0LL;
}
