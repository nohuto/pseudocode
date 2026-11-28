/*
 * XREFs of Concurrency::task_void_::task_void___lambda_c6a7bd911fd69d4a446a52b36a580423___ @ 0x1801EE15C
 * Callers:
 *     Concurrency::create_task__lambda_c6a7bd911fd69d4a446a52b36a580423___ @ 0x1801F00F8 (Concurrency--create_task__lambda_c6a7bd911fd69d4a446a52b36a580423___.c)
 * Callees:
 *     ??$_Resetp@U?$_Task_impl@J@details@Concurrency@@@?$shared_ptr@U?$_Task_impl@J@details@Concurrency@@@std@@AEAAXPEAU?$_Task_impl@J@details@Concurrency@@@Z @ 0x1801EF838 (--$_Resetp@U-$_Task_impl@J@details@Concurrency@@@-$shared_ptr@U-$_Task_impl@J@details@Concurrenc.c)
 *     Concurrency::task_unsigned_char_::_TaskInitWithFunctor_void__lambda_c6a7bd911fd69d4a446a52b36a580423___ @ 0x1801EF8A8 (Concurrency--task_unsigned_char_--_TaskInitWithFunctor_void__lambda_c6a7bd911fd69d4a446a52b36a58.c)
 *     _lambda_c6a7bd911fd69d4a446a52b36a580423_::_lambda_c6a7bd911fd69d4a446a52b36a580423_ @ 0x1801F0520 (_lambda_c6a7bd911fd69d4a446a52b36a580423_--_lambda_c6a7bd911fd69d4a446a52b36a580423_.c)
 *     ??0?$shared_ptr@Uscheduler_interface@Concurrency@@@std@@QEAA@AEBV01@@Z @ 0x1801F0D48 (--0-$shared_ptr@Uscheduler_interface@Concurrency@@@std@@QEAA@AEBV01@@Z.c)
 *     _lambda_c6a7bd911fd69d4a446a52b36a580423_::__lambda_c6a7bd911fd69d4a446a52b36a580423_ @ 0x1801F14C4 (_lambda_c6a7bd911fd69d4a446a52b36a580423_--__lambda_c6a7bd911fd69d4a446a52b36a580423_.c)
 *     ?_CreateImpl@?$task@E@Concurrency@@QEAAXPEAV_CancellationTokenState@details@pplx@@Uscheduler_ptr@2@@Z @ 0x1801FC7F8 (-_CreateImpl@-$task@E@Concurrency@@QEAAXPEAV_CancellationTokenState@details@pplx@@Uscheduler_ptr.c)
 *     ?_Release@_RefCounterBase@details@pplx@@QEAAJXZ @ 0x1801FEAA0 (-_Release@_RefCounterBase@details@pplx@@QEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=4
_QWORD *__fastcall Concurrency::task_void_::task_void___lambda_c6a7bd911fd69d4a446a52b36a580423___(
        _QWORD *a1,
        __int64 a2,
        __int64 a3)
{
  __int64 v6; // rax
  volatile signed __int32 *v7; // rbx
  __int64 v8; // rdx
  __int64 v9; // rax
  _BYTE v11[16]; // [rsp+28h] [rbp-60h] BYREF
  __int64 v12; // [rsp+38h] [rbp-50h]
  _BYTE v13[24]; // [rsp+40h] [rbp-48h] BYREF
  _BYTE v14[48]; // [rsp+58h] [rbp-30h] BYREF
  _UNKNOWN *retaddr; // [rsp+88h] [rbp+0h]

  *a1 = 0LL;
  a1[1] = 0LL;
  std::shared_ptr<Concurrency::details::_Task_impl<long>>::_Resetp<Concurrency::details::_Task_impl<long>>(a1);
  v6 = lambda_c6a7bd911fd69d4a446a52b36a580423_::_lambda_c6a7bd911fd69d4a446a52b36a580423_(v13, a2);
  lambda_c6a7bd911fd69d4a446a52b36a580423_::__lambda_c6a7bd911fd69d4a446a52b36a580423_(v6);
  std::shared_ptr<Concurrency::scheduler_interface>::shared_ptr<Concurrency::scheduler_interface>(v11, a3);
  v12 = *(_QWORD *)(a3 + 16);
  v7 = *(volatile signed __int32 **)(a3 + 24);
  if ( v7 )
    _InterlockedExchangeAdd(v7 + 2, 1u);
  v8 = (__int64)v7;
  if ( !v7 )
    v8 = 2LL;
  Concurrency::task<unsigned char>::_CreateImpl(a1, v8, v11);
  if ( v7 )
    pplx::details::_RefCounterBase::_Release((pplx::details::_RefCounterBase *)v7);
  *(_QWORD *)(*a1 + 152LL) = retaddr;
  v9 = lambda_c6a7bd911fd69d4a446a52b36a580423_::_lambda_c6a7bd911fd69d4a446a52b36a580423_(v14, a2);
  lambda_c6a7bd911fd69d4a446a52b36a580423_::__lambda_c6a7bd911fd69d4a446a52b36a580423_(v9);
  Concurrency::task_unsigned_char_::_TaskInitWithFunctor_void__lambda_c6a7bd911fd69d4a446a52b36a580423___(a1, a2);
  lambda_c6a7bd911fd69d4a446a52b36a580423_::__lambda_c6a7bd911fd69d4a446a52b36a580423_(a2);
  return a1;
}
