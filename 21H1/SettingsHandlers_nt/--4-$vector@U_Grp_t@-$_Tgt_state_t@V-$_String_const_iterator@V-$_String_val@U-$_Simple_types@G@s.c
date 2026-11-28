/*
 * XREFs of ??4?$vector@U_Grp_t@?$_Tgt_state_t@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@@std@@V?$allocator@U_Grp_t@?$_Tgt_state_t@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@@std@@@3@@std@@QEAAAEAV01@AEBV01@@Z @ 0x1800D5640
 * Callers:
 *     ??$_Match@V?$allocator@V?$sub_match@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@@std@@@std@@@?$_Matcher@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@GV?$regex_traits@G@2@V12@@std@@QEAA_NPEAV?$match_results@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@V?$allocator@V?$sub_match@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@@std@@@2@@1@_N@Z @ 0x1800D4C34 (--$_Match@V-$allocator@V-$sub_match@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@G@.c)
 *     ?_Match_pat@?$_Matcher@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@GV?$regex_traits@G@2@V12@@std@@AEAA_NPEAV_Node_base@2@@Z @ 0x1800D6C58 (-_Match_pat@-$_Matcher@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@G@std@@@std@@@s.c)
 *     ?_Do_if@?$_Matcher@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@GV?$regex_traits@G@2@V12@@std@@AEAA_NPEAV_Node_if@2@@Z @ 0x1800D80B8 (-_Do_if@-$_Matcher@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@G@std@@@std@@@std@@.c)
 *     ?_Do_rep@?$_Matcher@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@GV?$regex_traits@G@2@V12@@std@@AEAA_NPEAV_Node_rep@2@_NH@Z @ 0x1800D829C (-_Do_rep@-$_Matcher@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@G@std@@@std@@@std@.c)
 *     ?_Do_rep0@?$_Matcher@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@GV?$regex_traits@G@2@V12@@std@@AEAA_NPEAV_Node_rep@2@_N@Z @ 0x1800DA218 (-_Do_rep0@-$_Matcher@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@G@std@@@std@@@std.c)
 * Callees:
 *     ?_Xlen@?$vector@V?$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@@std@@@std@@IEBAXXZ @ 0x180032104 (-_Xlen@-$vector@V-$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@V-$a.c)
 *     ??$_Uninit_move@PEAU_Loop_vals_t@std@@PEAU12@V?$allocator@U_Loop_vals_t@std@@@2@U12@@std@@YAPEAU_Loop_vals_t@0@PEAU10@00AEAU?$_Wrap_alloc@V?$allocator@U_Loop_vals_t@std@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x1800D93C0 (--$_Uninit_move@PEAU_Loop_vals_t@std@@PEAU12@V-$allocator@U_Loop_vals_t@std@@@2@U12@@std@@YAPEAU.c)
 *     ??2@YAPEAX_K@Z @ 0x180234A18 (--2@YAPEAX_K@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x180234CAC (-_Xbad_alloc@std@@YAXXZ.c)
 */

__int64 __fastcall std::vector<std::_Tgt_state_t<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>>::_Grp_t,std::allocator<std::_Tgt_state_t<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>>::_Grp_t>>::operator=(
        __int64 a1,
        _QWORD *a2)
{
  _OWORD *v4; // rcx
  _OWORD *v5; // rdi
  _OWORD *v6; // rdx
  unsigned __int64 v8; // r10
  __int64 v9; // r8
  unsigned __int64 v10; // r9
  unsigned __int64 v11; // rax
  _OWORD *v12; // r9
  unsigned __int64 v13; // rdi
  size_t v14; // rdi
  char *v15; // rax

  if ( (_QWORD *)a1 != a2 )
  {
    v4 = (_OWORD *)*a2;
    v5 = (_OWORD *)a2[1];
    v6 = *(_OWORD **)a1;
    if ( v4 == v5 )
    {
      *(_QWORD *)(a1 + 8) = v6;
      return a1;
    }
    v8 = v5 - v4;
    v9 = *(_QWORD *)(a1 + 8);
    v10 = (v9 - (__int64)v6) >> 4;
    if ( v8 <= v10 )
    {
      do
        *v6++ = *v4++;
      while ( v4 != v5 );
      v11 = *(_QWORD *)a1 + ((a2[1] - *a2) & 0xFFFFFFFFFFFFFFF0uLL);
LABEL_13:
      *(_QWORD *)(a1 + 8) = v11;
      return a1;
    }
    if ( v8 <= (__int64)(*(_QWORD *)(a1 + 16) - (_QWORD)v6) >> 4 )
    {
      v12 = &v4[v10];
      if ( v4 != v12 )
      {
        do
          *v6++ = *v4++;
        while ( v4 != v12 );
        v9 = *(_QWORD *)(a1 + 8);
        v5 = (_OWORD *)a2[1];
      }
      v11 = std::_Uninit_move<std::_Loop_vals_t *,std::_Loop_vals_t *,std::allocator<std::_Loop_vals_t>,std::_Loop_vals_t>(
              v12,
              v5,
              v9);
      goto LABEL_13;
    }
    if ( v6 )
    {
      operator delete(*(void **)a1);
      v5 = (_OWORD *)a2[1];
      v4 = (_OWORD *)*a2;
    }
    v13 = v5 - v4;
    *(_QWORD *)a1 = 0LL;
    *(_QWORD *)(a1 + 8) = 0LL;
    *(_QWORD *)(a1 + 16) = 0LL;
    if ( v13 )
    {
      if ( v13 > 0xFFFFFFFFFFFFFFFLL )
        std::vector<Microsoft::WRL::ComPtr<Windows::Media::SpeechSynthesis::IVoiceInformation>>::_Xlen();
      v14 = 16 * v13;
      v15 = (char *)operator new(v14);
      if ( !v15 )
        std::_Xbad_alloc();
      *(_QWORD *)a1 = v15;
      *(_QWORD *)(a1 + 8) = v15;
      *(_QWORD *)(a1 + 16) = &v15[v14];
      try
      {
        *(_QWORD *)(a1 + 8) = std::_Uninit_move<std::_Loop_vals_t *,std::_Loop_vals_t *,std::allocator<std::_Loop_vals_t>,std::_Loop_vals_t>(
                                *a2,
                                a2[1],
                                v15);
      }
      catch ( ... )
      {
        std::vector<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<std::wstring const,unsigned __int64>>>>,std::_Wrap_alloc<std::allocator<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<std::wstring const,unsigned __int64>>>>>>>::~vector<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<std::wstring const,unsigned __int64>>>>,std::_Wrap_alloc<std::allocator<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<std::wstring const,unsigned __int64>>>>>>>(a1);
        throw;
      }
    }
  }
  return a1;
}
