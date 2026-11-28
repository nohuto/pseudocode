/*
 * XREFs of ?lower_bound@?$_Hash@V?$_Umap_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$unique_ptr@VSettingsEndpoint@Diagnostics@Microsoft@@U?$default_delete@VSettingsEndpoint@Diagnostics@Microsoft@@@std@@@2@V?$_Uhash_compare@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UCaseInsensitiveHashPredicate@Hash@Utils@Diagnostics@Microsoft@@UCaseInsensitiveEqualToPredicate@String@567@@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$unique_ptr@VSettingsEndpoint@Diagnostics@Microsoft@@U?$default_delete@VSettingsEndpoint@Diagnostics@Microsoft@@@std@@@2@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$unique_ptr@VSettingsEndpoint@Diagnostics@Microsoft@@U?$default_delete@VSettingsEndpoint@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@@std@@@2@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@2@@Z @ 0x1800B380C
 * Callers:
 *     _lambda_4200a358dd56afd84043ef0387963948_::operator() @ 0x18001608C (_lambda_4200a358dd56afd84043ef0387963948_--operator().c)
 *     _lambda_7f54f9fe3a5aa1691ce0e2d8e23f5e00_::operator() @ 0x1800165FC (_lambda_7f54f9fe3a5aa1691ce0e2d8e23f5e00_--operator().c)
 *     ?DownloadLatest@SettingsManager@Diagnostics@Microsoft@@QEAA_NAEAVThreadMonitor@UtcWatchdog@23@_NV?$optional@K@std@@@Z @ 0x1800169B4 (-DownloadLatest@SettingsManager@Diagnostics@Microsoft@@QEAA_NAEAVThreadMonitor@UtcWatchdog@23@_N.c)
 *     ?DownloadSettingsForNamespace@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAVSettingsEndpoint@23@PEAUOneSettingsDownloadSession@@AEB_KAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$optional@K@7@AEA_N@Z @ 0x180017690 (-DownloadSettingsForNamespace@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAVSettingsEndpoint@2.c)
 *     ?IsEndpointActive@SettingsManager@Diagnostics@Microsoft@@QEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800A58D0 (-IsEndpointActive@SettingsManager@Diagnostics@Microsoft@@QEAA_NV-$basic_string_view@_WU-$char_tr.c)
 *     ?ParseSettingsPass@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAUParseSettingsState@123@AEBV?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@2@Z @ 0x1800A9378 (-ParseSettingsPass@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAUParseSettingsState@123@AEBV-$.c)
 *     ?at@?$unordered_map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$unique_ptr@VSettingsEndpoint@Diagnostics@Microsoft@@U?$default_delete@VSettingsEndpoint@Diagnostics@Microsoft@@@std@@@2@UCaseInsensitiveHashPredicate@Hash@Utils@Diagnostics@Microsoft@@UCaseInsensitiveEqualToPredicate@String@678@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$unique_ptr@VSettingsEndpoint@Diagnostics@Microsoft@@U?$default_delete@VSettingsEndpoint@Diagnostics@Microsoft@@@std@@@2@@std@@@2@@std@@QEAAAEAV?$unique_ptr@VSettingsEndpoint@Diagnostics@Microsoft@@U?$default_delete@VSettingsEndpoint@Diagnostics@Microsoft@@@std@@@2@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@2@@Z @ 0x1800B1658 (-at@-$unordered_map@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@V-$unique_p.c)
 * Callees:
 *     ?ICompare@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x180047E98 (-ICompare@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@std@@@.c)
 *     ?_End@?$_Hash@V?$_Umap_traits@U_GUID@@_KV?$_Uhash_compare@U_GUID@@U?$hash@U_GUID@@@std@@U?$equal_to@U_GUID@@@3@@std@@V?$allocator@U?$pair@$$CBU_GUID@@_K@std@@@3@$0A@@std@@@std@@IEAA?AV?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBU_GUID@@_K@std@@@std@@@std@@@2@_K@Z @ 0x1800B0A38 (-_End@-$_Hash@V-$_Umap_traits@U_GUID@@_KV-$_Uhash_compare@U_GUID@@U-$hash@U_GUID@@@std@@U-$equal.c)
 */

_QWORD *__fastcall std::_Hash<std::_Umap_traits<std::wstring,std::unique_ptr<Microsoft::Diagnostics::SettingsEndpoint>,std::_Uhash_compare<std::wstring,Microsoft::Diagnostics::Utils::Hash::CaseInsensitiveHashPredicate,Microsoft::Diagnostics::Utils::String::CaseInsensitiveEqualToPredicate>,std::allocator<std::pair<std::wstring const,std::unique_ptr<Microsoft::Diagnostics::SettingsEndpoint>>>,0>>::lower_bound(
        _QWORD *a1,
        _QWORD *a2,
        _QWORD *a3)
{
  _QWORD *v3; // r13
  unsigned __int64 v4; // r14
  unsigned __int64 v5; // r12
  _QWORD *v6; // rdi
  unsigned __int64 v9; // rbx
  _QWORD *v10; // rax
  wint_t v11; // ax
  __int64 v12; // r14
  _QWORD *i; // rbx
  _QWORD *v14; // rax
  bool v15; // cf
  _QWORD *v16; // rax
  _QWORD *v17; // rcx
  __int128 v19; // [rsp+20h] [rbp-40h]
  __int128 v20; // [rsp+30h] [rbp-30h]
  __int128 v21; // [rsp+30h] [rbp-30h]
  __int128 v22; // [rsp+30h] [rbp-30h]
  __int128 v23; // [rsp+40h] [rbp-20h] BYREF
  __int128 v24; // [rsp+50h] [rbp-10h] BYREF
  __int64 v25; // [rsp+90h] [rbp+30h] BYREF

  v3 = a3 + 2;
  v4 = 0LL;
  v5 = a3[2];
  v6 = a3;
  v9 = 0xCBF29CE484222325uLL;
  if ( v5 )
  {
    do
    {
      v10 = v6;
      if ( v6[3] >= 8uLL )
        v10 = (_QWORD *)*v6;
      v11 = towupper(*((_WORD *)v10 + v4++));
      v9 = 0x100000001B3LL * (v11 ^ v9);
    }
    while ( v4 < v5 );
  }
  v12 = a1[6] & (v9 ^ HIDWORD(v9));
  for ( i = *(_QWORD **)(a1[3] + 16 * v12); ; i = (_QWORD *)*i )
  {
    if ( i == (_QWORD *)*std::_Hash<std::_Umap_traits<_GUID,unsigned __int64,std::_Uhash_compare<_GUID,std::hash<_GUID>,std::equal_to<_GUID>>,std::allocator<std::pair<_GUID const,unsigned __int64>>,0>>::_End(
                           (__int64)a1,
                           &v25,
                           v12) )
    {
      *a2 = a1[1];
      return a2;
    }
    v14 = v6;
    if ( v6[3] >= 8uLL )
      v14 = (_QWORD *)*v6;
    v15 = i[5] < 8uLL;
    *(_QWORD *)&v19 = v14;
    *((_QWORD *)&v19 + 1) = *v3;
    v16 = i + 2;
    v23 = v19;
    if ( !v15 )
      v16 = (_QWORD *)i[2];
    *(_QWORD *)&v20 = v16;
    *((_QWORD *)&v20 + 1) = i[4];
    v24 = v20;
    if ( !Microsoft::Diagnostics::Utils::String::ICompare((__int64)&v24, (__int64)&v23) )
      break;
  }
  v17 = i + 2;
  if ( i[5] >= 8uLL )
    v17 = (_QWORD *)i[2];
  v15 = v6[3] < 8uLL;
  *((_QWORD *)&v21 + 1) = i[4];
  *(_QWORD *)&v21 = v17;
  v24 = v21;
  if ( !v15 )
    v6 = (_QWORD *)*v6;
  *((_QWORD *)&v22 + 1) = *v3;
  *(_QWORD *)&v22 = v6;
  v23 = v22;
  if ( Microsoft::Diagnostics::Utils::String::ICompare((__int64)&v23, (__int64)&v24) )
    i = (_QWORD *)a1[1];
  *a2 = i;
  return a2;
}
