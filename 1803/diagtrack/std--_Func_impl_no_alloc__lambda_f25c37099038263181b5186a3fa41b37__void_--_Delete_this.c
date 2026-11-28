/*
 * XREFs of std::_Func_impl_no_alloc__lambda_f25c37099038263181b5186a3fa41b37__void_::_Delete_this @ 0x1800CF690
 * Callers:
 *     <none>
 * Callees:
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x180005D90 (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000AF7C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 */

void __fastcall std::_Func_impl_no_alloc__lambda_f25c37099038263181b5186a3fa41b37__void_::_Delete_this(
        char *a1,
        char a2)
{
  std::_Ref_count_base *v4; // rcx

  v4 = (std::_Ref_count_base *)*((_QWORD *)a1 + 3);
  if ( v4 )
    std::_Ref_count_base::_Decref(v4);
  if ( a2 )
    std::_Deallocate(a1, 1uLL, 0x20uLL);
}
