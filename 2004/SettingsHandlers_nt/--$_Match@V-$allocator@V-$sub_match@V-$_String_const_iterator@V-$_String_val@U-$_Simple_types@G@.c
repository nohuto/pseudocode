/*
 * XREFs of ??$_Match@V?$allocator@V?$sub_match@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@@std@@@std@@@?$_Matcher@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@GV?$regex_traits@G@2@V12@@std@@QEAA_NPEAV?$match_results@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@V?$allocator@V?$sub_match@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@@std@@@2@@1@_N@Z @ 0x1800D68D4
 * Callers:
 *     ??0CbsLanguageFeature@@QEAA@AEBV?$ComPtr@UICbsCapability@@@WRL@Microsoft@@@Z @ 0x1800D1120 (--0CbsLanguageFeature@@QEAA@AEBV-$ComPtr@UICbsCapability@@@WRL@Microsoft@@@Z.c)
 * Callees:
 *     ?resize@?$vector@U_Grp_t@?$_Tgt_state_t@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@@std@@V?$allocator@U_Grp_t@?$_Tgt_state_t@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@@std@@@3@@std@@QEAAX_K@Z @ 0x1800D71E0 (-resize@-$vector@U_Grp_t@-$_Tgt_state_t@V-$_String_const_iterator@V-$_String_val@U-$_Simple_type.c)
 *     ??4?$vector@U_Grp_t@?$_Tgt_state_t@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@@std@@V?$allocator@U_Grp_t@?$_Tgt_state_t@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@@std@@@3@@std@@QEAAAEAV01@AEBV01@@Z @ 0x1800D72E0 (--4-$vector@U_Grp_t@-$_Tgt_state_t@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@G@s.c)
 *     ?resize@?$vector@_NV?$allocator@_N@std@@@std@@QEAAX_K_N@Z @ 0x1800D74A4 (-resize@-$vector@_NV-$allocator@_N@std@@@std@@QEAAX_K_N@Z.c)
 *     ?resize@?$vector@V?$sub_match@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@@std@@V?$allocator@V?$sub_match@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@@std@@@2@@std@@QEAAX_K@Z @ 0x1800D75F4 (-resize@-$vector@V-$sub_match@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@G@std@@@.c)
 *     ??4?$vector@IV?$allocator@_N@std@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x1800D7770 (--4-$vector@IV-$allocator@_N@std@@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ?_Match_pat@?$_Matcher@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@GV?$regex_traits@G@2@V12@@std@@AEAA_NPEAV_Node_base@2@@Z @ 0x1800D88F8 (-_Match_pat@-$_Matcher@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@G@std@@@std@@@s.c)
 */

char __fastcall std::_Matcher<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,unsigned short,std::regex_traits<unsigned short>,std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>>::_Match<std::allocator<std::sub_match<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>>>>(
        __int64 a1,
        __int64 a2)
{
  __int64 v2; // rax
  __int64 v4; // rdx
  __int64 v6; // rdx
  __int64 v7; // rax
  _QWORD *v8; // rsi
  __int64 v9; // rdx
  __int64 v10; // r10
  __int64 v11; // r9
  _DWORD *v12; // r9
  _QWORD *v14; // r11
  __int64 v15; // r8
  __int64 v16; // rax
  _QWORD *v17; // rdx

  v2 = *(_QWORD *)(a1 + 168);
  v4 = *(int *)(a1 + 196);
  *(_QWORD *)(a1 + 152) = v2;
  *(_QWORD *)a1 = v2;
  std::vector<bool>::resize(a1 + 8, v4);
  std::vector<std::_Tgt_state_t<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>>::_Grp_t,std::allocator<std::_Tgt_state_t<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>>::_Grp_t>>::resize(
    a1 + 40,
    *(int *)(a1 + 196));
  v6 = *(_QWORD *)(a1 + 176);
  *(_BYTE *)(a1 + 216) = 1;
  *(_DWORD *)(a1 + 220) = 10000000;
  *(_BYTE *)(a1 + 193) = a2 != 0;
  *(_DWORD *)(a1 + 224) = 1000;
  *(_BYTE *)(a1 + 192) = 0;
  if ( !(unsigned __int8)std::_Matcher<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,unsigned short,std::regex_traits<unsigned short>,std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>>::_Match_pat(
                           a1,
                           v6) )
  {
    if ( *(char *)(a1 + 188) >= 0 )
      return 0;
    v7 = *(_QWORD *)(a1 + 160);
    if ( *(_QWORD *)a1 != v7 || *(_QWORD *)(a1 + 168) == v7 )
      return 0;
    *(_QWORD *)(a1 + 64) = *(_QWORD *)a1;
    *(_QWORD *)(a1 + 96) = *(_QWORD *)(a1 + 32);
    std::vector<unsigned int>::operator=(a1 + 72, a1 + 8);
    std::vector<std::_Tgt_state_t<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>>::_Grp_t,std::allocator<std::_Tgt_state_t<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>>::_Grp_t>>::operator=(
      a1 + 104,
      a1 + 40);
    *(_BYTE *)(a1 + 192) = 1;
  }
  if ( a2 )
  {
    v8 = (_QWORD *)(a2 + 16);
    std::vector<std::sub_match<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>>>::resize(
      a2 + 16,
      *(unsigned int *)(a1 + 196));
    v9 = 0LL;
    if ( *(int *)(a1 + 196) > 0 )
    {
      v10 = 0LL;
      do
      {
        v11 = *(_QWORD *)(a1 + 72);
        if ( (int)v9 >= 0 )
          v12 = (_DWORD *)(v11 + 4 * ((unsigned __int64)(int)v9 >> 5));
        else
          v12 = (_DWORD *)(v11 - (4 * ((unsigned __int64)~(__int64)(int)v9 >> 5) + 4));
        v14 = (_QWORD *)*v8;
        v15 = 3 * v9;
        if ( ((1 << (v9 & 0x1F)) & *v12) != 0 )
        {
          LOBYTE(v14[3 * v9 + 2]) = 1;
          *(_QWORD *)(*v8 + 24 * v9) = *(_QWORD *)(v10 + *(_QWORD *)(a1 + 104));
          v16 = *(_QWORD *)(v10 + *(_QWORD *)(a1 + 104) + 8);
        }
        else
        {
          LOBYTE(v14[3 * v9 + 2]) = 0;
          *(_QWORD *)(*v8 + 24 * v9) = *(_QWORD *)(a1 + 160);
          v16 = *(_QWORD *)(a1 + 160);
        }
        v9 = (unsigned int)(v9 + 1);
        v10 += 16LL;
        *(_QWORD *)(*v8 + 8 * v15 + 8) = v16;
      }
      while ( (int)v9 < *(_DWORD *)(a1 + 196) );
    }
    v17 = (_QWORD *)*v8;
    *(_QWORD *)a2 = *(_QWORD *)(a1 + 152);
    *(_BYTE *)(a2 + 56) = 1;
    *(_QWORD *)(a2 + 40) = *(_QWORD *)(a1 + 152);
    *(_QWORD *)(a2 + 48) = *v17;
    *(_BYTE *)(a2 + 80) = 1;
    *(_QWORD *)(a2 + 64) = v17[1];
    *(_QWORD *)(a2 + 72) = *(_QWORD *)(a1 + 160);
    *(_QWORD *)(a2 + 88) = *(_QWORD *)(a1 + 160);
    *(_QWORD *)(a2 + 96) = *(_QWORD *)(a1 + 160);
    *(_BYTE *)(a2 + 8) = 1;
  }
  return 1;
}
