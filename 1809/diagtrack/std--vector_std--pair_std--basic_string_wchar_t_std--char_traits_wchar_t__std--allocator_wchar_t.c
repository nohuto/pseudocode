/*
 * XREFs of std::vector_std::pair_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t____unsigned_long__std::allocator_std::pair_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t____unsigned_long_____::_Resize__lambda_ec1a72ddc2de7df1b737972e145a6f33___ @ 0x1801C1D70
 * Callers:
 *     ??0?$ModeEstimator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Diagnostics@Microsoft@@QEAA@_K@Z @ 0x1801C20A8 (--0-$ModeEstimator@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@Diagnostics.c)
 *     ?ImportModeEstimatorFromRegistry@ModeEstimatorUtils@Diagnostics@Microsoft@@SAJAEAV?$ModeEstimator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@23@PEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N@Z @ 0x1801F67F0 (-ImportModeEstimatorFromRegistry@ModeEstimatorUtils@Diagnostics@Microsoft@@SAJAEAV-$ModeEstimato.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x1800392E0 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003DE0C (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ?_Change_array@?$vector@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@V?$allocator@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@@2@@std@@AEAAXQEAU?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@2@_K1@Z @ 0x18009C2F4 (-_Change_array@-$vector@U-$pair@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@.c)
 *     ?_Calculate_growth@?$vector@UPropertyKey@Diagnostics@Microsoft@@V?$allocator@UPropertyKey@Diagnostics@Microsoft@@@std@@@std@@AEBA_K_K@Z @ 0x18015DA48 (-_Calculate_growth@-$vector@UPropertyKey@Diagnostics@Microsoft@@V-$allocator@UPropertyKey@Diagno.c)
 */

__int64 __fastcall std::vector_std::pair_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t____unsigned_long__std::allocator_std::pair_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t____unsigned_long_____::_Resize__lambda_ec1a72ddc2de7df1b737972e145a6f33___(
        char **a1,
        unsigned __int64 a2)
{
  char *v4; // rdi
  char *v5; // r9
  unsigned __int64 v6; // rsi
  signed __int64 v7; // rcx
  __int64 result; // rax
  unsigned __int64 v9; // rdi
  size_t v10; // rcx
  unsigned __int64 v11; // r10
  char *v12; // rax
  char *v13; // rdx
  unsigned __int64 v14; // r8
  char *v15; // r9
  char *v16; // rdx
  signed __int64 v17; // r8
  __int64 v18; // rcx
  unsigned __int64 v19; // rbx
  __int64 v20; // rsi
  __int64 i; // rbx
  __int64 v22; // [rsp+60h] [rbp+8h]
  __int64 v23; // [rsp+70h] [rbp+18h]
  char *v24; // [rsp+78h] [rbp+20h]

  v4 = a1[1];
  v5 = *a1;
  v6 = (v4 - *a1) / 40;
  v7 = a1[2] - *a1;
  result = (unsigned __int64)((unsigned __int128)(v7 * (__int128)0x6666666666666667LL) >> 64) >> 63;
  if ( a2 <= v7 / 40 )
  {
    if ( a2 <= v6 )
    {
      if ( a2 != v6 )
      {
        result = 5 * a2;
        v20 = (__int64)&v5[40 * a2];
        for ( i = v20; (char *)i != v4; i += 40LL )
          result = std::wstring::_Tidy_deallocate(i);
        a1[1] = (char *)v20;
      }
    }
    else
    {
      v19 = a2 - v6;
      if ( a2 != v6 )
      {
        do
        {
          *((_QWORD *)v4 + 2) = 0LL;
          *((_QWORD *)v4 + 3) = 7LL;
          *(_WORD *)v4 = 0;
          *((_DWORD *)v4 + 8) = 0;
          v4 += 40;
          --v19;
        }
        while ( v19 );
      }
      a1[1] = v4;
    }
  }
  else
  {
    if ( a2 > 0x666666666666666LL )
      std::_Xlength_error("vector<T> too long");
    v9 = std::vector<Microsoft::Diagnostics::PropertyKey>::_Calculate_growth(a1, a2);
    v10 = 40 * v9;
    if ( v9 > v11 )
      v10 = -1LL;
    v12 = (char *)std::_Allocate<16,std::_Default_allocate_traits,0>(v10);
    v24 = v12;
    v13 = &v12[40 * v6];
    v22 = (__int64)v13;
    try
    {
      v14 = a2 - v6;
      v23 = (__int64)&v12[40 * v6];
      if ( a2 != v6 )
      {
        do
        {
          *((_QWORD *)v13 + 2) = 0LL;
          *((_QWORD *)v13 + 3) = 7LL;
          *(_WORD *)v13 = 0;
          *((_DWORD *)v13 + 8) = 0;
          v13 += 40;
          v23 = (__int64)v13;
          --v14;
        }
        while ( v14 );
      }
      v15 = a1[1];
      if ( *a1 != v15 )
      {
        v16 = v12 + 24;
        v17 = *a1 - v12;
        do
        {
          *((_QWORD *)v16 - 1) = 0LL;
          *(_QWORD *)v16 = 0LL;
          *(_OWORD *)(v16 - 24) = *(_OWORD *)&v16[v17 - 24];
          *(_OWORD *)(v16 - 8) = *(_OWORD *)&v16[v17 - 8];
          *(_QWORD *)&v16[v17 - 8] = 0LL;
          *(_QWORD *)&v16[v17] = 7LL;
          *(_WORD *)&v16[v17 - 24] = 0;
          *((_DWORD *)v16 + 2) = *(_DWORD *)&v16[v17 + 8];
          v16 += 40;
        }
        while ( &v16[v17 - 24] != v15 );
      }
      result = std::vector<std::pair<std::wstring,unsigned long>>::_Change_array(a1, v12, a2, v9);
    }
    catch ( ... )
    {
      std::vector<Microsoft::Diagnostics::XboxUser>::_Destroy(v18, v22, v23);
      std::_Deallocate<16,0>(v24, (const struct std::nothrow_t *)(40 * v9));
      throw;
    }
  }
  return result;
}
