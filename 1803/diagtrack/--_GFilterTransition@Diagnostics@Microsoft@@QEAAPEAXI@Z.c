/*
 * XREFs of ??_GFilterTransition@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x18012B39C
 * Callers:
 *     ?_Destroy@?$_Ref_count_obj@VFilterTransition@Diagnostics@Microsoft@@@std@@EEAAXXZ @ 0x18012CCA0 (-_Destroy@-$_Ref_count_obj@VFilterTransition@Diagnostics@Microsoft@@@std@@EEAAXXZ.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003EF0 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x180005D90 (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000AF7C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?_Tidy@?$vector@UValueTypePair@@V?$allocator@UValueTypePair@@@std@@@std@@AEAAXXZ @ 0x18015C868 (-_Tidy@-$vector@UValueTypePair@@V-$allocator@UValueTypePair@@@std@@@std@@AEAAXXZ.c)
 */

Microsoft::Diagnostics::FilterTransition *__fastcall Microsoft::Diagnostics::FilterTransition::`scalar deleting destructor'(
        Microsoft::Diagnostics::FilterTransition *this)
{
  __int64 v2; // rdi
  __int64 v3; // rsi
  std::_Ref_count_base *v4; // rcx

  std::vector<ValueTypePair>::_Tidy((char *)this + 80);
  std::wstring::_Tidy_deallocate((__int64)this + 40);
  v2 = *((_QWORD *)this + 1);
  if ( v2 )
  {
    v3 = *((_QWORD *)this + 2);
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
      v2 = *((_QWORD *)this + 1);
    }
    std::_Deallocate((char *)v2, (*((_QWORD *)this + 3) - v2) >> 4, 0x10uLL);
    *((_QWORD *)this + 1) = 0LL;
    *((_QWORD *)this + 2) = 0LL;
    *((_QWORD *)this + 3) = 0LL;
  }
  return this;
}
