/*
 * XREFs of _std::_Global_new_std::_Func_impl_no_alloc__lambda_ec7e85951dd62f120c0392093e496483__void___lambda_ec7e85951dd62f120c0392093e496483____::_2_::_Guard_type::__Guard_type @ 0x18020B454
 * Callers:
 *     _Microsoft::Diagnostics::FilterFunction::CallServiceFunction_::_1_::dtor$6 @ 0x1802C0658 (_Microsoft--Diagnostics--FilterFunction--CallServiceFunction_--_1_--dtor$6.c)
 *     _std::_Func_impl_no_alloc__lambda_ec7e85951dd62f120c0392093e496483__void_::_Copy_::_1_::dtor$0 @ 0x1802C0A0D (_std--_Func_impl_no_alloc__lambda_ec7e85951dd62f120c0392093e496483__void_--_Copy_--_1_--dtor$0.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180163E60 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

void __fastcall std::_Global_new_std::_Func_impl_no_alloc__lambda_ec7e85951dd62f120c0392093e496483__void___lambda_ec7e85951dd62f120c0392093e496483____::_2_::_Guard_type::__Guard_type(
        void **a1)
{
  void *v1; // rcx

  v1 = *a1;
  if ( v1 )
    operator delete(v1, (const struct std::nothrow_t *)0x38);
}
