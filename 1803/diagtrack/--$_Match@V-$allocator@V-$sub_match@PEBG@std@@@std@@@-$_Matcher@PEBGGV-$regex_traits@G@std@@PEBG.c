/*
 * XREFs of ??$_Match@V?$allocator@V?$sub_match@PEBG@std@@@std@@@?$_Matcher@PEBGGV?$regex_traits@G@std@@PEBG@std@@QEAA_NPEAV?$match_results@PEBGV?$allocator@V?$sub_match@PEBG@std@@@std@@@1@_N@Z @ 0x18012E04C
 * Callers:
 *     ??$_Regex_search1@PEBGV?$allocator@V?$sub_match@PEBG@std@@@std@@GV?$regex_traits@G@2@PEBG@std@@YA_NPEBG0PEAV?$match_results@PEBGV?$allocator@V?$sub_match@PEBG@std@@@std@@@0@AEBV?$basic_regex@GV?$regex_traits@G@std@@@0@W4match_flag_type@regex_constants@0@0@Z @ 0x18012E3A8 (--$_Regex_search1@PEBGV-$allocator@V-$sub_match@PEBG@std@@@std@@GV-$regex_traits@G@2@PEBG@std@@Y.c)
 *     ??$regex_match@U?$char_traits@G@std@@V?$allocator@G@2@GV?$regex_traits@G@2@@std@@YA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@AEBV?$basic_regex@GV?$regex_traits@G@std@@@0@W4match_flag_type@regex_constants@0@@Z @ 0x18012F2C0 (--$regex_match@U-$char_traits@G@std@@V-$allocator@G@2@GV-$regex_traits@G@2@@std@@YA_NAEBV-$basic.c)
 * Callees:
 *     std::vector_std::_Tgt_state_t_unsigned_short_const_____ptr64_::_Grp_t_std::allocator_std::_Tgt_state_t_unsigned_short_const_____ptr64_::_Grp_t___::_Resize__lambda_2433454525e97063f32f1a2160c4b4ff___ @ 0x18012E504 (std--vector_std--_Tgt_state_t_unsigned_short_const_____ptr64_--_Grp_t_std--allocator_std--_Tgt_s.c)
 *     std::vector_std::sub_match_unsigned_short_const_____ptr64__std::allocator_std::sub_match_unsigned_short_const_____ptr64_____::_Resize__lambda_b1d9522f780816476bc9a173ad4eb7be___ @ 0x18012E764 (std--vector_std--sub_match_unsigned_short_const_____ptr64__std--allocator_std--sub_match_unsigne.c)
 *     ?_Match_pat@?$_Matcher@PEBGGV?$regex_traits@G@std@@PEBG@std@@AEAA_NPEAV_Node_base@2@@Z @ 0x18013769C (-_Match_pat@-$_Matcher@PEBGGV-$regex_traits@G@std@@PEBG@std@@AEAA_NPEAV_Node_base@2@@Z.c)
 *     ?resize@?$vector@_NV?$allocator@_N@std@@@std@@QEAAX_K_N@Z @ 0x180138A58 (-resize@-$vector@_NV-$allocator@_N@std@@@std@@QEAAX_K_N@Z.c)
 */

char __fastcall std::_Matcher<unsigned short const *,unsigned short,std::regex_traits<unsigned short>,unsigned short const *>::_Match<std::allocator<std::sub_match<unsigned short const *>>>(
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
  __int64 v12; // r11
  __int64 v13; // r9
  int v14; // ecx
  __int64 v15; // rax
  __int64 v16; // rdx
  _QWORD *v17; // rax
  bool v18; // zf
  __int64 v19; // rdx
  __int64 v20; // rcx

  if ( a2 )
  {
    v6 = a2 + 16;
    *(_BYTE *)(a2 + 8) = 1;
    std::vector_std::sub_match_unsigned_short_const_____ptr64__std::allocator_std::sub_match_unsigned_short_const_____ptr64_____::_Resize__lambda_b1d9522f780816476bc9a173ad4eb7be___(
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
  std::vector_std::_Tgt_state_t_unsigned_short_const_____ptr64_::_Grp_t_std::allocator_std::_Tgt_state_t_unsigned_short_const_____ptr64_::_Grp_t___::_Resize__lambda_2433454525e97063f32f1a2160c4b4ff___(
    a1 + 40,
    *(unsigned int *)(a1 + 196));
  v9 = *(_QWORD *)(a1 + 176);
  *(_BYTE *)(a1 + 216) = a3;
  *(_DWORD *)(a1 + 220) = 10000000;
  *(_BYTE *)(a1 + 193) = a2 != 0;
  *(_DWORD *)(a1 + 224) = 600;
  *(_BYTE *)(a1 + 192) = 0;
  result = std::_Matcher<unsigned short const *,unsigned short,std::regex_traits<unsigned short>,unsigned short const *>::_Match_pat(
             a1,
             v9);
  if ( result )
  {
    if ( a2 )
    {
      std::vector_std::sub_match_unsigned_short_const_____ptr64__std::allocator_std::sub_match_unsigned_short_const_____ptr64_____::_Resize__lambda_b1d9522f780816476bc9a173ad4eb7be___(
        v6,
        *(unsigned int *)(a1 + 196));
      for ( i = 0LL; (unsigned int)i < *(_DWORD *)(a1 + 196); *(_QWORD *)(*(_QWORD *)(a2 + 16) + 8 * v13 + 8) = v15 )
      {
        v12 = *(_QWORD *)(a2 + 16);
        v13 = 3 * i;
        v14 = *(_DWORD *)(*(_QWORD *)(a1 + 72) + 4 * ((unsigned __int64)(unsigned int)i >> 5));
        if ( _bittest(&v14, i & 0x1F) )
        {
          *(_BYTE *)(v12 + 24 * i + 16) = 1;
          *(_QWORD *)(*(_QWORD *)(a2 + 16) + 24 * i) = *(_QWORD *)(*(_QWORD *)(a1 + 104) + 16LL * (unsigned int)i);
          v15 = *(_QWORD *)(*(_QWORD *)(a1 + 104) + 16LL * (unsigned int)i + 8);
        }
        else
        {
          *(_BYTE *)(v12 + 24 * i + 16) = 0;
          *(_QWORD *)(*(_QWORD *)(a2 + 16) + 24 * i) = *(_QWORD *)(a1 + 160);
          v15 = *(_QWORD *)(a1 + 160);
        }
        i = (unsigned int)(i + 1);
      }
      *(_QWORD *)a2 = *(_QWORD *)(a1 + 152);
      v16 = *(_QWORD *)(a1 + 152);
      *(_QWORD *)(a2 + 40) = v16;
      v17 = *(_QWORD **)(a2 + 16);
      v18 = v16 == *v17;
      *(_QWORD *)(a2 + 48) = *v17;
      *(_BYTE *)(a2 + 56) = !v18;
      v19 = *(_QWORD *)(*(_QWORD *)(a2 + 16) + 8LL);
      *(_QWORD *)(a2 + 64) = v19;
      v20 = *(_QWORD *)(a1 + 160);
      *(_QWORD *)(a2 + 72) = v20;
      *(_BYTE *)(a2 + 80) = v19 != v20;
      *(_QWORD *)(a2 + 88) = *(_QWORD *)(a1 + 160);
      *(_QWORD *)(a2 + 96) = *(_QWORD *)(a1 + 160);
    }
    return 1;
  }
  return result;
}
