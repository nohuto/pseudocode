/*
 * XREFs of ?_Destroy@?$_Ref_count_obj@VFilterConst@Diagnostics@Microsoft@@@std@@EEAAXXZ @ 0x180173400
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180004EF8 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000B46C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?_Reset@?$_Variant_base@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@std@@QEAAXXZ @ 0x18017370C (-_Reset@-$_Variant_base@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@_J_KN@s.c)
 */

void __fastcall std::_Ref_count_obj<Microsoft::Diagnostics::FilterConst>::_Destroy(_QWORD *a1)
{
  _QWORD *v2; // rbx
  _QWORD *v3; // rsi
  std::_Ref_count_base *v4; // rcx

  std::_Variant_base<std::wstring,__int64,unsigned __int64,double>::_Reset(a1 + 9);
  v2 = (_QWORD *)a1[4];
  if ( v2 )
  {
    v3 = (_QWORD *)a1[5];
    if ( v2 != v3 )
    {
      do
      {
        v4 = (std::_Ref_count_base *)v2[1];
        if ( v4 )
          std::_Ref_count_base::_Decref(v4);
        v2 += 2;
      }
      while ( v2 != v3 );
      v2 = (_QWORD *)a1[4];
    }
    std::_Deallocate<16,0>(v2, (const struct std::nothrow_t *)((a1[6] - (_QWORD)v2) & 0xFFFFFFFFFFFFFFF0uLL));
    a1[4] = 0LL;
    a1[5] = 0LL;
    a1[6] = 0LL;
  }
}
