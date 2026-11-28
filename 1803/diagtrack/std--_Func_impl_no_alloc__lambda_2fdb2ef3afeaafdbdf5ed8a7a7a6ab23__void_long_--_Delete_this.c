/*
 * XREFs of std::_Func_impl_no_alloc__lambda_2fdb2ef3afeaafdbdf5ed8a7a7a6ab23__void_long_::_Delete_this @ 0x1800C2530
 * Callers:
 *     <none>
 * Callees:
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x180005D90 (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     _lambda_2fdb2ef3afeaafdbdf5ed8a7a7a6ab23_::__lambda_2fdb2ef3afeaafdbdf5ed8a7a7a6ab23_ @ 0x1800B7018 (_lambda_2fdb2ef3afeaafdbdf5ed8a7a7a6ab23_--__lambda_2fdb2ef3afeaafdbdf5ed8a7a7a6ab23_.c)
 */

void __fastcall std::_Func_impl_no_alloc__lambda_2fdb2ef3afeaafdbdf5ed8a7a7a6ab23__void_long_::_Delete_this(
        char *a1,
        char a2)
{
  lambda_2fdb2ef3afeaafdbdf5ed8a7a7a6ab23_::__lambda_2fdb2ef3afeaafdbdf5ed8a7a7a6ab23_((__int64)(a1 + 8));
  if ( a2 )
    std::_Deallocate(a1, 1uLL, 0x28uLL);
}
