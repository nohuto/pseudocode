/*
 * XREFs of ?_Destroy@?$_Ref_count_obj@VFilterOperator@Diagnostics@Microsoft@@@std@@EEAAXXZ @ 0x18012CC20
 * Callers:
 *     <none>
 * Callees:
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x180005D90 (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000AF7C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 */

void __fastcall std::_Ref_count_obj<Microsoft::Diagnostics::FilterOperator>::_Destroy(_QWORD *a1)
{
  __int64 v1; // rbx
  __int64 v3; // rsi
  std::_Ref_count_base *v4; // rcx

  v1 = a1[3];
  if ( v1 )
  {
    v3 = a1[4];
    if ( v1 != v3 )
    {
      do
      {
        v4 = *(std::_Ref_count_base **)(v1 + 8);
        if ( v4 )
          std::_Ref_count_base::_Decref(v4);
        v1 += 16LL;
      }
      while ( v1 != v3 );
      v1 = a1[3];
    }
    std::_Deallocate((char *)v1, (a1[5] - v1) >> 4, 0x10uLL);
    a1[3] = 0LL;
    a1[4] = 0LL;
    a1[5] = 0LL;
  }
}
