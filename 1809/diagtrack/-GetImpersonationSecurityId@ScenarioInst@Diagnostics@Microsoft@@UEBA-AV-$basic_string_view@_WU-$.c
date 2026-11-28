/*
 * XREFs of ?GetImpersonationSecurityId@ScenarioInst@Diagnostics@Microsoft@@UEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@5@VTriggerSource@23@@Z @ 0x180124900
 * Callers:
 *     <none>
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000B46C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013304 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??4?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x1800815B8 (--4-$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ?_Hash_bytes@std@@YA_KPEBE_K@Z @ 0x1800C3164 (-_Hash_bytes@std@@YA_KPEBE_K@Z.c)
 *     ??$_Lbound@_K@?$_Tree@V?$_Tmap_traits@_KV?$vector@UMatchedTrigger@Diagnostics@Microsoft@@V?$allocator@UMatchedTrigger@Diagnostics@Microsoft@@@std@@@std@@U?$less@_K@2@V?$allocator@U?$pair@$$CB_KV?$vector@UMatchedTrigger@Diagnostics@Microsoft@@V?$allocator@UMatchedTrigger@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@$0A@@std@@@std@@IEBAPEAU?$_Tree_node@U?$pair@$$CB_KV?$vector@UMatchedTrigger@Diagnostics@Microsoft@@V?$allocator@UMatchedTrigger@Diagnostics@Microsoft@@@std@@@std@@@std@@PEAX@1@AEB_K@Z @ 0x18011EE6C (--$_Lbound@_K@-$_Tree@V-$_Tmap_traits@_KV-$vector@UMatchedTrigger@Diagnostics@Microsoft@@V-$allo.c)
 *     ?at@?$vector@UMatchedTrigger@Diagnostics@Microsoft@@V?$allocator@UMatchedTrigger@Diagnostics@Microsoft@@@std@@@std@@QEAAAEAUMatchedTrigger@Diagnostics@Microsoft@@_K@Z @ 0x1801268AC (-at@-$vector@UMatchedTrigger@Diagnostics@Microsoft@@V-$allocator@UMatchedTrigger@Diagnostics@Mic.c)
 */

// Hidden C++ exception states: #wind=1
_OWORD *__fastcall Microsoft::Diagnostics::ScenarioInst::GetImpersonationSecurityId(
        __int64 a1,
        _OWORD *a2,
        const unsigned __int8 *a3,
        char a4)
{
  std::_Ref_count_base *v6; // rax
  unsigned __int64 v7; // rdx
  std::_Ref_count_base *v8; // rcx
  __int64 v10; // rdx
  __int64 v11; // r11
  __int64 *v12; // rax
  __int64 **v13; // r9
  unsigned __int64 v14; // r10
  _QWORD *v15; // rax
  char *v16; // rcx
  __int64 v17; // rax
  std::_Ref_count_base *v18[2]; // [rsp+28h] [rbp-28h] BYREF
  __m128i v19; // [rsp+40h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+8h]
  __int64 v21; // [rsp+60h] [rbp+10h] BYREF

  v6 = (std::_Ref_count_base *)(a1 + 104);
  v7 = *(_QWORD *)(a1 + 128);
  v8 = *(std::_Ref_count_base **)(a1 + 120);
  if ( v8 )
  {
    if ( v7 >= 8 )
      v6 = *(std::_Ref_count_base **)v6;
    v18[0] = v6;
    v18[1] = v8;
    *a2 = *(_OWORD *)v18;
  }
  else
  {
    v10 = *((_QWORD *)a3 + 2);
    if ( *((_QWORD *)a3 + 3) >= 8uLL )
      a3 = *(const unsigned __int8 **)a3;
    v21 = std::_Hash_bytes(a3, 2 * v10);
    *(_OWORD *)v18 = 0LL;
    v12 = std::_Tree<std::_Tmap_traits<unsigned __int64,std::vector<Microsoft::Diagnostics::MatchedTrigger>,std::less<unsigned __int64>,std::allocator<std::pair<unsigned __int64 const,std::vector<Microsoft::Diagnostics::MatchedTrigger>>>,0>>::_Lbound<unsigned __int64>(
            (__int64 *)(*(_QWORD *)(v11 + 48) + 96LL),
            &v21);
    if ( v12 == *v13 || v14 < v12[4] )
      v12 = *v13;
    if ( v12 == *v13 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        1234LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenarioinst.cpp",
        (const char *)0x87C51023LL);
      __debugbreak();
    }
    v15 = (_QWORD *)std::vector<Microsoft::Diagnostics::MatchedTrigger>::at(v12 + 5);
    std::shared_ptr<Microsoft::Diagnostics::ITriggerInst>::operator=(v18, v15);
    if ( (a4 == 1) != ((*((_BYTE *)v18[0] + 381) & 4) != 0) )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        1238LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenarioinst.cpp",
        (const char *)0x87C51022LL);
      __debugbreak();
    }
    if ( (*((_BYTE *)v18[0] + 381) & 4) != 0 )
    {
      v16 = (char *)v18[0] + 432;
      if ( *((_QWORD *)v18[0] + 57) >= 8uLL )
        v16 = (char *)*((_QWORD *)v18[0] + 54);
      v17 = *((_QWORD *)v18[0] + 56);
    }
    else
    {
      v16 = (char *)v18[0] + 96;
      if ( *((_QWORD *)v18[0] + 15) >= 8uLL )
        v16 = (char *)*((_QWORD *)v18[0] + 12);
      v17 = *((_QWORD *)v18[0] + 14);
    }
    v19.m128i_i64[0] = (__int64)v16;
    v19.m128i_i64[1] = v17;
    if ( !_mm_srli_si128(v19, 8).m128i_u64[0] )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        1244LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenarioinst.cpp",
        (const char *)0x8000FFFFLL);
      __debugbreak();
    }
    *a2 = v19;
    if ( v18[1] )
      std::_Ref_count_base::_Decref(v18[1]);
  }
  return a2;
}
