/*
 * XREFs of ?ReceiveSetting@EventBlockCache@Diagnostics@Microsoft@@UEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_K00_N0@Z @ 0x18001BF50
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180012B7C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$emplace@AEA_KAEAV?$bitset@$03@std@@@?$_Hash@V?$_Umap_traits@_KV?$bitset@$03@std@@V?$_Uhash_compare@_KU?$hash@_K@std@@U?$equal_to@_K@2@@2@V?$allocator@U?$pair@$$CB_KV?$bitset@$03@std@@@std@@@2@$0A@@std@@@std@@QEAA?AU?$pair@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KV?$bitset@$03@std@@@std@@@std@@@std@@@std@@_N@1@AEA_KAEAV?$bitset@$03@1@@Z @ 0x18001AD0C (--$emplace@AEA_KAEAV-$bitset@$03@std@@@-$_Hash@V-$_Umap_traits@_KV-$bitset@$03@std@@V-$_Uhash_co.c)
 *     ?ConvertHexStringToBuffer@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@PEAXKAEAK@Z @ 0x18001B4A4 (-ConvertHexStringToBuffer@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_.c)
 *     ?ICompare@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x1800430D0 (-ICompare@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@std@@@.c)
 *     ??$ToUIntT@K@String@Utils@Diagnostics@Microsoft@@SAKV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180047224 (--$ToUIntT@K@String@Utils@Diagnostics@Microsoft@@SAKV-$basic_string_view@_WU-$char_traits@_W@std.c)
 */

char __fastcall Microsoft::Diagnostics::EventBlockCache::ReceiveSetting(
        __int64 a1,
        __int128 *a2,
        __int64 a3,
        __int128 *a4,
        __int128 *a5)
{
  char v7; // al
  __int128 v8; // xmm0
  __int64 v9; // r8
  int v10; // eax
  int v12[4]; // [rsp+20h] [rbp-30h] BYREF
  __int128 v13; // [rsp+30h] [rbp-20h] BYREF
  __int128 v14; // [rsp+40h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+8h]
  int v16; // [rsp+68h] [rbp+18h] BYREF

  v14 = *a2;
  v13 = *(_OWORD *)&off_180267D20;
  if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(&v14, &v13) )
    return 0;
  v14 = *a5;
  v7 = Microsoft::Diagnostics::Utils::String::ToUIntT<unsigned long>(&v14);
  v8 = *a4;
  *(_QWORD *)&v13 = 0LL;
  v16 = 0;
  v14 = v8;
  v12[0] = v7 & 0xF;
  v10 = Microsoft::Diagnostics::Utils::String::ConvertHexStringToBuffer(&v14, (__int64)&v13, v9, &v16);
  if ( v10 >= 0 )
  {
    *(_QWORD *)&v13 = _byteswap_uint64(v13);
    std::_Hash<std::_Umap_traits<unsigned __int64,std::bitset<4>,std::_Uhash_compare<unsigned __int64,std::hash<unsigned __int64>,std::equal_to<unsigned __int64>>,std::allocator<std::pair<unsigned __int64 const,std::bitset<4>>>,0>>::emplace<unsigned __int64 &,std::bitset<4> &>(
      a1 + 88,
      (__int64)&v14,
      &v13,
      v12);
  }
  else
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      130LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\eventblockcache.cpp",
      (const char *)(unsigned int)v10);
  }
  return 1;
}
