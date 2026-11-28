/*
 * XREFs of ?RegisterTelemetryFeature@SettingsManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N@Z @ 0x18019AC5C
 * Callers:
 *     ?ProcessEtwTrigger@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEAUEtwCallBackContext@123@AEAV?$shared_ptr@VETWTriggerInst@Diagnostics@Microsoft@@@std@@AEAUCEventInformation@TdhTools@Performance@@AEA_N_N@Z @ 0x180227770 (-ProcessEtwTrigger@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEAUEtwCallBackContext@123@AEAV-$shar.c)
 *     ?BringUpSystems@SevilleTenant@Diagnostics@Microsoft@@AEAAXXZ @ 0x18023E18C (-BringUpSystems@SevilleTenant@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?BringUpSystems@AriaTenant@Diagnostics@Microsoft@@AEAAXXZ @ 0x18023EDE8 (-BringUpSystems@AriaTenant@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ??$?0Vsz_wstring_view@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBVsz_wstring_view@@AEBV?$allocator@_W@1@@Z @ 0x18001B7C0 (--$-0Vsz_wstring_view@@X@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AE.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180033600 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18006D0B0 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ?SetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1_KK@Z @ 0x1800E0A9C (-SetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view_ea_1800E0A9C.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x1800F7520 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x180105B90 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     ??$_Insert_nohint@AEAU?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_K@std@@PEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_K@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_KU?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_K@std@@@2@$0A@@std@@@std@@IEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_K@std@@@std@@@std@@@std@@_N@1@_NAEAU?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_K@1@PEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_K@std@@PEAX@1@@Z @ 0x18011C5F0 (--$_Insert_nohint@AEAU-$pair@$$CBV-$basic_string@_WU-$char_traits@_W@std@@V-$alloca_ea_18011C5F0.c)
 *     ??1?$_Alloc_construct_ptr@V?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$unique_ptr@VConditionalTimer@Diagnostics@Microsoft@@U?$default_delete@VConditionalTimer@Diagnostics@Microsoft@@@std@@@2@@std@@PEAX@std@@@std@@@std@@QEAA@XZ @ 0x180151EB0 (--1-$_Alloc_construct_ptr@V-$allocator@U-$_Tree_node@U-$pair@$$CBV-$basic_string@_WU-$char_trait.c)
 *     ?TriggerSettingsDownload@SettingsManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801522F4 (-TriggerSettingsDownload@SettingsManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?RegisterSettingsEndpoint@SettingsManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0VSettingsType@23@VSettingsPriority@23@VSettingsRegistrationType@23@VSettingsPayloadType@23@VSettingsParseType@23@VSettingsCreationType@23@0_N77@Z @ 0x18019A82C (-RegisterSettingsEndpoint@SettingsManager@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::SettingsManager::RegisterTelemetryFeature(__int64 a1, __m128i *a2, char a3)
{
  __int64 v5; // rbx
  __int64 v6; // r15
  _QWORD *v7; // rdi
  __int64 v8; // r8
  char v9; // di
  const char *v10; // r9
  int v11; // eax
  Microsoft::Diagnostics::SettingsManager *v12; // rcx
  __int64 v13; // [rsp+50h] [rbp-78h]
  int v14[4]; // [rsp+70h] [rbp-58h] BYREF
  int v15[4]; // [rsp+80h] [rbp-48h] BYREF
  __int128 v16; // [rsp+90h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+0h]
  __int64 v18; // [rsp+D0h] [rbp+8h] BYREF

  if ( a3 )
  {
    GetSystemTimeAsFileTime((LPFILETIME)&v18);
    v5 = v18;
  }
  else
  {
    v5 = 0LL;
  }
  try
  {
    std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
      (__int64)v15,
      (struct _Mtx_internal_imp_t *)(a1 + 232));
    v6 = *(_QWORD *)(a1 + 56);
    *(_QWORD *)v14 = a1 + 56;
    v7 = std::_Allocate<16,std::_Default_allocate_traits,0>(0x48uLL);
    std::wstring::wstring(v7 + 4, a2);
    v7[8] = v5;
    *v7 = v6;
    v7[1] = v6;
    v7[2] = v6;
    *((_WORD *)v7 + 12) = 0;
    *(_QWORD *)&v14[2] = 0LL;
    std::_Alloc_construct_ptr<std::allocator<std::_Tree_node<std::pair<std::wstring const,std::unique_ptr<Microsoft::Diagnostics::ConditionalTimer>>,void *>>>::~_Alloc_construct_ptr<std::allocator<std::_Tree_node<std::pair<std::wstring const,std::unique_ptr<Microsoft::Diagnostics::ConditionalTimer>>,void *>>>((__int64)v14);
    std::_Tree<std::_Tmap_traits<std::wstring,unsigned __int64,std::less<void>,std::allocator<std::pair<std::wstring const,unsigned __int64>>,0>>::_Insert_nohint<std::pair<std::wstring const,unsigned __int64> &,std::_Tree_node<std::pair<std::wstring const,unsigned __int64>,void *> *>(
      (__int64 *)(a1 + 56),
      (__int64)v14,
      v8,
      (char *)v7 + 32,
      (__int64)v7);
    v9 = v14[2];
    if ( !LOBYTE(v14[2]) )
      *(_QWORD *)(*(_QWORD *)v14 + 64LL) = v5;
    std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v15);
    if ( v9 )
    {
      *(__m128i *)v15 = *a2;
      *(_OWORD *)v14 = *(_OWORD *)&off_1802DB580;
      v11 = Microsoft::Diagnostics::Utils::Registry::SetQword(HKEY_LOCAL_MACHINE, (__m128i *)v14, (__m128i *)v15, v5, 0);
      v12 = retaddr;
      if ( v11 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0xC67,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
          (const char *)(unsigned int)v11);
      Microsoft::Diagnostics::SettingsManager::TriggerSettingsDownload(v12);
      *(_QWORD *)v14 = word_1802EF930;
      *(_QWORD *)&v14[2] = 0LL;
      *(_OWORD *)v15 = (unsigned __int64)word_1802EF930;
      *(__m128i *)v14 = *a2;
      v16 = *(_OWORD *)&off_1802D3418;
      Microsoft::Diagnostics::SettingsManager::RegisterSettingsEndpoint(
        a1,
        (__int64)&v16,
        (__int64)v14,
        1u,
        2,
        2,
        0,
        0,
        0,
        (__int128 *)v15,
        v13);
    }
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0xC79,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
      v10);
  }
}
