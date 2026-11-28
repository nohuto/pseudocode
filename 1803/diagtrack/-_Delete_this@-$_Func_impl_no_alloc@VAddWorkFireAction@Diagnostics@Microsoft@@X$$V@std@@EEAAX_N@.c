/*
 * XREFs of ?_Delete_this@?$_Func_impl_no_alloc@VAddWorkFireAction@Diagnostics@Microsoft@@X$$V@std@@EEAAX_N@Z @ 0x18005C570
 * Callers:
 *     <none>
 * Callees:
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x180005D90 (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 */

void __fastcall std::_Func_impl_no_alloc<Microsoft::Diagnostics::AddWorkFireAction,void,>::_Delete_this(
        char *a1,
        char a2)
{
  if ( a2 )
    std::_Deallocate(a1, 1uLL, 0x18uLL);
}
