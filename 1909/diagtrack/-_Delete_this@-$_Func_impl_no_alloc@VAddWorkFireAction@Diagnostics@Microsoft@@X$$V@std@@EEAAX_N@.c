/*
 * XREFs of ?_Delete_this@?$_Func_impl_no_alloc@VAddWorkFireAction@Diagnostics@Microsoft@@X$$V@std@@EEAAX_N@Z @ 0x180056700
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000BEDC (--3@YAXPEAX_K@Z.c)
 */

void __fastcall std::_Func_impl_no_alloc<Microsoft::Diagnostics::AddWorkFireAction,void,>::_Delete_this(
        void *a1,
        char a2)
{
  if ( a2 )
    operator delete(a1);
}
