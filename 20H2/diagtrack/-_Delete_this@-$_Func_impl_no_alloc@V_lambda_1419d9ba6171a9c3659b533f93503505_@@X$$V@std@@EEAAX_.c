/*
 * XREFs of ?_Delete_this@?$_Func_impl_no_alloc@V_lambda_1419d9ba6171a9c3659b533f93503505_@@X$$V@std@@EEAAX_N@Z @ 0x180174C80
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180155150 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

void __fastcall std::_Func_impl_no_alloc<_lambda_1419d9ba6171a9c3659b533f93503505_,void,>::_Delete_this(
        void *a1,
        char a2)
{
  if ( a2 )
    operator delete(a1, (const struct std::nothrow_t *)0x20);
}
