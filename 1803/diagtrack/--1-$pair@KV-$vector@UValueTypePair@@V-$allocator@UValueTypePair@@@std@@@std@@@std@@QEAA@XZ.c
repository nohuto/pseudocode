/*
 * XREFs of ??1?$pair@KV?$vector@UValueTypePair@@V?$allocator@UValueTypePair@@@std@@@std@@@std@@QEAA@XZ @ 0x1801DDA5C
 * Callers:
 *     _Microsoft::Diagnostics::ToggleTraceWithCustomFilterActionDef::ParseFilter_::_1_::dtor$2 @ 0x1801E15F4 (_Microsoft--Diagnostics--ToggleTraceWithCustomFilterActionDef--ParseFilter_--_1_--dtor$2.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003EF0 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x180005D90 (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 */

void __fastcall std::pair<unsigned long,std::vector<ValueTypePair>>::~pair<unsigned long,std::vector<ValueTypePair>>(
        _QWORD *a1)
{
  char *v1; // rbx
  char *v3; // rsi

  v1 = (char *)a1[1];
  if ( v1 )
  {
    v3 = (char *)a1[2];
    if ( v1 != v3 )
    {
      do
      {
        std::wstring::_Tidy_deallocate((__int64)v1);
        v1 += 40;
      }
      while ( v1 != v3 );
      v1 = (char *)a1[1];
    }
    std::_Deallocate(v1, (a1[3] - (_QWORD)v1) / 40LL, 0x28uLL);
    a1[1] = 0LL;
    a1[2] = 0LL;
    a1[3] = 0LL;
  }
}
