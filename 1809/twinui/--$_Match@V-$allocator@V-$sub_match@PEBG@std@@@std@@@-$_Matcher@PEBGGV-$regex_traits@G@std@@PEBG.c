/*
 * XREFs of ??$_Match@V?$allocator@V?$sub_match@PEBG@std@@@std@@@?$_Matcher@PEBGGV?$regex_traits@G@std@@PEBG@std@@QEAA_NPEAV?$match_results@PEBGV?$allocator@V?$sub_match@PEBG@std@@@std@@@1@_N@Z @ 0x1803F8C34
 * Callers:
 *     ??$_Regex_match@PEBGV?$allocator@V?$sub_match@PEBG@std@@@std@@GV?$regex_traits@G@2@PEBG@std@@YA_NPEBG0PEAV?$match_results@PEBGV?$allocator@V?$sub_match@PEBG@std@@@std@@@0@AEBV?$basic_regex@GV?$regex_traits@G@std@@@0@W4match_flag_type@regex_constants@0@_N@Z @ 0x1803F8E24 (--$_Regex_match@PEBGV-$allocator@V-$sub_match@PEBG@std@@@std@@GV-$regex_traits@G@2@PEBG@std@@YA_.c)
 * Callees:
 *     ??4?$_Tgt_state_t@PEBG@std@@QEAAAEAV01@AEBV01@@Z @ 0x1803F9D50 (--4-$_Tgt_state_t@PEBG@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ??A?$vector@_NV?$allocator@_N@std@@@std@@QEAA?AV?$_Vb_reference@U?$_Wrap_alloc@V?$allocator@I@std@@@std@@@1@_K@Z @ 0x1803FA12C (--A-$vector@_NV-$allocator@_N@std@@@std@@QEAA-AV-$_Vb_reference@U-$_Wrap_alloc@V-$allocator@I@st.c)
 *     ?_Match_pat@?$_Matcher@PEBGGV?$regex_traits@G@std@@PEBG@std@@AEAA_NPEAV_Node_base@2@@Z @ 0x1803FFAF0 (-_Match_pat@-$_Matcher@PEBGGV-$regex_traits@G@std@@PEBG@std@@AEAA_NPEAV_Node_base@2@@Z.c)
 *     ?resize@?$vector@U_Grp_t@?$_Tgt_state_t@PEBG@std@@V?$allocator@U_Grp_t@?$_Tgt_state_t@PEBG@std@@@3@@std@@QEAAX_K@Z @ 0x180400ACC (-resize@-$vector@U_Grp_t@-$_Tgt_state_t@PEBG@std@@V-$allocator@U_Grp_t@-$_Tgt_state_t@PEBG@std@@.c)
 *     ?resize@?$vector@V?$sub_match@PEBG@std@@V?$allocator@V?$sub_match@PEBG@std@@@2@@std@@QEAAX_K@Z @ 0x180400B90 (-resize@-$vector@V-$sub_match@PEBG@std@@V-$allocator@V-$sub_match@PEBG@std@@@2@@std@@QEAAX_K@Z.c)
 *     ?resize@?$vector@_NV?$allocator@_N@std@@@std@@QEAAX_K_N@Z @ 0x180400CA0 (-resize@-$vector@_NV-$allocator@_N@std@@@std@@QEAAX_K_N@Z.c)
 */

char __fastcall std::_Matcher<unsigned short const *,unsigned short,std::regex_traits<unsigned short>,unsigned short const *>::_Match<std::allocator<std::sub_match<unsigned short const *>>>(
        __int64 a1,
        __int64 a2)
{
  __int64 v2; // rax
  __int64 v4; // rdx
  __int64 v6; // rdx
  __int64 v7; // rax
  _QWORD *v8; // rsi
  int i; // r10d
  __int64 v10; // rax
  __int64 v11; // r10
  __int64 v12; // r11
  _QWORD *v13; // r9
  __int64 v14; // r8
  __int64 v15; // rax
  _QWORD *v17; // rdx
  _BYTE v18[24]; // [rsp+20h] [rbp-18h] BYREF

  v2 = *(_QWORD *)(a1 + 168);
  v4 = *(int *)(a1 + 196);
  *(_QWORD *)(a1 + 152) = v2;
  *(_QWORD *)a1 = v2;
  std::vector<bool>::resize(a1 + 8, v4);
  std::vector<std::_Tgt_state_t<unsigned short const *>::_Grp_t,std::allocator<std::_Tgt_state_t<unsigned short const *>::_Grp_t>>::resize(
    a1 + 40,
    *(int *)(a1 + 196));
  v6 = *(_QWORD *)(a1 + 176);
  *(_BYTE *)(a1 + 216) = 1;
  *(_DWORD *)(a1 + 220) = 10000000;
  *(_BYTE *)(a1 + 193) = a2 != 0;
  *(_DWORD *)(a1 + 224) = 1000;
  *(_BYTE *)(a1 + 192) = 0;
  if ( !(unsigned __int8)std::_Matcher<unsigned short const *,unsigned short,std::regex_traits<unsigned short>,unsigned short const *>::_Match_pat(
                           a1,
                           v6) )
  {
    if ( *(char *)(a1 + 188) >= 0 )
      return 0;
    v7 = *(_QWORD *)(a1 + 160);
    if ( *(_QWORD *)a1 != v7 || *(_QWORD *)(a1 + 168) == v7 )
      return 0;
    std::_Tgt_state_t<unsigned short const *>::operator=(a1 + 64, a1);
    *(_BYTE *)(a1 + 192) = 1;
  }
  if ( a2 )
  {
    v8 = (_QWORD *)(a2 + 16);
    std::vector<std::sub_match<unsigned short const *>>::resize(a2 + 16, *(unsigned int *)(a1 + 196));
    for ( i = 0; i < *(_DWORD *)(a1 + 196); *(_QWORD *)(*v8 + 8 * v14 + 8) = v15 )
    {
      v10 = std::vector<bool>::operator[](a1 + 72, v18, i);
      v13 = (_QWORD *)*v8;
      v14 = 3 * v11;
      if ( ((1 << *(_QWORD *)(v10 + 8)) & **(_DWORD **)v10) != 0 )
      {
        LOBYTE(v13[3 * v11 + 2]) = 1;
        *(_QWORD *)(*v8 + 24 * v11) = *(_QWORD *)(v12 + *(_QWORD *)(a1 + 104));
        v15 = *(_QWORD *)(*(_QWORD *)(a1 + 104) + v12 + 8);
      }
      else
      {
        LOBYTE(v13[3 * v11 + 2]) = 0;
        *(_QWORD *)(*v8 + 24 * v11) = *(_QWORD *)(a1 + 160);
        v15 = *(_QWORD *)(a1 + 160);
      }
      i = v11 + 1;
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
