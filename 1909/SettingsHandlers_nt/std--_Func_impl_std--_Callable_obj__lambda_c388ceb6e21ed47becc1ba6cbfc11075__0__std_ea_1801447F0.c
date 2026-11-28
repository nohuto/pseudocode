/*
 * XREFs of std::_Func_impl_std::_Callable_obj__lambda_c388ceb6e21ed47becc1ba6cbfc11075__0__std::allocator_std::_Func_class_void_Concurrency::task_void__std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____void_Concurrency::task_void__std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::_Do_call @ 0x1801447F0
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_c388ceb6e21ed47becc1ba6cbfc11075_::operator() @ 0x18014341C (_lambda_c388ceb6e21ed47becc1ba6cbfc11075_--operator().c)
 */

void __fastcall std::_Func_impl_std::_Callable_obj__lambda_c388ceb6e21ed47becc1ba6cbfc11075__0__std::allocator_std::_Func_class_void_Concurrency::task_void__std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____void_Concurrency::task_void__std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::_Do_call(
        __int64 a1,
        __int64 *a2)
{
  __int64 *v2; // rcx
  __int64 v3; // rax
  __int64 v4; // rax
  __int128 v5; // [rsp+20h] [rbp-18h] BYREF

  v2 = (__int64 *)(a1 + 8);
  v5 = 0LL;
  if ( &v5 != (__int128 *)a2 )
  {
    v3 = a2[1];
    a2[1] = 0LL;
    *((_QWORD *)&v5 + 1) = v3;
    v4 = *a2;
    *a2 = 0LL;
    *(_QWORD *)&v5 = v4;
  }
  lambda_c388ceb6e21ed47becc1ba6cbfc11075_::operator()(v2, &v5);
}
