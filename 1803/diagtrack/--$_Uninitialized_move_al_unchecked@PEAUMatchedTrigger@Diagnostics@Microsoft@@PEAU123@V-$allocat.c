/*
 * XREFs of ??$_Uninitialized_move_al_unchecked@PEAUMatchedTrigger@Diagnostics@Microsoft@@PEAU123@V?$allocator@UMatchedTrigger@Diagnostics@Microsoft@@@std@@@std@@YAPEAUMatchedTrigger@Diagnostics@Microsoft@@PEAU123@00AEAV?$allocator@UMatchedTrigger@Diagnostics@Microsoft@@@0@U_General_ptr_iterator_tag@0@U_Unused_parameter@0@@Z @ 0x1800F29FC
 * Callers:
 *     ??$emplace_back@UMatchedTrigger@Diagnostics@Microsoft@@@?$vector@UMatchedTrigger@Diagnostics@Microsoft@@V?$allocator@UMatchedTrigger@Diagnostics@Microsoft@@@std@@@std@@QEAAAEAUMatchedTrigger@Diagnostics@Microsoft@@$$QEAU234@@Z @ 0x1800F3024 (--$emplace_back@UMatchedTrigger@Diagnostics@Microsoft@@@-$vector@UMatchedTrigger@Diagnostics@Mic.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::_Uninitialized_move_al_unchecked<Microsoft::Diagnostics::MatchedTrigger *,Microsoft::Diagnostics::MatchedTrigger *,std::allocator<Microsoft::Diagnostics::MatchedTrigger>>(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  __int64 v3; // r9
  __int64 v4; // rcx
  __int64 v6; // [rsp+50h] [rbp+18h]
  __int64 v7; // [rsp+58h] [rbp+20h]

  v6 = a3;
  v7 = a3;
  try
  {
    if ( a1 != a2 )
    {
      v3 = a1 + 8;
      v4 = a1 - a3;
      do
      {
        *(_QWORD *)a3 = 0LL;
        *(_QWORD *)(a3 + 8) = 0LL;
        *(_QWORD *)a3 = *(_QWORD *)(v4 + a3);
        *(_QWORD *)(a3 + 8) = *(_QWORD *)v3;
        *(_QWORD *)(v4 + a3) = 0LL;
        *(_QWORD *)v3 = 0LL;
        *(_BYTE *)(a3 + 16) = *(_BYTE *)(v3 + 8);
        *(_DWORD *)(a3 + 20) = *(_DWORD *)(v3 + 12);
        a3 += 24LL;
        v6 = a3;
        v3 += 24LL;
      }
      while ( v4 + a3 != a2 );
    }
  }
  catch ( ... )
  {
    std::_Destroy_range<std::allocator<Microsoft::Diagnostics::MatchedTrigger>>(v7, v6);
    throw;
  }
  return a3;
}
