/*
 * XREFs of std::vector_std::sub_match_wchar_t_const_____ptr64__std::allocator_std::sub_match_wchar_t_const_____ptr64_____::_Resize__lambda_2ae92c7c55fd6d0188b47f1e5e5394c8___ @ 0x180175568
 * Callers:
 *     ??$_Match@V?$allocator@V?$sub_match@PEB_W@std@@@std@@@?$_Matcher@PEB_W_WV?$regex_traits@_W@std@@PEB_W@std@@QEAA_NPEAV?$match_results@PEB_WV?$allocator@V?$sub_match@PEB_W@std@@@std@@@1@_N@Z @ 0x180174D84 (--$_Match@V-$allocator@V-$sub_match@PEB_W@std@@@std@@@-$_Matcher@PEB_W_WV-$regex_traits@_W@std@@.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x1800392E0 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ?_Change_array@?$vector@U?$pair@_NUScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_NUScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@@2@@std@@AEAAXQEAU?$pair@_NUScenarioDbLookupPair@Diagnostics@Microsoft@@@2@_K1@Z @ 0x18015DB2C (-_Change_array@-$vector@U-$pair@_NUScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@V-$allocato.c)
 */

__int64 __fastcall std::vector_std::sub_match_wchar_t_const_____ptr64__std::allocator_std::sub_match_wchar_t_const_____ptr64_____::_Resize__lambda_2ae92c7c55fd6d0188b47f1e5e5394c8___(
        __int64 *a1,
        unsigned __int64 a2)
{
  __int64 v4; // r9
  __int64 v5; // r10
  unsigned __int64 v6; // rsi
  __int64 v7; // rcx
  __int64 result; // rax
  unsigned __int64 v9; // rdx
  unsigned __int64 v10; // rcx
  unsigned __int64 v11; // rdi
  size_t v12; // rcx
  _QWORD *v13; // rax
  __int64 v14; // r10
  unsigned __int64 v15; // r8
  _BYTE *v16; // rdx
  __int64 v17; // rdx
  __int64 v18; // rax
  __int64 v19; // rcx
  unsigned __int64 i; // rbx
  void *v21; // [rsp+50h] [rbp+8h]

  v4 = a1[1];
  v5 = *a1;
  v6 = (v4 - *a1) / 24;
  v7 = a1[2] - *a1;
  result = (unsigned __int64)((unsigned __int128)(v7 * (__int128)0x2AAAAAAAAAAAAAABLL) >> 64) >> 63;
  v9 = v7 / 24;
  if ( a2 <= v7 / 24 )
  {
    if ( a2 <= v6 )
    {
      if ( a2 != v6 )
      {
        result = 3 * a2;
        a1[1] = v5 + 24 * a2;
      }
    }
    else
    {
      for ( i = a2 - v6; i; --i )
      {
        *(_QWORD *)v4 = 0LL;
        *(_QWORD *)(v4 + 8) = 0LL;
        *(_BYTE *)(v4 + 16) = 0;
        v4 += 24LL;
      }
      a1[1] = v4;
    }
  }
  else
  {
    if ( a2 > 0xAAAAAAAAAAAAAAALL )
      std::_Xlength_error("vector<T> too long");
    v10 = v9 >> 1;
    if ( v9 <= 0xAAAAAAAAAAAAAAALL - (v9 >> 1) )
    {
      v11 = v10 + v9;
      if ( v10 + v9 < a2 )
        v11 = a2;
    }
    else
    {
      v11 = a2;
    }
    v12 = 24 * v11;
    if ( v11 > 0xAAAAAAAAAAAAAAALL )
      v12 = -1LL;
    v13 = std::_Allocate<16,std::_Default_allocate_traits,0>(v12);
    v14 = (__int64)v13;
    v21 = v13;
    try
    {
      v15 = a2 - v6;
      if ( a2 != v6 )
      {
        v16 = &v13[2 * v6 + 2 + v6];
        do
        {
          *((_QWORD *)v16 - 2) = 0LL;
          *((_QWORD *)v16 - 1) = 0LL;
          *v16 = 0;
          v16 += 24;
          --v15;
        }
        while ( v15 );
      }
      v17 = a1[1];
      v18 = *a1;
      if ( *a1 != v17 )
      {
        v19 = v14 - v18;
        do
        {
          *(_OWORD *)(v19 + v18) = *(_OWORD *)v18;
          *(_QWORD *)(v19 + v18 + 16) = *(_QWORD *)(v18 + 16);
          v18 += 24LL;
        }
        while ( v18 != v17 );
      }
      result = std::vector<std::pair<bool,Microsoft::Diagnostics::ScenarioDbLookupPair>>::_Change_array(
                 (__int64)a1,
                 v14,
                 a2,
                 v11);
    }
    catch ( ... )
    {
      std::_Deallocate<16,0>(v21, (const struct std::nothrow_t *)(24 * v11));
      throw;
    }
  }
  return result;
}
