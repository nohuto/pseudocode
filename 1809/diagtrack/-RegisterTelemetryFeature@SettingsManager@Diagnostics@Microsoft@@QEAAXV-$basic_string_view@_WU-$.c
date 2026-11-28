/*
 * XREFs of ?RegisterTelemetryFeature@SettingsManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N@Z @ 0x1800B8B60
 * Callers:
 *     ?EtwEventCallback@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEAU_EVENT_RECORD@@_N@Z @ 0x1801A85C4 (-EtwEventCallback@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEAU_EVENT_RECORD@@_N@Z.c)
 *     ?BringUpSystems@SevilleTenant@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801D65BC (-BringUpSystems@SevilleTenant@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?BringUpSystems@AriaTenant@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801D75F0 (-BringUpSystems@AriaTenant@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180012B7C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x180040910 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ?SetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1_KK@Z @ 0x180054958 (-SetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_tr.c)
 *     ?SetTimer@SystemStateManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N@Z @ 0x1800A1450 (-SetTimer@SystemStateManager@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$char_traits@_.c)
 *     ??$_Buynode@AEAV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEA_K@?$_Tree_comp_alloc@V?$_Tmap_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_KU?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_K@std@@@2@$0A@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_K@std@@PEAX@1@AEAV?$basic_string_view@_WU?$char_traits@_W@std@@@1@AEA_K@Z @ 0x1800A2CB4 (--$_Buynode@AEAV-$basic_string_view@_WU-$char_traits@_W@std@@@std@@AEA_K@-$_Tree_comp_alloc@V-$_.c)
 *     ??$_Insert_nohint@AEAU?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_K@std@@PEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_K@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_KU?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_K@std@@@2@$0A@@std@@@std@@IEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_K@std@@@std@@@std@@@std@@_N@1@_NAEAU?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_K@1@PEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_K@std@@PEAX@1@@Z @ 0x1800A6174 (--$_Insert_nohint@AEAU-$pair@$$CBV-$basic_string@_WU-$char_traits@_W@std@@V-$alloca_ea_1800A6174.c)
 *     ?RegisterSettingsEndpoint@SettingsManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0VSettingsType@23@VSettingsPriority@23@VSettingsRegistrationType@23@VSettingsPayloadType@23@VSettingsParseType@23@VSettingsCreationType@23@_N7@Z @ 0x1800B854C (-RegisterSettingsEndpoint@SettingsManager@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$.c)
 *     ?ConfigureSettingsTimer@ScenarioManager@Diagnostics@Microsoft@@QEAAX_N@Z @ 0x18010F28C (-ConfigureSettingsTimer@ScenarioManager@Diagnostics@Microsoft@@QEAAX_N@Z.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::SettingsManager::RegisterTelemetryFeature(__int64 a1, __m128i *a2, char a3)
{
  _FILETIME v5; // r8
  __int64 *v6; // rax
  __int64 v7; // r8
  const char *v8; // r9
  __int64 v9; // rbx
  int v10; // eax
  int v11; // eax
  Microsoft::Diagnostics::ScenarioManager *v12; // rcx
  __int64 v13; // [rsp+48h] [rbp-B0h]
  __int64 v14; // [rsp+68h] [rbp-90h] BYREF
  char v15; // [rsp+70h] [rbp-88h]
  _Mtx_t v16; // [rsp+78h] [rbp-80h] BYREF
  char v17; // [rsp+80h] [rbp-78h]
  int v18[4]; // [rsp+90h] [rbp-68h] BYREF
  int v19[4]; // [rsp+A0h] [rbp-58h] BYREF
  __int128 v20; // [rsp+B0h] [rbp-48h] BYREF
  __m128i v21; // [rsp+C0h] [rbp-38h] BYREF
  __int128 v22; // [rsp+D0h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+F8h] [rbp+0h]
  __int64 v24; // [rsp+100h] [rbp+8h] BYREF
  _FILETIME v25; // [rsp+118h] [rbp+20h] BYREF

  if ( a3 )
  {
    GetSystemTimeAsFileTime(&v25);
    v5 = v25;
  }
  else
  {
    v5 = 0LL;
  }
  v24 = (__int64)v5;
  try
  {
    std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
      (__int64)&v16,
      (struct _Mtx_internal_imp_t *)(a1 + 240));
    v6 = (__int64 *)std::_Tree_comp_alloc<std::_Tmap_traits<std::wstring,unsigned __int64,std::less<void>,std::allocator<std::pair<std::wstring const,unsigned __int64>>,0>>::_Buynode<std::wstring_view &,unsigned __int64 &>(
                      (_QWORD *)(a1 + 64),
                      a2,
                      &v24);
    std::_Tree<std::_Tmap_traits<std::wstring,unsigned __int64,std::less<void>,std::allocator<std::pair<std::wstring const,unsigned __int64>>,0>>::_Insert_nohint<std::pair<std::wstring const,unsigned __int64> &,std::_Tree_node<std::pair<std::wstring const,unsigned __int64>,void *> *>(
      (__int64 *)(a1 + 64),
      (__int64)&v14,
      v7,
      v6 + 4,
      v6);
    v9 = v24;
    if ( !v15 )
      *(_QWORD *)(v14 + 64) = v24;
    if ( v17 )
    {
      v10 = _Mtx_unlock(v16);
      if ( v10 )
        std::_Throw_C_error(v10);
    }
    if ( v15 )
    {
      *(__m128i *)v18 = *a2;
      *(_OWORD *)v19 = *(_OWORD *)&off_180267A80;
      v11 = Microsoft::Diagnostics::Utils::Registry::SetQword(HKEY_LOCAL_MACHINE, (__int64)v19, (__m128i *)v18, v9, 0);
      v12 = retaddr;
      if ( v11 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          2812LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
          (const char *)(unsigned int)v11);
      if ( _InterlockedCompareExchange64((volatile signed __int64 *)&qword_180344F58, 0LL, 0LL) )
      {
        Microsoft::Diagnostics::ScenarioManager::ConfigureSettingsTimer(v12, 0);
        v20 = *(_OWORD *)&Microsoft::Diagnostics::ScenarioManager::k_settingsTimerName;
        Microsoft::Diagnostics::SystemStateManager::SetTimer(xmmword_180344FF0, &v20, 0);
      }
      v21 = *a2;
      v22 = *(_OWORD *)&off_180267C30;
      Microsoft::Diagnostics::SettingsManager::RegisterSettingsEndpoint(
        a1,
        &v22,
        (__int128 *)v21.m128i_i8,
        1u,
        2,
        2,
        0,
        0,
        0,
        v13);
    }
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0xB0E,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
      v8);
  }
}
