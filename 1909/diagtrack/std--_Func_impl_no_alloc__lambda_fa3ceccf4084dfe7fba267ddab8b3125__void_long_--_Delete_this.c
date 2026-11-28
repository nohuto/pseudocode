/*
 * XREFs of std::_Func_impl_no_alloc__lambda_fa3ceccf4084dfe7fba267ddab8b3125__void_long_::_Delete_this @ 0x1800E4690
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000BEDC (--3@YAXPEAX_K@Z.c)
 *     _lambda_fa3ceccf4084dfe7fba267ddab8b3125_::__lambda_fa3ceccf4084dfe7fba267ddab8b3125_ @ 0x1800D3128 (_lambda_fa3ceccf4084dfe7fba267ddab8b3125_--__lambda_fa3ceccf4084dfe7fba267ddab8b3125_.c)
 */

void __fastcall std::_Func_impl_no_alloc__lambda_fa3ceccf4084dfe7fba267ddab8b3125__void_long_::_Delete_this(
        void *a1,
        __int64 a2)
{
  char v3; // bl

  v3 = a2;
  lambda_fa3ceccf4084dfe7fba267ddab8b3125_::__lambda_fa3ceccf4084dfe7fba267ddab8b3125_((__int64)a1 + 8, a2);
  if ( v3 )
    operator delete(a1);
}
