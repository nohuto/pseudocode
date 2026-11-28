/*
 * XREFs of ?_Destroy@?$_Ref_count_obj@VFilterConst@Diagnostics@Microsoft@@@std@@EEAAXXZ @ 0x18012CB90
 * Callers:
 *     <none>
 * Callees:
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x180005D90 (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000AF7C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?_Reset@?$_Variant_base@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_J_KN@std@@QEAAXXZ @ 0x18012CEC4 (-_Reset@-$_Variant_base@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@_J_KN@std@.c)
 */

void __fastcall std::_Ref_count_obj<Microsoft::Diagnostics::FilterConst>::_Destroy(_QWORD *a1)
{
  __int64 v2; // rbx
  __int64 v3; // rsi
  std::_Ref_count_base *v4; // rcx

  std::_Variant_base<std::wstring,__int64,unsigned __int64,double>::_Reset(a1 + 8);
  v2 = a1[3];
  if ( v2 )
  {
    v3 = a1[4];
    if ( v2 != v3 )
    {
      do
      {
        v4 = *(std::_Ref_count_base **)(v2 + 8);
        if ( v4 )
          std::_Ref_count_base::_Decref(v4);
        v2 += 16LL;
      }
      while ( v2 != v3 );
      v2 = a1[3];
    }
    std::_Deallocate((char *)v2, (a1[5] - v2) >> 4, 0x10uLL);
    a1[3] = 0LL;
    a1[4] = 0LL;
    a1[5] = 0LL;
  }
}
