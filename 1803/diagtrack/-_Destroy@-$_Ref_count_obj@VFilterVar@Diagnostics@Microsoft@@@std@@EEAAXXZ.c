/*
 * XREFs of ?_Destroy@?$_Ref_count_obj@VFilterVar@Diagnostics@Microsoft@@@std@@EEAAXXZ @ 0x18012CCB0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003EF0 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x180005D90 (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000AF7C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 */

void __fastcall std::_Ref_count_obj<Microsoft::Diagnostics::FilterVar>::_Destroy(_QWORD *a1)
{
  __int64 v2; // rbx
  __int64 v3; // rsi
  std::_Ref_count_base *v4; // rcx

  std::wstring::_Tidy_deallocate((__int64)(a1 + 7));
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
