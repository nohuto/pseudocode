/*
 * XREFs of ??0?$_Matcher@PEB_W_WV?$regex_traits@_W@std@@PEB_W@std@@QEAA@PEB_W0AEBV?$regex_traits@_W@1@PEAV_Root_node@1@IW4syntax_option_type@regex_constants@1@W4match_flag_type@51@@Z @ 0x180176558
 * Callers:
 *     ??$_Regex_match1@PEB_WV?$allocator@V?$sub_match@PEB_W@std@@@std@@_WV?$regex_traits@_W@2@PEB_W@std@@YA_NPEB_W0PEAV?$match_results@PEB_WV?$allocator@V?$sub_match@PEB_W@std@@@std@@@0@AEBV?$basic_regex@_WV?$regex_traits@_W@std@@@0@W4match_flag_type@regex_constants@0@_N@Z @ 0x180175210 (--$_Regex_match1@PEB_WV-$allocator@V-$sub_match@PEB_W@std@@@std@@_WV-$regex_traits@_W@2@PEB_W@st.c)
 *     ??$_Regex_search1@PEB_WV?$allocator@V?$sub_match@PEB_W@std@@@std@@_WV?$regex_traits@_W@2@PEB_W@std@@YA_NPEB_W0PEAV?$match_results@PEB_WV?$allocator@V?$sub_match@PEB_W@std@@@std@@@0@AEBV?$basic_regex@_WV?$regex_traits@_W@std@@@0@W4match_flag_type@regex_constants@0@0@Z @ 0x1801752A0 (--$_Regex_search1@PEB_WV-$allocator@V-$sub_match@PEB_W@std@@@std@@_WV-$regex_traits@_W@2@PEB_W@s.c)
 * Callees:
 *     std::vector_std::_Loop_vals_t_std::allocator_std::_Loop_vals_t___::_Resize__lambda_2aa502090c117147aa783e21f2063a98___ @ 0x180175404 (std--vector_std--_Loop_vals_t_std--allocator_std--_Loop_vals_t___--_Resize__lambda_2aa502090c117.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall std::_Matcher<wchar_t const *,wchar_t,std::regex_traits<wchar_t>,wchar_t const *>::_Matcher<wchar_t const *,wchar_t,std::regex_traits<wchar_t>,wchar_t const *>(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        int a6,
        int a7,
        int a8)
{
  bool v9; // cl

  v9 = 0;
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)(a1 + 16) = 0LL;
  *(_QWORD *)(a1 + 24) = 0LL;
  *(_QWORD *)(a1 + 32) = 0LL;
  *(_QWORD *)(a1 + 40) = 0LL;
  *(_QWORD *)(a1 + 48) = 0LL;
  *(_QWORD *)(a1 + 56) = 0LL;
  *(_QWORD *)(a1 + 72) = 0LL;
  *(_QWORD *)(a1 + 80) = 0LL;
  *(_QWORD *)(a1 + 88) = 0LL;
  *(_QWORD *)(a1 + 96) = 0LL;
  *(_QWORD *)(a1 + 104) = 0LL;
  *(_QWORD *)(a1 + 112) = 0LL;
  *(_QWORD *)(a1 + 120) = 0LL;
  *(_QWORD *)(a1 + 128) = 0LL;
  *(_QWORD *)(a1 + 136) = 0LL;
  *(_QWORD *)(a1 + 144) = 0LL;
  *(_QWORD *)(a1 + 160) = a3;
  *(_QWORD *)(a1 + 168) = a2;
  *(_QWORD *)(a1 + 176) = a5;
  *(_DWORD *)(a1 + 184) = a7;
  *(_DWORD *)(a1 + 188) = a8;
  *(_BYTE *)(a1 + 192) = 0;
  *(_DWORD *)(a1 + 196) = a6;
  if ( (*(_BYTE *)(a5 + 12) & 8) != 0 )
    v9 = (a8 & 0x10) == 0;
  *(_BYTE *)(a1 + 200) = v9;
  *(_QWORD *)(a1 + 208) = a4;
  std::vector_std::_Loop_vals_t_std::allocator_std::_Loop_vals_t___::_Resize__lambda_2aa502090c117147aa783e21f2063a98___(
    a1 + 128,
    *(unsigned int *)(a5 + 36));
  return a1;
}
