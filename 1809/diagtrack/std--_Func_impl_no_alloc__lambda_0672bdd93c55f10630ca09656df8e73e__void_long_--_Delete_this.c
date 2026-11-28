/*
 * XREFs of std::_Func_impl_no_alloc__lambda_0672bdd93c55f10630ca09656df8e73e__void_long_::_Delete_this @ 0x1800EA020
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18000BDBC (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     _lambda_0672bdd93c55f10630ca09656df8e73e_::__lambda_0672bdd93c55f10630ca09656df8e73e_ @ 0x1800DBDDC (_lambda_0672bdd93c55f10630ca09656df8e73e_--__lambda_0672bdd93c55f10630ca09656df8e73e_.c)
 */

void __fastcall std::_Func_impl_no_alloc__lambda_0672bdd93c55f10630ca09656df8e73e__void_long_::_Delete_this(
        void *a1,
        char a2)
{
  lambda_0672bdd93c55f10630ca09656df8e73e_::__lambda_0672bdd93c55f10630ca09656df8e73e_((__int64)a1 + 8);
  if ( a2 )
    operator delete(a1, (const struct std::nothrow_t *)0x28);
}
