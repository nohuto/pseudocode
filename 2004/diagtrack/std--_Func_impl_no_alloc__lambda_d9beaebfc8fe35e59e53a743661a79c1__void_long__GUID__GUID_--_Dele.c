/*
 * XREFs of std::_Func_impl_no_alloc__lambda_d9beaebfc8fe35e59e53a743661a79c1__void_long__GUID__GUID_::_Delete_this @ 0x1801D0BA0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18015DA50 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     _lambda_d9beaebfc8fe35e59e53a743661a79c1_::__lambda_d9beaebfc8fe35e59e53a743661a79c1_ @ 0x1801BD138 (_lambda_d9beaebfc8fe35e59e53a743661a79c1_--__lambda_d9beaebfc8fe35e59e53a743661a79c1_.c)
 */

void __fastcall std::_Func_impl_no_alloc__lambda_d9beaebfc8fe35e59e53a743661a79c1__void_long__GUID__GUID_::_Delete_this(
        _QWORD *a1,
        char a2)
{
  lambda_d9beaebfc8fe35e59e53a743661a79c1_::__lambda_d9beaebfc8fe35e59e53a743661a79c1_(a1 + 1);
  if ( a2 )
    operator delete(a1, (const struct std::nothrow_t *)0x68);
}
