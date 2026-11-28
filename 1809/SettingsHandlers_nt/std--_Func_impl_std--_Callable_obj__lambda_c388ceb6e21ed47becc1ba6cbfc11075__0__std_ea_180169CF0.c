/*
 * XREFs of std::_Func_impl_std::_Callable_obj__lambda_c388ceb6e21ed47becc1ba6cbfc11075__0__std::allocator_std::_Func_class_void_Concurrency::task_void__std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____void_Concurrency::task_void__std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::_Do_call @ 0x180169CF0
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_c388ceb6e21ed47becc1ba6cbfc11075_::operator() @ 0x1801630C8 (_lambda_c388ceb6e21ed47becc1ba6cbfc11075_--operator().c)
 */

void __fastcall std::_Func_impl_std::_Callable_obj__lambda_c388ceb6e21ed47becc1ba6cbfc11075__0__std::allocator_std::_Func_class_void_Concurrency::task_void__std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____void_Concurrency::task_void__std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::_Do_call(
        __int64 a1,
        __int64 *a2)
{
  __int64 v2; // rax
  __int64 v3; // rax
  __int128 v4; // [rsp+20h] [rbp-18h] BYREF

  v4 = 0LL;
  if ( &v4 != (__int128 *)a2 )
  {
    v2 = a2[1];
    a2[1] = 0LL;
    *((_QWORD *)&v4 + 1) = v2;
    v3 = *a2;
    *a2 = 0LL;
    *(_QWORD *)&v4 = v3;
  }
  lambda_c388ceb6e21ed47becc1ba6cbfc11075_::operator()((__int64 *)(a1 + 8), &v4);
}
