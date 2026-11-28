/*
 * XREFs of ??$_Destroy_range@V?$allocator@UUploadWorkDefinition@Diagnostics@Microsoft@@@std@@@std@@YAXPEAUUploadWorkDefinition@Diagnostics@Microsoft@@0AEAV?$allocator@UUploadWorkDefinition@Diagnostics@Microsoft@@@0@@Z @ 0x180070528
 * Callers:
 *     _std::_Uninitialized_value_construct_n1_Microsoft::Diagnostics::BlackBox::TimeStampedString_____ptr64_unsigned___int64_std::allocator_Microsoft::Diagnostics::BlackBox::TimeStampedString____::_1_::catch$6 @ 0x18002ADF0 (_std--_Uninitialized_value_construct_n1_Microsoft--Diagnostics--BlackBox--TimeStampedString_____.c)
 *     _std::_Uninitialized_move_al_unchecked_Microsoft::Diagnostics::ScenarioPathTuple_____ptr64_Microsoft::Diagnostics::ScenarioPathTuple_____ptr64_std::allocator_Microsoft::Diagnostics::ScenarioPathTuple____::_1_::catch$19 @ 0x1800F2B27 (_std--_Uninitialized_move_al_unchecked_Microsoft--Diagnostics--ScenarioPathTuple_____ptr64_Micro.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003EF0 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 */

__int64 __fastcall std::_Destroy_range<std::allocator<Microsoft::Diagnostics::UploadWorkDefinition>>(
        __int64 a1,
        __int64 a2)
{
  __int64 v3; // rbx
  __int64 result; // rax

  if ( a1 != a2 )
  {
    v3 = a1;
    do
    {
      result = std::wstring::_Tidy_deallocate(v3 + 8);
      v3 += 40LL;
    }
    while ( v3 != a2 );
  }
  return result;
}
