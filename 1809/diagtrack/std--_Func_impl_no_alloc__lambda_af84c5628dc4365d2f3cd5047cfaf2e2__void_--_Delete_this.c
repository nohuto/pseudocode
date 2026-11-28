/*
 * XREFs of std::_Func_impl_no_alloc__lambda_af84c5628dc4365d2f3cd5047cfaf2e2__void_::_Delete_this @ 0x1800D1040
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18000BDBC (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ?Deallocate@PodVectorBase@JsonInternal@@KAXPEAX@Z @ 0x1801F1364 (-Deallocate@PodVectorBase@JsonInternal@@KAXPEAX@Z.c)
 */

void __fastcall std::_Func_impl_no_alloc__lambda_af84c5628dc4365d2f3cd5047cfaf2e2__void_::_Delete_this(
        void **a1,
        char a2)
{
  JsonInternal::PodVectorBase::Deallocate(a1[1]);
  if ( a2 )
    operator delete(a1, (const struct std::nothrow_t *)0x20);
}
