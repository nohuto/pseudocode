/*
 * XREFs of ?GetSetting@SettingsManager@Diagnostics@Microsoft@@QEBA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@5@@Z @ 0x1800482BC
 * Callers:
 *     ?Get@?$DynamicConfig@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Diagnostics@Microsoft@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x180047F60 (-Get@-$DynamicConfig@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@Diagnosti.c)
 *     ?GetSetting@SettingsManager@Diagnostics@Microsoft@@QEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAK@Z @ 0x18004D774 (-GetSetting@SettingsManager@Diagnostics@Microsoft@@QEAA_NV-$basic_string_view@_WU-$char_traits@_.c)
 *     ?ParseSettingsPass@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAUParseSettingsState@123@AEBV?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@2@Z @ 0x18005A7C0 (-ParseSettingsPass@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAUParseSettingsState@123@AEBV-$.c)
 *     ?GetSetting@SettingsManager@Diagnostics@Microsoft@@QEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAE@Z @ 0x180069B34 (-GetSetting@SettingsManager@Diagnostics@Microsoft@@QEAA_NV-$basic_string_view@_WU-$_ea_180069B34.c)
 *     ?PublishParseSettingsState@SettingsManager@Diagnostics@Microsoft@@AEAAX$$QEAUParseSettingsState@123@@Z @ 0x1800A127C (-PublishParseSettingsState@SettingsManager@Diagnostics@Microsoft@@AEAAX$$QEAUParseSettingsState@.c)
 *     ?NotifyReceivers@SettingsManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800E2EF0 (-NotifyReceivers@SettingsManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?GetSetting@SettingsManager@Diagnostics@Microsoft@@QEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAU_GUID@@@Z @ 0x18012E568 (-GetSetting@SettingsManager@Diagnostics@Microsoft@@QEAA_NV-$basic_string_view@_WU-$_ea_18012E568.c)
 *     ?UpdateOneSettingsValue@?$DynamicConfig@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Diagnostics@Microsoft@@AEBA_NXZ @ 0x180159348 (-UpdateOneSettingsValue@-$DynamicConfig@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W.c)
 *     ?GetSetting@SettingsManager@Diagnostics@Microsoft@@QEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEA_K@Z @ 0x180199FA0 (-GetSetting@SettingsManager@Diagnostics@Microsoft@@QEAA_NV-$basic_string_view@_WU-$_ea_180199FA0.c)
 *     ?GetSetting@SettingsManager@Diagnostics@Microsoft@@QEBA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAN@Z @ 0x18019A07C (-GetSetting@SettingsManager@Diagnostics@Microsoft@@QEBA_NV-$basic_string_view@_WU-$_ea_18019A07C.c)
 *     ?PopulateAadDeviceToken@EnterpriseData@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801B3BE8 (-PopulateAadDeviceToken@EnterpriseData@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x180030AC0 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ?unlock@_Mutex_base@std@@QEAAXXZ @ 0x180042AB0 (-unlock@_Mutex_base@std@@QEAAXXZ.c)
 *     ??$?RV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@@CaseInsensitiveLessThanPredicate@String@Utils@Diagnostics@Microsoft@@QEBA_NAEBV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@6@@Z @ 0x18012F42C (--$-RV-$basic_string_view@_WU-$char_traits@_W@std@@@std@@V-$basic_string@_WU-$char_traits@_W@std.c)
 */

// Hidden C++ exception states: #wind=2
char __fastcall Microsoft::Diagnostics::SettingsManager::GetSetting(__int64 a1, __int128 *a2, char *a3)
{
  struct _Mtx_internal_imp_t *v6; // r14
  int v7; // eax
  __int64 v8; // rcx
  char *v9; // rbx
  __int64 *v10; // rdi
  char *v11; // rax
  _QWORD *v12; // rcx
  unsigned __int64 v13; // rsi
  __int64 v14; // r8
  int v15; // eax
  int v16; // esi
  int v17; // eax
  __int128 v19; // [rsp+20h] [rbp-38h]

  v6 = (struct _Mtx_internal_imp_t *)(a1 + 152);
  v7 = _Mtx_lock((_Mtx_t)(a1 + 152));
  if ( v7 )
  {
    std::_Throw_C_error(v7);
    goto LABEL_25;
  }
  v9 = *(char **)(a1 + 24);
  v10 = (__int64 *)*((_QWORD *)v9 + 1);
  v11 = v9;
  if ( !*((_BYTE *)v10 + 25) )
  {
    v19 = *a2;
    do
    {
      v12 = v10 + 4;
      v13 = v10[6];
      if ( (unsigned __int64)v10[7] >= 8 )
        v12 = (_QWORD *)*v12;
      v14 = v10[6];
      if ( *((_QWORD *)&v19 + 1) < v13 )
        v14 = *((_QWORD *)&v19 + 1);
      v15 = _o__wcsnicmp(v12, v19, v14);
      if ( v15 )
        v16 = v15;
      else
        v16 = v13 - DWORD2(v19);
      if ( v16 >= 0 )
      {
        v9 = (char *)v10;
        v10 = (__int64 *)*v10;
      }
      else
      {
        v10 = (__int64 *)v10[2];
      }
    }
    while ( !*((_BYTE *)v10 + 25) );
    v11 = *(char **)(a1 + 24);
  }
  if ( v9 == v11 )
    goto LABEL_15;
  if ( (unsigned __int8)Microsoft::Diagnostics::Utils::String::CaseInsensitiveLessThanPredicate::operator()<std::wstring_view,std::wstring>(
                          v8,
                          a2,
                          v9 + 32) )
  {
    v11 = *(char **)(a1 + 24);
LABEL_15:
    v9 = v11;
  }
  if ( v9 == *(char **)(a1 + 24) )
  {
    v17 = _Mtx_unlock(v6);
    if ( !v17 )
      return v17;
LABEL_25:
    std::_Throw_C_error(v17);
    __debugbreak();
    JUMPOUT(0x180048414LL);
  }
  std::wstring::operator=(a3, v9 + 64);
  std::_Mutex_base::unlock(v6);
  LOBYTE(v17) = 1;
  return v17;
}
