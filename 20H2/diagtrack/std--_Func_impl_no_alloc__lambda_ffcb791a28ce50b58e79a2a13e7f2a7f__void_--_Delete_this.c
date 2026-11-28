/*
 * XREFs of std::_Func_impl_no_alloc__lambda_ffcb791a28ce50b58e79a2a13e7f2a7f__void_::_Delete_this @ 0x1801B0100
 * Callers:
 *     <none>
 * Callees:
 *     ?Deallocate@PodVectorBase@JsonInternal@@KAXPEAX@Z @ 0x18008F780 (-Deallocate@PodVectorBase@JsonInternal@@KAXPEAX@Z.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180155150 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

void __fastcall std::_Func_impl_no_alloc__lambda_ffcb791a28ce50b58e79a2a13e7f2a7f__void_::_Delete_this(
        void **a1,
        char a2)
{
  JsonInternal::PodVectorBase::Deallocate(a1[1]);
  if ( a2 )
    operator delete(a1, (const struct std::nothrow_t *)0x20);
}
