/*
 * XREFs of ?resize@?$vector@V?$sub_match@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@@std@@V?$allocator@V?$sub_match@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@@std@@@2@@std@@QEAAX_K@Z @ 0x1800D6E34
 * Callers:
 *     ??$_Match@V?$allocator@V?$sub_match@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@@std@@@std@@@?$_Matcher@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@GV?$regex_traits@G@2@V12@@std@@QEAA_NPEAV?$match_results@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@V?$allocator@V?$sub_match@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@@std@@@2@@1@_N@Z @ 0x1800D6114 (--$_Match@V-$allocator@V-$sub_match@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@G@.c)
 * Callees:
 *     ?_Xlen@?$vector@V?$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@@std@@@std@@IEBAXXZ @ 0x180036BC4 (-_Xlen@-$vector@V-$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@V-$a.c)
 *     ?_Reallocate@?$vector@V?$sub_match@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@@std@@V?$allocator@V?$sub_match@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@@std@@@2@@std@@IEAAX_K@Z @ 0x1800D77F0 (-_Reallocate@-$vector@V-$sub_match@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@G@s.c)
 *     ??$_Uninit_def_fill_n@PEAV?$sub_match@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@@std@@_KV?$allocator@V?$sub_match@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@@std@@@2@V12@@std@@YAXPEAV?$sub_match@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@@0@_KAEAU?$_Wrap_alloc@V?$allocator@V?$sub_match@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@@std@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x1800DA908 (--$_Uninit_def_fill_n@PEAV-$sub_match@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@.c)
 */

unsigned __int64 __fastcall std::vector<std::sub_match<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>>>::resize(
        __int64 *a1,
        unsigned __int64 a2)
{
  unsigned __int64 v2; // rbx
  __int64 v4; // r9
  __int64 v5; // r10
  unsigned __int64 result; // rax
  unsigned __int64 v7; // r8
  __int64 v8; // rcx
  __int64 v9; // rsi
  unsigned __int64 v10; // rax
  unsigned __int64 v11; // r9
  unsigned __int64 v12; // rax
  unsigned __int64 v13; // rcx
  unsigned __int64 v14; // rbx

  v2 = a2;
  v4 = a1[1];
  v5 = *a1;
  result = (unsigned __int64)((unsigned __int128)((v4 - *a1) * (__int128)0x2AAAAAAAAAAAAAABLL) >> 64) >> 63;
  v7 = (v4 - *a1) / 24;
  if ( a2 >= v7 )
  {
    if ( a2 <= v7 )
      return result;
    if ( (a1[2] - v4) / 24 < a2 - v7 )
    {
      if ( 0xAAAAAAAAAAAAAAALL - v7 < a2 - v7 )
        std::vector<Microsoft::WRL::ComPtr<Windows::Media::SpeechSynthesis::IVoiceInformation>>::_Xlen();
      v9 = a1[2] - v5;
      v10 = (unsigned __int64)(v9 / 24) >> 1;
      v11 = 0xAAAAAAAAAAAAAAALL - v10;
      v12 = v9 / 24 + v10;
      v13 = 0LL;
      if ( v11 >= v9 / 24 )
        v13 = v12;
      if ( v13 >= a2 )
        a2 = v13;
      std::vector<std::sub_match<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>>>::_Reallocate(
        a1,
        a2);
    }
    try
    {
      std::_Uninit_def_fill_n<std::sub_match<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>> *,unsigned __int64,std::allocator<std::sub_match<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>>>,std::sub_match<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>>>();
      v14 = v2 - (a1[1] - *a1) / 24;
      result = 3 * v14;
      v8 = a1[1] + 24 * v14;
    }
    catch ( ... )
    {
      std::vector<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<std::wstring const,unsigned __int64>>>>,std::_Wrap_alloc<std::allocator<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<std::wstring const,unsigned __int64>>>>>>>::~vector<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<std::wstring const,unsigned __int64>>>>,std::_Wrap_alloc<std::allocator<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<std::wstring const,unsigned __int64>>>>>>>((__int64)a1);
      throw;
    }
LABEL_6:
    a1[1] = v8;
    return result;
  }
  result = 3 * a2;
  v8 = v5 + 24 * a2;
  if ( v8 != v5 )
  {
    if ( v8 == v4 )
      return result;
    goto LABEL_6;
  }
  a1[1] = v5;
  return result;
}
