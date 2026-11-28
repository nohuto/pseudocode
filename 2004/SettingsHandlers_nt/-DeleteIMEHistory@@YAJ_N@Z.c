/*
 * XREFs of ?DeleteIMEHistory@@YAJ_N@Z @ 0x1800F86F8
 * Callers:
 *     ?Invoke@CSpeechPersonalizationSetting@SpeechPrivacy@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x1800CA0F0 (-Invoke@CSpeechPersonalizationSetting@SpeechPrivacy@SystemSettings@@UEAAJPEAUHWND__@@@Z.c)
 *     ?SetValue@CInkTypePersonalizationSetting@SpeechPrivacy@SystemSettings@@UEAAJ_N@Z @ 0x1800CA570 (-SetValue@CInkTypePersonalizationSetting@SpeechPrivacy@SystemSettings@@UEAAJ_N@Z.c)
 * Callees:
 *     ??0invalid_operation@pplx@@QEAA@PEBD@Z @ 0x18004E2C4 (--0invalid_operation@pplx@@QEAA@PEBD@Z.c)
 *     ??0task_options@Concurrency@@QEAA@XZ @ 0x18004EA38 (--0task_options@Concurrency@@QEAA@XZ.c)
 *     ??1task_options@Concurrency@@QEAA@XZ @ 0x18004F384 (--1task_options@Concurrency@@QEAA@XZ.c)
 *     ?_Wait@_Task_impl_base@details@Concurrency@@QEAA?AW4task_group_status@3@XZ @ 0x1800F8030 (-_Wait@_Task_impl_base@details@Concurrency@@QEAA-AW4task_group_status@3@XZ.c)
 *     ??1?$vector@V?$task@X@Concurrency@@V?$allocator@V?$task@X@Concurrency@@@std@@@std@@QEAA@XZ @ 0x1800F8AEC (--1-$vector@V-$task@X@Concurrency@@V-$allocator@V-$task@X@Concurrency@@@std@@@std@@QEAA@XZ.c)
 *     ?push_back@?$vector@V?$task@X@Concurrency@@V?$allocator@V?$task@X@Concurrency@@@std@@@std@@QEAAX$$QEAV?$task@X@Concurrency@@@Z @ 0x1800F8B9C (-push_back@-$vector@V-$task@X@Concurrency@@V-$allocator@V-$task@X@Concurrency@@@std@@@std@@QEAAX.c)
 *     Concurrency::create_task__lambda_28234a5da7300f4b318342b252b5c4b8___ @ 0x1800F9650 (Concurrency--create_task__lambda_28234a5da7300f4b318342b252b5c4b8___.c)
 *     Concurrency::create_task__lambda_05c8e75cd69bad7926271c4f6803d06d___ @ 0x1800F9680 (Concurrency--create_task__lambda_05c8e75cd69bad7926271c4f6803d06d___.c)
 *     Concurrency::create_task__lambda_8b59e9fea287441c9f24b7cbbb7115d6___ @ 0x1800F96B0 (Concurrency--create_task__lambda_8b59e9fea287441c9f24b7cbbb7115d6___.c)
 *     Concurrency::create_task__lambda_67376dacdcbc8defca871dffbe4ae28f___ @ 0x1800F96E0 (Concurrency--create_task__lambda_67376dacdcbc8defca871dffbe4ae28f___.c)
 *     ?_Perform@?$_WhenAllImpl@XV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$task@X@Concurrency@@@std@@@std@@@std@@@details@Concurrency@@SA?AV?$task@X@3@AEBVtask_options@3@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$task@X@Concurrency@@@std@@@std@@@std@@1@Z @ 0x1800F9918 (-_Perform@-$_WhenAllImpl@XV-$_Vector_iterator@V-$_Vector_val@U-$_Simple_types@V-$task@X@Concurre.c)
 *     __security_check_cookie @ 0x180236BA0 (__security_check_cookie.c)
 *     _CxxThrowException_0 @ 0x18023714C (_CxxThrowException_0.c)
 *     _guard_dispatch_icall_nop @ 0x18023BA10 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=14
__int64 __fastcall DeleteIMEHistory()
{
  Concurrency::task_options *v0; // r8
  __int64 v1; // rdx
  volatile signed __int32 *v2; // rbx
  Concurrency::task_options *v3; // rax
  __int64 v4; // rax
  volatile signed __int32 *v5; // rbx
  Concurrency::task_options *v6; // rax
  __int64 v7; // rax
  volatile signed __int32 *v8; // rbx
  Concurrency::task_options *v9; // rax
  __int64 task__lambda_67376dacdcbc8defca871dffbe4ae28f; // rax
  volatile signed __int32 *v11; // rbx
  Concurrency::task_options *v12; // rax
  volatile signed __int32 *v13; // rbx
  __int128 v15; // [rsp+28h] [rbp-E0h] BYREF
  __int64 v16; // [rsp+38h] [rbp-D0h]
  __int64 v17; // [rsp+40h] [rbp-C8h] BYREF
  volatile signed __int32 *v18; // [rsp+48h] [rbp-C0h]
  __int64 v19; // [rsp+50h] [rbp-B8h]
  __int64 v20; // [rsp+58h] [rbp-B0h] BYREF
  volatile signed __int32 *v21; // [rsp+60h] [rbp-A8h]
  __int64 v22; // [rsp+68h] [rbp-A0h] BYREF
  volatile signed __int32 *v23; // [rsp+70h] [rbp-98h]
  __int64 v24; // [rsp+78h] [rbp-90h] BYREF
  volatile signed __int32 *v25; // [rsp+80h] [rbp-88h]
  _BYTE v26[8]; // [rsp+88h] [rbp-80h] BYREF
  volatile signed __int32 *v27; // [rsp+90h] [rbp-78h]
  _BYTE v28[40]; // [rsp+98h] [rbp-70h] BYREF
  _BYTE v29[40]; // [rsp+C0h] [rbp-48h] BYREF
  _BYTE v30[40]; // [rsp+E8h] [rbp-20h] BYREF
  _BYTE v31[40]; // [rsp+110h] [rbp+8h] BYREF
  _BYTE v32[40]; // [rsp+138h] [rbp+30h] BYREF
  _BYTE pExceptionObject[56]; // [rsp+160h] [rbp+58h] BYREF

  v19 = -2LL;
  v15 = 0LL;
  v16 = 0LL;
  v0 = Concurrency::task_options::task_options((Concurrency::task_options *)v28);
  v1 = Concurrency::create_task__lambda_28234a5da7300f4b318342b252b5c4b8___(&v20, 0LL, v0);
  std::vector<Concurrency::task<void>>::push_back(&v15, v1);
  v2 = v21;
  if ( v21 )
  {
    if ( _InterlockedExchangeAdd(v21 + 2, 0xFFFFFFFF) == 1 )
    {
      (**(void (__fastcall ***)(volatile signed __int32 *))v2)(v2);
      if ( _InterlockedExchangeAdd(v2 + 3, 0xFFFFFFFF) == 1 )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v2 + 8LL))(v2);
    }
  }
  Concurrency::task_options::~task_options((Concurrency::task_options *)v28);
  v3 = Concurrency::task_options::task_options((Concurrency::task_options *)v29);
  v4 = Concurrency::create_task__lambda_05c8e75cd69bad7926271c4f6803d06d___(&v22, 0LL, v3);
  std::vector<Concurrency::task<void>>::push_back(&v15, v4);
  v5 = v23;
  if ( v23 )
  {
    if ( _InterlockedExchangeAdd(v23 + 2, 0xFFFFFFFF) == 1 )
    {
      (**(void (__fastcall ***)(volatile signed __int32 *))v5)(v5);
      if ( _InterlockedExchangeAdd(v5 + 3, 0xFFFFFFFF) == 1 )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 8LL))(v5);
    }
  }
  Concurrency::task_options::~task_options((Concurrency::task_options *)v29);
  v6 = Concurrency::task_options::task_options((Concurrency::task_options *)v30);
  v7 = Concurrency::create_task__lambda_8b59e9fea287441c9f24b7cbbb7115d6___(&v24, 0LL, v6);
  std::vector<Concurrency::task<void>>::push_back(&v15, v7);
  v8 = v25;
  if ( v25 )
  {
    if ( _InterlockedExchangeAdd(v25 + 2, 0xFFFFFFFF) == 1 )
    {
      (**(void (__fastcall ***)(volatile signed __int32 *))v8)(v8);
      if ( _InterlockedExchangeAdd(v8 + 3, 0xFFFFFFFF) == 1 )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 8LL))(v8);
    }
  }
  Concurrency::task_options::~task_options((Concurrency::task_options *)v30);
  v9 = Concurrency::task_options::task_options((Concurrency::task_options *)v31);
  task__lambda_67376dacdcbc8defca871dffbe4ae28f = Concurrency::create_task__lambda_67376dacdcbc8defca871dffbe4ae28f___(
                                                    v26,
                                                    0LL,
                                                    v9);
  std::vector<Concurrency::task<void>>::push_back(&v15, task__lambda_67376dacdcbc8defca871dffbe4ae28f);
  v11 = v27;
  if ( v27 )
  {
    if ( _InterlockedExchangeAdd(v27 + 2, 0xFFFFFFFF) == 1 )
    {
      (**(void (__fastcall ***)(volatile signed __int32 *))v11)(v11);
      if ( _InterlockedExchangeAdd(v11 + 3, 0xFFFFFFFF) == 1 )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v11 + 8LL))(v11);
    }
  }
  Concurrency::task_options::~task_options((Concurrency::task_options *)v31);
  v12 = Concurrency::task_options::task_options((Concurrency::task_options *)v32);
  Concurrency::details::_WhenAllImpl<void,std::_Vector_iterator<std::_Vector_val<std::_Simple_types<Concurrency::task<void>>>>>::_Perform(
    &v17,
    v12,
    v15,
    *((_QWORD *)&v15 + 1));
  Concurrency::task_options::~task_options((Concurrency::task_options *)v32);
  if ( !v17 )
  {
    pplx::invalid_operation::invalid_operation(
      (pplx::invalid_operation *)pExceptionObject,
      "wait() cannot be called on a default constructed task.");
    throw (pplx::invalid_operation *)pExceptionObject;
  }
  Concurrency::details::_Task_impl_base::_Wait(v17);
  v13 = v18;
  if ( v18 )
  {
    if ( !_InterlockedDecrement(v18 + 2) )
    {
      (**(void (__fastcall ***)(volatile signed __int32 *))v13)(v13);
      if ( !_InterlockedDecrement(v13 + 3) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v13 + 8LL))(v13);
    }
  }
  std::vector<Concurrency::task<void>>::~vector<Concurrency::task<void>>(&v15);
  return 0LL;
}
