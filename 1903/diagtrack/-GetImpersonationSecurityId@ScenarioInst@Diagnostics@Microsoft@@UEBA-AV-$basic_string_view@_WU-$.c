/*
 * XREFs of ?GetImpersonationSecurityId@ScenarioInst@Diagnostics@Microsoft@@UEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@5@VTriggerSource@23@@Z @ 0x180125040
 * Callers:
 *     <none>
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000B38C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013884 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??4?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x180069328 (--4-$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ??$_Lbound@_K@?$_Tree@V?$_Tmap_traits@_KV?$vector@UMatchedTrigger@Diagnostics@Microsoft@@V?$allocator@UMatchedTrigger@Diagnostics@Microsoft@@@std@@@std@@U?$less@_K@2@V?$allocator@U?$pair@$$CB_KV?$vector@UMatchedTrigger@Diagnostics@Microsoft@@V?$allocator@UMatchedTrigger@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@$0A@@std@@@std@@IEBAPEAU?$_Tree_node@U?$pair@$$CB_KV?$vector@UMatchedTrigger@Diagnostics@Microsoft@@V?$allocator@UMatchedTrigger@Diagnostics@Microsoft@@@std@@@std@@@std@@PEAX@1@AEB_K@Z @ 0x18011EF5C (--$_Lbound@_K@-$_Tree@V-$_Tmap_traits@_KV-$vector@UMatchedTrigger@Diagnostics@Microsoft@@V-$allo.c)
 *     ?at@?$vector@UMatchedTrigger@Diagnostics@Microsoft@@V?$allocator@UMatchedTrigger@Diagnostics@Microsoft@@@std@@@std@@QEAAAEAUMatchedTrigger@Diagnostics@Microsoft@@_K@Z @ 0x180126FEC (-at@-$vector@UMatchedTrigger@Diagnostics@Microsoft@@V-$allocator@UMatchedTrigger@Diagnostics@Mic.c)
 */

// Hidden C++ exception states: #wind=1
_OWORD *__fastcall Microsoft::Diagnostics::ScenarioInst::GetImpersonationSecurityId(
        _QWORD *a1,
        _OWORD *a2,
        unsigned __int8 *a3,
        char a4)
{
  std::_Ref_count_base *v7; // rax
  unsigned __int64 v8; // rcx
  std::_Ref_count_base *v9; // rdx
  __int64 v11; // rcx
  __int64 v12; // r9
  unsigned __int8 *v13; // rdx
  __int64 v14; // rcx
  __int64 *v15; // rax
  unsigned __int64 v16; // r9
  __int64 v17; // r10
  _QWORD *v18; // rax
  __int64 *v19; // rax
  __int64 v20; // rcx
  __int64 v21; // rax
  std::_Ref_count_base *v22[2]; // [rsp+28h] [rbp-28h] BYREF
  __m128i v23; // [rsp+40h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+8h]
  __int64 v25; // [rsp+60h] [rbp+10h] BYREF

  v7 = (std::_Ref_count_base *)(a1 + 13);
  v8 = a1[16];
  v9 = (std::_Ref_count_base *)a1[15];
  if ( v9 )
  {
    if ( v8 >= 8 )
      v7 = *(std::_Ref_count_base **)v7;
    v22[0] = v7;
    v22[1] = v9;
    *a2 = *(_OWORD *)v22;
  }
  else
  {
    v11 = *((_QWORD *)a3 + 2);
    if ( *((_QWORD *)a3 + 3) >= 8uLL )
      a3 = *(unsigned __int8 **)a3;
    v12 = 0xCBF29CE484222325uLL;
    v13 = a3;
    v14 = 2 * v11;
    if ( a3 > &a3[v14] )
      v14 = 0LL;
    if ( v14 )
    {
      do
        v12 = 0x100000001B3LL * (*v13++ ^ (unsigned __int64)v12);
      while ( v13 - a3 != v14 );
    }
    v25 = v12;
    *(_OWORD *)v22 = 0LL;
    v15 = std::_Tree<std::_Tmap_traits<unsigned __int64,std::vector<Microsoft::Diagnostics::MatchedTrigger>,std::less<unsigned __int64>,std::allocator<std::pair<unsigned __int64 const,std::vector<Microsoft::Diagnostics::MatchedTrigger>>>,0>>::_Lbound<unsigned __int64>(
            (__int64 *)(a1[6] + 96LL),
            &v25);
    if ( v15 == *(__int64 **)(v17 + 96) || v16 < v15[4] )
      v15 = *(__int64 **)(v17 + 96);
    if ( v15 == *(__int64 **)(v17 + 96) )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        1234LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenarioinst.cpp",
        (const char *)0x87C51023LL);
      __debugbreak();
    }
    v18 = (_QWORD *)std::vector<Microsoft::Diagnostics::MatchedTrigger>::at(v15 + 5);
    std::shared_ptr<Microsoft::Diagnostics::ITriggerInst>::operator=(v22, v18);
    if ( ((*((_BYTE *)v22[0] + 573) & 4) != 0) != (a4 == 1) )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        1238LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenarioinst.cpp",
        (const char *)0x87C51022LL);
      __debugbreak();
    }
    v19 = (__int64 *)((char *)v22[0] + 624);
    if ( (*((_BYTE *)v22[0] + 573) & 4) == 0 )
      v19 = (__int64 *)((char *)v22[0] + 288);
    v20 = (__int64)v19;
    if ( (unsigned __int64)v19[3] >= 8 )
      v20 = *v19;
    v21 = v19[2];
    v23.m128i_i64[0] = v20;
    v23.m128i_i64[1] = v21;
    if ( !_mm_srli_si128(v23, 8).m128i_u64[0] )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        1244LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenarioinst.cpp",
        (const char *)0x8000FFFFLL);
      __debugbreak();
    }
    *a2 = v23;
    if ( v22[1] )
      std::_Ref_count_base::_Decref(v22[1]);
  }
  return a2;
}
