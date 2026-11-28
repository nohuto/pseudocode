/*
 * XREFs of ?resize@?$vector@_NV?$allocator@_N@std@@@std@@QEAAX_K_N@Z @ 0x180183554
 * Callers:
 *     ??$_Match@V?$allocator@V?$sub_match@PEB_W@std@@@std@@@?$_Matcher@PEB_W_WV?$regex_traits@_W@std@@PEB_W@std@@QEAA_NPEAV?$match_results@PEB_WV?$allocator@V?$sub_match@PEB_W@std@@@std@@@1@_N@Z @ 0x180174D84 (--$_Match@V-$allocator@V-$sub_match@PEB_W@std@@@std@@@-$_Matcher@PEB_W_WV-$regex_traits@_W@std@@.c)
 *     ?_Do_capture_group@?$_Parser@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@_W@std@@@std@@@std@@_WV?$regex_traits@_W@2@@std@@AEAAXXZ @ 0x1801807BC (-_Do_capture_group@-$_Parser@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@_W@std@@@.c)
 *     ?_Do_capture_group@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAAXXZ @ 0x180232D68 (-_Do_capture_group@-$_Parser@PEB_W_WV-$regex_traits@_W@std@@@std@@AEAAXXZ.c)
 *     ??$OnEvent@VCFakeSRWLock@DelayLoad@Performance@@@CEventSourceHandler@Performance@Windows@Microsoft@@QEAAJPEBU_EVENT_HEADER@@PEBXKAEA_NAEAV?$CDelayLoadedModule@VCFakeSRWLock@DelayLoad@Performance@@@DelayLoad@1@@Z @ 0x18025B4CC (--$OnEvent@VCFakeSRWLock@DelayLoad@Performance@@@CEventSourceHandler@Performance@Windows@Microso.c)
 * Callees:
 *     ?_Insert_n@?$vector@_NV?$allocator@_N@std@@@std@@QEAA?AV?$_Vb_iterator@U?$_Wrap_alloc@V?$allocator@I@std@@@std@@@2@V?$_Vb_const_iterator@U?$_Wrap_alloc@V?$allocator@I@std@@@std@@@2@_KAEB_N@Z @ 0x1801813E0 (-_Insert_n@-$vector@_NV-$allocator@_N@std@@@std@@QEAA-AV-$_Vb_iterator@U-$_Wrap_alloc@V-$allocat.c)
 *     ?end@?$vector@_NV?$allocator@_N@std@@@std@@QEAA?AV?$_Vb_iterator@U?$_Wrap_alloc@V?$allocator@I@std@@@std@@@2@XZ @ 0x18018288C (-end@-$vector@_NV-$allocator@_N@std@@@std@@QEAA-AV-$_Vb_iterator@U-$_Wrap_alloc@V-$allocator@I@s.c)
 *     ?erase@?$vector@_NV?$allocator@_N@std@@@std@@QEAA?AV?$_Vb_iterator@U?$_Wrap_alloc@V?$allocator@I@std@@@std@@@2@V?$_Vb_const_iterator@U?$_Wrap_alloc@V?$allocator@I@std@@@std@@@2@0@Z @ 0x18018295C (-erase@-$vector@_NV-$allocator@_N@std@@@std@@QEAA-AV-$_Vb_iterator@U-$_Wrap_alloc@V-$allocator@I.c)
 */

void __fastcall std::vector<bool>::resize(__int64 *a1, unsigned __int64 a2)
{
  __int64 *v2; // rax
  unsigned __int64 *v3; // rcx
  __int64 v4; // r10
  __int64 v5; // r9
  __int64 *v6; // r8
  __int64 v7; // r10
  __int64 *v8; // r11
  __int64 *v9; // rcx
  __int64 v10; // rdx
  __int128 v11; // xmm0
  char v12[16]; // [rsp+30h] [rbp-50h] BYREF
  __int128 v13; // [rsp+40h] [rbp-40h] BYREF
  __int128 v14; // [rsp+50h] [rbp-30h] BYREF
  __int128 v15; // [rsp+60h] [rbp-20h] BYREF
  __int128 v16; // [rsp+70h] [rbp-10h] BYREF

  v12[0] = 0;
  if ( a1[3] >= a2 )
  {
    if ( a2 < a1[3] )
    {
      *((_QWORD *)&v13 + 1) = 0LL;
      v6 = std::vector<bool>::end(a1, (__int64 *)&v15);
      v10 = *v9;
      if ( v7 >= 0 )
        *(_QWORD *)&v13 = v10 + 4 * ((unsigned __int64)v7 >> 5);
      else
        *(_QWORD *)&v13 = v10 - (4 * ((unsigned __int64)~v7 >> 5) + 4);
      v11 = *(_OWORD *)v6;
      *((_QWORD *)&v13 + 1) = v7 & 0x1F;
      v14 = v11;
      std::vector<bool>::erase(v8, &v16, &v13);
    }
  }
  else
  {
    v2 = std::vector<bool>::end(a1, (__int64 *)&v14);
    v5 = v4 - v3[3];
    v13 = *(_OWORD *)v2;
    std::vector<bool>::_Insert_n(v3, &v15, &v13, v5, v12);
  }
}
