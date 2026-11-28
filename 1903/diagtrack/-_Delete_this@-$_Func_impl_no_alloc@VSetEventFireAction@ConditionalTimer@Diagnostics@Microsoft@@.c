/*
 * XREFs of ?_Delete_this@?$_Func_impl_no_alloc@VSetEventFireAction@ConditionalTimer@Diagnostics@Microsoft@@X$$V@std@@EEAAX_N@Z @ 0x1801BBEE0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000BCDC (--3@YAXPEAX_K@Z.c)
 */

void __fastcall std::_Func_impl_no_alloc<Microsoft::Diagnostics::ConditionalTimer::SetEventFireAction,void,>::_Delete_this(
        void *a1,
        char a2)
{
  if ( a2 )
    operator delete(a1);
}
