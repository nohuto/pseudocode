/*
 * XREFs of ?_Delete_this@?$_Func_impl_no_alloc@VSetEventFireAction@ConditionalTimer@Diagnostics@Microsoft@@X$$V@std@@EEAAX_N@Z @ 0x1801AE830
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18000BDBC (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

void __fastcall std::_Func_impl_no_alloc<Microsoft::Diagnostics::ConditionalTimer::SetEventFireAction,void,>::_Delete_this(
        void *a1,
        char a2)
{
  if ( a2 )
    operator delete(a1, (const struct std::nothrow_t *)0x10);
}
