/*
 * XREFs of std::_Func_impl_no_alloc__lambda_d583580319e41973eb1c54930f0c6850__void_::_Delete_this @ 0x1800BD990
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000BCDC (--3@YAXPEAX_K@Z.c)
 *     ?Deallocate@PodVectorBase@JsonInternal@@KAXPEAX@Z @ 0x1801FA1C0 (-Deallocate@PodVectorBase@JsonInternal@@KAXPEAX@Z.c)
 */

void __fastcall std::_Func_impl_no_alloc__lambda_d583580319e41973eb1c54930f0c6850__void_::_Delete_this(
        void **a1,
        char a2)
{
  JsonInternal::PodVectorBase::Deallocate(a1[1]);
  if ( a2 )
    operator delete(a1);
}
