/*
 * XREFs of ?GetSetting@SettingsManager@Diagnostics@Microsoft@@QEBA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@5@@Z @ 0x18009B908
 * Callers:
 *     ?UploadBuffer@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAA_NAEAUEndpointTypeState@23@AEBUReadResult@23@VNetworkCost@23@Vcancellation_token@Concurrency@@PEAVTenant@23@@Z @ 0x180063E00 (-UploadBuffer@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAA_NAEAUEndpointTypeState@23@AEBURea.c)
 *     ?GetSetting@SettingsManager@Diagnostics@Microsoft@@QEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAE@Z @ 0x18009B498 (-GetSetting@SettingsManager@Diagnostics@Microsoft@@QEAA_NV-$basic_string_view@_WU-$char_traits@_.c)
 *     ?GetSetting@SettingsManager@Diagnostics@Microsoft@@QEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAK@Z @ 0x18009B580 (-GetSetting@SettingsManager@Diagnostics@Microsoft@@QEAA_NV-$basic_string_view@_WU-$_ea_18009B580.c)
 *     ?GetSetting@SettingsManager@Diagnostics@Microsoft@@QEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAU_GUID@@@Z @ 0x18009B668 (-GetSetting@SettingsManager@Diagnostics@Microsoft@@QEAA_NV-$basic_string_view@_WU-$_ea_18009B668.c)
 *     ?GetSetting@SettingsManager@Diagnostics@Microsoft@@QEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEA_K@Z @ 0x18009B774 (-GetSetting@SettingsManager@Diagnostics@Microsoft@@QEAA_NV-$basic_string_view@_WU-$_ea_18009B774.c)
 *     ?GetSetting@SettingsManager@Diagnostics@Microsoft@@QEBA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAN@Z @ 0x18009B85C (-GetSetting@SettingsManager@Diagnostics@Microsoft@@QEBA_NV-$basic_string_view@_WU-$char_traits@_.c)
 *     ?NotifyReceivers@SettingsManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x18009EC0C (-NotifyReceivers@SettingsManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?ParseSettingsPass@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAUParseSettingsState@123@AEBV?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@2@Z @ 0x18009F9E8 (-ParseSettingsPass@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAUParseSettingsState@123@AEBV-$.c)
 *     ?PublishParseSettingsState@SettingsManager@Diagnostics@Microsoft@@AEAAX$$QEAUParseSettingsState@123@@Z @ 0x1800A5218 (-PublishParseSettingsState@SettingsManager@Diagnostics@Microsoft@@AEAAX$$QEAUParseSettingsState@.c)
 *     ?UpdateOneSettingsValue@?$DynamicConfig@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Diagnostics@Microsoft@@AEBA_NXZ @ 0x1800B2DEC (-UpdateOneSettingsValue@-$DynamicConfig@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W.c)
 * Callees:
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x18003793C (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ??$?RV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@1@@CaseInsensitiveLessThanPredicate@String@Utils@Diagnostics@Microsoft@@QEBA_NAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@6@@Z @ 0x180040B3C (--$-RV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@V-$basic_string_view@_WU-$.c)
 *     ??$?RV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@@CaseInsensitiveLessThanPredicate@String@Utils@Diagnostics@Microsoft@@QEBA_NAEBV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@6@@Z @ 0x180040B90 (--$-RV-$basic_string_view@_WU-$char_traits@_W@std@@@std@@V-$basic_string@_WU-$char_traits@_W@std.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x18005048C (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@AEBV01@@Z.c)
 */

// Hidden C++ exception states: #wind=2
char __fastcall Microsoft::Diagnostics::SettingsManager::GetSetting(__int64 a1, __int128 *a2, char *a3)
{
  __int64 v6; // rcx
  _QWORD *v7; // rdi
  __int64 *v8; // rbx
  _QWORD *v9; // rax
  char v10; // bl
  int v11; // eax
  _Mtx_t v13; // [rsp+28h] [rbp-20h] BYREF
  char v14; // [rsp+30h] [rbp-18h]

  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)&v13,
    (struct _Mtx_internal_imp_t *)(a1 + 152));
  v7 = *(_QWORD **)(a1 + 24);
  v8 = (__int64 *)v7[1];
  v9 = v7;
  if ( !*((_BYTE *)v8 + 25) )
  {
    do
    {
      if ( Microsoft::Diagnostics::Utils::String::CaseInsensitiveLessThanPredicate::operator()<std::wstring,std::wstring_view>(
             v6,
             v8 + 4,
             a2) )
      {
        v8 = (__int64 *)v8[2];
      }
      else
      {
        v7 = v8;
        v8 = (__int64 *)*v8;
      }
    }
    while ( !*((_BYTE *)v8 + 25) );
    v9 = *(_QWORD **)(a1 + 24);
  }
  if ( v7 != v9 )
  {
    if ( !Microsoft::Diagnostics::Utils::String::CaseInsensitiveLessThanPredicate::operator()<std::wstring_view,std::wstring>(
            v6,
            a2,
            v7 + 4) )
      goto LABEL_11;
    v9 = *(_QWORD **)(a1 + 24);
  }
  v7 = v9;
LABEL_11:
  if ( v7 == *(_QWORD **)(a1 + 24) )
  {
    v10 = 0;
  }
  else
  {
    std::wstring::operator=(a3, v7 + 8);
    v10 = 1;
  }
  if ( v14 )
  {
    v11 = _Mtx_unlock(v13);
    if ( v11 )
      std::_Throw_C_error(v11);
  }
  return v10;
}
