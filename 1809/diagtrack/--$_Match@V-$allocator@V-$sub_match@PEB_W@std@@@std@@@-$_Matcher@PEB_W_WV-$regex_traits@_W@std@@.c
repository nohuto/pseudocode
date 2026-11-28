/*
 * XREFs of ??$_Match@V?$allocator@V?$sub_match@PEB_W@std@@@std@@@?$_Matcher@PEB_W_WV?$regex_traits@_W@std@@PEB_W@std@@QEAA_NPEAV?$match_results@PEB_WV?$allocator@V?$sub_match@PEB_W@std@@@std@@@1@_N@Z @ 0x180174D84
 * Callers:
 *     ??$_Regex_match1@PEB_WV?$allocator@V?$sub_match@PEB_W@std@@@std@@_WV?$regex_traits@_W@2@PEB_W@std@@YA_NPEB_W0PEAV?$match_results@PEB_WV?$allocator@V?$sub_match@PEB_W@std@@@std@@@0@AEBV?$basic_regex@_WV?$regex_traits@_W@std@@@0@W4match_flag_type@regex_constants@0@_N@Z @ 0x180175210 (--$_Regex_match1@PEB_WV-$allocator@V-$sub_match@PEB_W@std@@@std@@_WV-$regex_traits@_W@2@PEB_W@st.c)
 *     ??$_Regex_search1@PEB_WV?$allocator@V?$sub_match@PEB_W@std@@@std@@_WV?$regex_traits@_W@2@PEB_W@std@@YA_NPEB_W0PEAV?$match_results@PEB_WV?$allocator@V?$sub_match@PEB_W@std@@@std@@@0@AEBV?$basic_regex@_WV?$regex_traits@_W@std@@@0@W4match_flag_type@regex_constants@0@0@Z @ 0x1801752A0 (--$_Regex_search1@PEB_WV-$allocator@V-$sub_match@PEB_W@std@@@std@@_WV-$regex_traits@_W@2@PEB_W@s.c)
 * Callees:
 *     std::vector_std::sub_match_wchar_t_const_____ptr64__std::allocator_std::sub_match_wchar_t_const_____ptr64_____::_Resize__lambda_2ae92c7c55fd6d0188b47f1e5e5394c8___ @ 0x180175568 (std--vector_std--sub_match_wchar_t_const_____ptr64__std--allocator_std--sub_match_wchar_t_const_.c)
 *     std::vector_std::_Tgt_state_t_wchar_t_const_____ptr64_::_Grp_t_std::allocator_std::_Tgt_state_t_wchar_t_const_____ptr64_::_Grp_t___::_Resize__lambda_df2f67478797c37e6f5807a5309ec4af___ @ 0x180175720 (std--vector_std--_Tgt_state_t_wchar_t_const_____ptr64_--_Grp_t_std--allocator_std--_Tgt_state_t_.c)
 *     ?_Match_pat@?$_Matcher@PEB_W_WV?$regex_traits@_W@std@@PEB_W@std@@AEAA_NPEAV_Node_base@2@@Z @ 0x180181904 (-_Match_pat@-$_Matcher@PEB_W_WV-$regex_traits@_W@std@@PEB_W@std@@AEAA_NPEAV_Node_base@2@@Z.c)
 *     ?resize@?$vector@_NV?$allocator@_N@std@@@std@@QEAAX_K_N@Z @ 0x180183554 (-resize@-$vector@_NV-$allocator@_N@std@@@std@@QEAAX_K_N@Z.c)
 */

char __fastcall std::_Matcher<wchar_t const *,wchar_t,std::regex_traits<wchar_t>,wchar_t const *>::_Match<std::allocator<std::sub_match<wchar_t const *>>>(
        __int64 a1,
        __int64 a2,
        char a3)
{
  __int64 v6; // rsi
  __int64 v7; // rax
  __int64 v8; // rdx
  __int64 v9; // rdx
  char result; // al
  __int64 i; // r8
  __int64 *v12; // r11
  __int64 v13; // r9
  int v14; // ecx
  __int64 v15; // rax
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // rdx
  __int64 v19; // rcx

  if ( a2 )
  {
    v6 = a2 + 16;
    *(_BYTE *)(a2 + 8) = 1;
    std::vector_std::sub_match_wchar_t_const_____ptr64__std::allocator_std::sub_match_wchar_t_const_____ptr64_____::_Resize__lambda_2ae92c7c55fd6d0188b47f1e5e5394c8___(
      a2 + 16,
      0LL);
  }
  else
  {
    v6 = 16LL;
  }
  v7 = *(_QWORD *)(a1 + 168);
  v8 = *(unsigned int *)(a1 + 196);
  *(_QWORD *)(a1 + 152) = v7;
  *(_QWORD *)a1 = v7;
  std::vector<bool>::resize(a1 + 8, v8);
  std::vector_std::_Tgt_state_t_wchar_t_const_____ptr64_::_Grp_t_std::allocator_std::_Tgt_state_t_wchar_t_const_____ptr64_::_Grp_t___::_Resize__lambda_df2f67478797c37e6f5807a5309ec4af___(
    a1 + 40,
    *(unsigned int *)(a1 + 196));
  v9 = *(_QWORD *)(a1 + 176);
  *(_BYTE *)(a1 + 216) = a3;
  *(_DWORD *)(a1 + 220) = 10000000;
  *(_BYTE *)(a1 + 193) = a2 != 0;
  *(_DWORD *)(a1 + 224) = 600;
  *(_BYTE *)(a1 + 192) = 0;
  result = std::_Matcher<wchar_t const *,wchar_t,std::regex_traits<wchar_t>,wchar_t const *>::_Match_pat(a1, v9);
  if ( result )
  {
    if ( a2 )
    {
      std::vector_std::sub_match_wchar_t_const_____ptr64__std::allocator_std::sub_match_wchar_t_const_____ptr64_____::_Resize__lambda_2ae92c7c55fd6d0188b47f1e5e5394c8___(
        v6,
        *(unsigned int *)(a1 + 196));
      for ( i = 0LL; (unsigned int)i < *(_DWORD *)(a1 + 196); *(_QWORD *)(*(_QWORD *)v6 + 8 * v13 + 8) = v15 )
      {
        v12 = *(__int64 **)v6;
        v13 = 3 * i;
        v14 = *(_DWORD *)(*(_QWORD *)(a1 + 72) + 4 * ((unsigned __int64)(unsigned int)i >> 5));
        if ( _bittest(&v14, i & 0x1F) )
        {
          LOBYTE(v12[3 * i + 2]) = 1;
          *(_QWORD *)(*(_QWORD *)v6 + 24 * i) = *(_QWORD *)(*(_QWORD *)(a1 + 104) + 16LL * (unsigned int)i);
          v15 = *(_QWORD *)(*(_QWORD *)(a1 + 104) + 16LL * (unsigned int)i + 8);
        }
        else
        {
          LOBYTE(v12[3 * i + 2]) = 0;
          *(_QWORD *)(*(_QWORD *)v6 + 24 * i) = *(_QWORD *)(a1 + 160);
          v15 = *(_QWORD *)(a1 + 160);
        }
        i = (unsigned int)(i + 1);
      }
      *(_QWORD *)a2 = *(_QWORD *)(a1 + 152);
      v16 = *(_QWORD *)(a1 + 152);
      *(_QWORD *)(a2 + 40) = v16;
      v17 = **(_QWORD **)v6;
      *(_QWORD *)(a2 + 48) = v17;
      *(_BYTE *)(a2 + 56) = v16 != v17;
      v18 = *(_QWORD *)(*(_QWORD *)v6 + 8LL);
      *(_QWORD *)(a2 + 64) = v18;
      v19 = *(_QWORD *)(a1 + 160);
      *(_QWORD *)(a2 + 72) = v19;
      *(_BYTE *)(a2 + 80) = v18 != v19;
      *(_QWORD *)(a2 + 88) = *(_QWORD *)(a1 + 160);
      *(_QWORD *)(a2 + 96) = *(_QWORD *)(a1 + 160);
    }
    return 1;
  }
  return result;
}
