/*
 * XREFs of ?_Delete_this@?$_Func_impl_no_alloc@V_lambda_972eeb2b643a85ba9038aee6dfe1f582_@@_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@std@@EEAAX_N@Z @ 0x18024A4A0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180163E60 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

void __fastcall std::_Func_impl_no_alloc<_lambda_972eeb2b643a85ba9038aee6dfe1f582_,bool,std::wstring_view>::_Delete_this(
        void *a1,
        char a2)
{
  if ( a2 )
    operator delete(a1, (const struct std::nothrow_t *)0x30);
}
