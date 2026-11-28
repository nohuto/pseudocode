/*
 * XREFs of std::_Func_impl_std::_Callable_obj__lambda_7dbfe4b53791f5d12ea6d1aace3b0249__0__std::allocator_std::_Func_class_unsigned_char_Concurrency::task_void__std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____unsigned_char_Concurrency::task_void__std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::_Do_call @ 0x180169C40
 * Callers:
 *     <none>
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180014F84 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??0?$shared_ptr@U?$_Task_impl@E@details@Concurrency@@@std@@QEAA@AEBV01@@Z @ 0x18009CCFC (--0-$shared_ptr@U-$_Task_impl@E@details@Concurrency@@@std@@QEAA@AEBV01@@Z.c)
 *     ??R?$_Func_class@XV?$task@X@Concurrency@@U_Nil@std@@U34@U34@U34@U34@U34@@std@@QEBAXV?$task@X@Concurrency@@@Z @ 0x1801631B8 (--R-$_Func_class@XV-$task@X@Concurrency@@U_Nil@std@@U34@U34@U34@U34@U34@@std@@QEBAXV-$task@X@Con.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall std::_Func_impl_std::_Callable_obj__lambda_7dbfe4b53791f5d12ea6d1aace3b0249__0__std::allocator_std::_Func_class_unsigned_char_Concurrency::task_void__std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____unsigned_char_Concurrency::task_void__std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::_Do_call(
        __int64 a1,
        std::_Ref_count_base **a2)
{
  std::_Ref_count_base *v4[2]; // [rsp+28h] [rbp-28h] BYREF
  _QWORD v5[3]; // [rsp+38h] [rbp-18h] BYREF

  *(_OWORD *)v4 = 0LL;
  if ( v4 != a2 )
  {
    v4[1] = a2[1];
    a2[1] = 0LL;
    v4[0] = *a2;
    *a2 = 0LL;
  }
  std::shared_ptr<Concurrency::details::_Task_impl<unsigned char>>::shared_ptr<Concurrency::details::_Task_impl<unsigned char>>(
    v5,
    (__int64 *)v4);
  std::_Func_class<void,Concurrency::task<void>,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::operator()(
    a1 + 8,
    (__int64)v5);
  if ( v4[1] )
    std::_Ref_count_base::_Decref(v4[1]);
  return 0;
}
