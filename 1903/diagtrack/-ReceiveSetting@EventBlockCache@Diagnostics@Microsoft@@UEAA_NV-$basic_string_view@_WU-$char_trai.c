/*
 * XREFs of ?ReceiveSetting@EventBlockCache@Diagnostics@Microsoft@@UEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_K00_N0@Z @ 0x1800AF3D0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013404 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$SetBit@VAllowDenyPermissionFlags@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SAXAEAV?$bitset@$03@std@@VAllowDenyPermissionFlags@23@@Z @ 0x1800163B8 (--$SetBit@VAllowDenyPermissionFlags@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA.c)
 *     ??$emplace@AEA_KAEAV?$bitset@$03@std@@@?$_Hash@V?$_Umap_traits@_KV?$bitset@$03@std@@V?$_Uhash_compare@_KU?$hash@_K@std@@U?$equal_to@_K@2@@2@V?$allocator@U?$pair@$$CB_KV?$bitset@$03@std@@@std@@@2@$0A@@std@@@std@@QEAA?AU?$pair@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KV?$bitset@$03@std@@@std@@@std@@@std@@@std@@_N@1@AEA_KAEAV?$bitset@$03@1@@Z @ 0x180016688 (--$emplace@AEA_KAEAV-$bitset@$03@std@@@-$_Hash@V-$_Umap_traits@_KV-$bitset@$03@std@@V-$_Uhash_co.c)
 *     ??0?$bitset@$03@std@@QEAA@_K@Z @ 0x180016834 (--0-$bitset@$03@std@@QEAA@_K@Z.c)
 *     ??0?$basic_string_view@_WU?$char_traits@_W@std@@@std@@QEAA@QEB_W@Z @ 0x1800378DC (--0-$basic_string_view@_WU-$char_traits@_W@std@@@std@@QEAA@QEB_W@Z.c)
 *     ??$ToUIntT@K@String@Utils@Diagnostics@Microsoft@@SAKV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18003D024 (--$ToUIntT@K@String@Utils@Diagnostics@Microsoft@@SAKV-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ?ICompare@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x18003DAC8 (-ICompare@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@std@@@.c)
 *     ?ConvertHexStringToBuffer@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@PEAXKAEAK@Z @ 0x1800AF07C (-ConvertHexStringToBuffer@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_.c)
 */

char __fastcall Microsoft::Diagnostics::EventBlockCache::ReceiveSetting(
        __int64 a1,
        __int128 *a2,
        __int64 a3,
        __int128 *a4,
        __int128 *a5)
{
  __int128 *v7; // rbx
  char v8; // al
  __int128 v9; // xmm0
  __int64 v10; // r8
  __int128 v11; // xmm0
  int v12; // eax
  _DWORD v14[4]; // [rsp+20h] [rbp-40h] BYREF
  __int128 v15; // [rsp+30h] [rbp-30h] BYREF
  __int128 v16; // [rsp+40h] [rbp-20h] BYREF
  _QWORD v17[2]; // [rsp+50h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+8h]
  int v19; // [rsp+78h] [rbp+18h] BYREF

  v16 = *a2;
  v15 = *(_OWORD *)&off_180292B28;
  if ( Microsoft::Diagnostics::Utils::String::ICompare((__int64)&v16, (__int64)&v15) )
    return 0;
  v7 = a5;
  v16 = *a5;
  v8 = Microsoft::Diagnostics::Utils::String::ToUIntT<unsigned long>((const void **)&v16);
  std::bitset<4>::bitset<4>(&v19, v8);
  v9 = *(_OWORD *)std::wstring_view::basic_string_view<wchar_t,std::char_traits<wchar_t>>(v17, (__int64)L"true");
  v15 = *v7;
  v16 = v9;
  if ( !Microsoft::Diagnostics::Utils::String::ICompare((__int64)&v15, (__int64)&v16) )
    Microsoft::Diagnostics::Utils::Enum::SetBit<Microsoft::Diagnostics::AllowDenyPermissionFlags>((__int64)&v19, 0);
  v11 = *a4;
  *(_QWORD *)&v15 = 0LL;
  v14[0] = 0;
  v16 = v11;
  v12 = Microsoft::Diagnostics::Utils::String::ConvertHexStringToBuffer((__int64 *)&v16, (__int64)&v15, v10, v14);
  if ( v12 >= 0 )
  {
    *(_QWORD *)&v15 = _byteswap_uint64(v15);
    std::_Hash<std::_Umap_traits<unsigned __int64,std::bitset<4>,std::_Uhash_compare<unsigned __int64,std::hash<unsigned __int64>,std::equal_to<unsigned __int64>>,std::allocator<std::pair<unsigned __int64 const,std::bitset<4>>>,0>>::emplace<unsigned __int64 &,std::bitset<4> &>(
      a1 + 88,
      (__int64)v17,
      &v15,
      &v19);
  }
  else
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      136LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\eventblockcache.cpp",
      (const char *)(unsigned int)v12);
  }
  return 1;
}
