/*
 * XREFs of ?DownloadLatest@SettingsManager@Diagnostics@Microsoft@@QEAA_N_N@Z @ 0x1800AC248
 * Callers:
 *     ?DownloadSettingsWorkCallback@SettingsManager@Diagnostics@Microsoft@@AEAAX_N0@Z @ 0x1800AD30C (-DownloadSettingsWorkCallback@SettingsManager@Diagnostics@Microsoft@@AEAAX_N0@Z.c)
 *     ?RuleUpdateThreadProc@ScenarioManager@Diagnostics@Microsoft@@AEAAKXZ @ 0x180115E64 (-RuleUpdateThreadProc@ScenarioManager@Diagnostics@Microsoft@@AEAAKXZ.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180004EF8 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ??2@YAPEAX_K@Z @ 0x18000B854 (--2@YAPEAX_K@Z.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18000BDBC (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180012B7C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Tidy@?$vector@U?$pair@KK@std@@V?$allocator@U?$pair@KK@std@@@2@@std@@AEAAXXZ @ 0x18001C868 (-_Tidy@-$vector@U-$pair@KK@std@@V-$allocator@U-$pair@KK@std@@@2@@std@@AEAAXXZ.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003DE0C (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x180040910 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ?ICompare@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x1800430D0 (-ICompare@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@std@@@.c)
 *     ?SetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1KK@Z @ 0x180043AF8 (-SetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_tr.c)
 *     _TlgCreateWsz @ 0x1800469B4 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x180046A8C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046AB4 (_TlgWrite.c)
 *     ?GetAuthorizationInfo@LifetimeManager@Diagnostics@Microsoft@@QEAA?AVAuthorizationInfo@23@_N@Z @ 0x1800478F8 (-GetAuthorizationInfo@LifetimeManager@Diagnostics@Microsoft@@QEAA-AVAuthorizationInfo@23@_N@Z.c)
 *     ?SetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1_KK@Z @ 0x180054958 (-SetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_tr.c)
 *     ?SetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@11K@Z @ 0x180062DB0 (-SetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_t.c)
 *     ?UpdateXblExtensionData@AsimovSharedPartAState@Diagnostics@Microsoft@@QEAAXXZ @ 0x180063550 (-UpdateXblExtensionData@AsimovSharedPartAState@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?DeviceOnAcPower@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ @ 0x18009FEA0 (-DeviceOnAcPower@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?FreeNetworkAvailable@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ @ 0x18009FFF4 (-FreeNetworkAvailable@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ??$_Buynode@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$unique_ptr@VSettingsEndpoint@Diagnostics@Microsoft@@U?$default_delete@VSettingsEndpoint@Diagnostics@Microsoft@@@std@@@2@@?$_List_buy@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$unique_ptr@VSettingsEndpoint@Diagnostics@Microsoft@@U?$default_delete@VSettingsEndpoint@Diagnostics@Microsoft@@@std@@@2@@std@@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$unique_ptr@VSettingsEndpoint@Diagnostics@Microsoft@@U?$default_delete@VSettingsEndpoint@Diagnostics@Microsoft@@@std@@@2@@std@@@2@@std@@QEAAPEAU?$_List_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$unique_ptr@VSettingsEndpoint@Diagnostics@Microsoft@@U?$default_delete@VSettingsEndpoint@Diagnostics@Microsoft@@@std@@@2@@std@@PEAX@1@PEAU21@0AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@$$QEAV?$unique_ptr@VSettingsEndpoint@Diagnostics@Microsoft@@U?$default_delete@VSettingsEndpoint@Diagnostics@Microsoft@@@std@@@1@@Z @ 0x1800A323C (--$_Buynode@AEBV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@V-$unique_ptr@VS.c)
 *     ??$_Insert@AEAU?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$unique_ptr@VSettingsEndpoint@Diagnostics@Microsoft@@U?$default_delete@VSettingsEndpoint@Diagnostics@Microsoft@@@std@@@2@@std@@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$unique_ptr@VSettingsEndpoint@Diagnostics@Microsoft@@U?$default_delete@VSettingsEndpoint@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@@std@@@2@@?$_Hash@V?$_Umap_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$unique_ptr@VSettingsEndpoint@Diagnostics@Microsoft@@U?$default_delete@VSettingsEndpoint@Diagnostics@Microsoft@@@std@@@2@V?$_Uhash_compare@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UCaseInsensitiveHashPredicate@Hash@Utils@Diagnostics@Microsoft@@UCaseInsensitiveEqualToPredicate@String@567@@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$unique_ptr@VSettingsEndpoint@Diagnostics@Microsoft@@U?$default_delete@VSettingsEndpoint@Diagnostics@Microsoft@@@std@@@2@@std@@@2@$0A@@std@@@std@@IEAA?AU?$pair@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$unique_ptr@VSettingsEndpoint@Diagnostics@Microsoft@@U?$default_delete@VSettingsEndpoint@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@@std@@@std@@_N@1@AEAU?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$unique_ptr@VSettingsEndpoint@Diagnostics@Microsoft@@U?$default_delete@VSettingsEndpoint@Diagnostics@Microsoft@@@std@@@2@@1@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$unique_ptr@VSettingsEndpoint@Diagnostics@Microsoft@@U?$default_delete@VSettingsEndpoint@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@@std@@@1@@Z @ 0x1800A4118 (--$_Insert@AEAU-$pair@$$CBV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@V-$un.c)
 *     ??0?$unordered_map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$unique_ptr@VSettingsEndpoint@Diagnostics@Microsoft@@U?$default_delete@VSettingsEndpoint@Diagnostics@Microsoft@@@std@@@2@UCaseInsensitiveHashPredicate@Hash@Utils@Diagnostics@Microsoft@@UCaseInsensitiveEqualToPredicate@String@678@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$unique_ptr@VSettingsEndpoint@Diagnostics@Microsoft@@U?$default_delete@VSettingsEndpoint@Diagnostics@Microsoft@@@std@@@2@@std@@@2@@std@@QEAA@XZ @ 0x1800A7CBC (--0-$unordered_map@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@V-$unique_pt.c)
 *     ??0SettingsEndpoint@Diagnostics@Microsoft@@QEAA@$$QEAV012@@Z @ 0x1800A7F54 (--0SettingsEndpoint@Diagnostics@Microsoft@@QEAA@$$QEAV012@@Z.c)
 *     ??0SettingsEndpoint@Diagnostics@Microsoft@@QEAA@AEBV012@@Z @ 0x1800A80B4 (--0SettingsEndpoint@Diagnostics@Microsoft@@QEAA@AEBV012@@Z.c)
 *     ??1SettingsEndpoint@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800A94E8 (--1SettingsEndpoint@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?DownloadSettingsForNamespace@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAVSettingsEndpoint@23@AEB_KAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEA_N@Z @ 0x1800ACDB8 (-DownloadSettingsForNamespace@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAVSettingsEndpoint@2.c)
 *     ?GetMillisToNextDownload@SettingsEndpoint@Diagnostics@Microsoft@@QEBAKK@Z @ 0x1800ADD10 (-GetMillisToNextDownload@SettingsEndpoint@Diagnostics@Microsoft@@QEBAKK@Z.c)
 *     ?GetMillisToNextDownloadOnBattery@SettingsManager@Diagnostics@Microsoft@@AEAAKAEBVSettingsEndpoint@23@@Z @ 0x1800ADFDC (-GetMillisToNextDownloadOnBattery@SettingsManager@Diagnostics@Microsoft@@AEAAKAEBVSettingsEndpoi.c)
 *     ?GetMillisToNextDownloadOnCostedNetwork@SettingsManager@Diagnostics@Microsoft@@AEAAKAEBVSettingsEndpoint@23@@Z @ 0x1800AE0B4 (-GetMillisToNextDownloadOnCostedNetwork@SettingsManager@Diagnostics@Microsoft@@AEAAKAEBVSettings.c)
 *     ?GetSetting@SettingsManager@Diagnostics@Microsoft@@QEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAK@Z @ 0x1800AE270 (-GetSetting@SettingsManager@Diagnostics@Microsoft@@QEAA_NV-$basic_string_view@_WU-$_ea_1800AE270.c)
 *     ?LoadFromRegistry@SettingsEndpoint@Diagnostics@Microsoft@@QEAAJVSettingsCreationType@23@K@Z @ 0x1800AF658 (-LoadFromRegistry@SettingsEndpoint@Diagnostics@Microsoft@@QEAAJVSettingsCreationType@23@K@Z.c)
 *     ?SetSettingsDownloadActive@UtcWatchdog@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800B96C0 (-SetSettingsDownloadActive@UtcWatchdog@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?UpdateOneSettingsWnf@SettingsManager@Diagnostics@Microsoft@@AEAAXAEBV?$unordered_map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$unique_ptr@VSettingsEndpoint@Diagnostics@Microsoft@@U?$default_delete@VSettingsEndpoint@Diagnostics@Microsoft@@@std@@@2@UCaseInsensitiveHashPredicate@Hash@Utils@Diagnostics@Microsoft@@UCaseInsensitiveEqualToPredicate@String@678@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$unique_ptr@VSettingsEndpoint@Diagnostics@Microsoft@@U?$default_delete@VSettingsEndpoint@Diagnostics@Microsoft@@@std@@@2@@std@@@2@@std@@@Z @ 0x1800BA790 (-UpdateOneSettingsWnf@SettingsManager@Diagnostics@Microsoft@@AEAAXAEBV-$unordered_map@V-$basic_s.c)
 *     ?_Incsize@?$list@UCacheListEntry@ScenarioObjectCache@Diagnostics@Microsoft@@V?$allocator@UCacheListEntry@ScenarioObjectCache@Diagnostics@Microsoft@@@std@@@std@@QEAAX_K@Z @ 0x1800BB268 (-_Incsize@-$list@UCacheListEntry@ScenarioObjectCache@Diagnostics@Microsoft@@V-$allocator@UCacheL.c)
 *     ?at@?$unordered_map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$unique_ptr@VSettingsEndpoint@Diagnostics@Microsoft@@U?$default_delete@VSettingsEndpoint@Diagnostics@Microsoft@@@std@@@2@UCaseInsensitiveHashPredicate@Hash@Utils@Diagnostics@Microsoft@@UCaseInsensitiveEqualToPredicate@String@678@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$unique_ptr@VSettingsEndpoint@Diagnostics@Microsoft@@U?$default_delete@VSettingsEndpoint@Diagnostics@Microsoft@@@std@@@2@@std@@@2@@std@@QEAAAEAV?$unique_ptr@VSettingsEndpoint@Diagnostics@Microsoft@@U?$default_delete@VSettingsEndpoint@Diagnostics@Microsoft@@@std@@@2@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@2@@Z @ 0x1800BBDDC (-at@-$unordered_map@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@V-$unique_p.c)
 *     ?clear@?$list@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$unique_ptr@VSettingsEndpoint@Diagnostics@Microsoft@@U?$default_delete@VSettingsEndpoint@Diagnostics@Microsoft@@@std@@@2@@std@@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$unique_ptr@VSettingsEndpoint@Diagnostics@Microsoft@@U?$default_delete@VSettingsEndpoint@Diagnostics@Microsoft@@@std@@@2@@std@@@2@@std@@QEAAXXZ @ 0x1800BBE8C (-clear@-$list@U-$pair@$$CBV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@V-$un.c)
 *     ?lower_bound@?$_Hash@V?$_Umap_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$unique_ptr@VSettingsEndpoint@Diagnostics@Microsoft@@U?$default_delete@VSettingsEndpoint@Diagnostics@Microsoft@@@std@@@2@V?$_Uhash_compare@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UCaseInsensitiveHashPredicate@Hash@Utils@Diagnostics@Microsoft@@UCaseInsensitiveEqualToPredicate@String@567@@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$unique_ptr@VSettingsEndpoint@Diagnostics@Microsoft@@U?$default_delete@VSettingsEndpoint@Diagnostics@Microsoft@@@std@@@2@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$unique_ptr@VSettingsEndpoint@Diagnostics@Microsoft@@U?$default_delete@VSettingsEndpoint@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@@std@@@2@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@2@@Z @ 0x1800BE010 (-lower_bound@-$_Hash@V-$_Umap_traits@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@.c)
 *     ??0PdcNetworkActivation@Diagnostics@Microsoft@@QEAA@PEAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800D3038 (--0PdcNetworkActivation@Diagnostics@Microsoft@@QEAA@PEAXV-$basic_string_view@_WU-$char_traits@_W.c)
 *     ??1PdcNetworkActivation@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800D3144 (--1PdcNetworkActivation@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=9
char __fastcall Microsoft::Diagnostics::SettingsManager::DownloadLatest(__int64 ****this, char a2)
{
  char v3; // r12
  const struct _TlgProvider_t *v4; // rcx
  const GUID *v5; // r8
  const GUID *v6; // r9
  _QWORD *v7; // rax
  int v8; // eax
  const struct _TlgProvider_t *v9; // rcx
  __int64 ***v10; // r13
  __int64 **i; // rbx
  Microsoft::Diagnostics::SettingsEndpoint *v12; // rdi
  void *v13; // rax
  Microsoft::Diagnostics::SettingsEndpoint *v14; // rdi
  __int64 v15; // r14
  __int64 *v16; // rsi
  __int64 v17; // rcx
  __int64 v18; // rdi
  Microsoft::Diagnostics::SettingsEndpoint *v19; // rdi
  Microsoft::Diagnostics::SettingsManager *v20; // r13
  int v21; // eax
  char *v22; // rax
  char *v23; // rbx
  const WCHAR *v24; // rdi
  LPCGUID v25; // r8
  LPCGUID v26; // r9
  LPCGUID v27; // r8
  LPCGUID v28; // r9
  LPCGUID v29; // r8
  LPCGUID v30; // r9
  _QWORD *v31; // rax
  _QWORD *v32; // rcx
  __int64 v33; // rax
  LPCGUID v34; // r8
  LPCGUID v35; // r9
  const WCHAR *v36; // rdx
  LPCGUID v37; // r8
  LPCGUID v38; // r9
  int v39; // r10d
  const WCHAR *v40; // rax
  const WCHAR *v41; // rax
  const GUID *v42; // r9
  const GUID *v43; // r8
  const GUID *v44; // r8
  const GUID *v45; // r9
  const GUID *v46; // r8
  const GUID *v47; // r9
  const GUID *v48; // r8
  const GUID *v49; // r9
  const struct _TlgProvider_t *v50; // rcx
  const GUID *v51; // r8
  const GUID *v52; // r9
  _QWORD *v53; // r14
  _QWORD *j; // rbx
  __int64 v55; // rdi
  __int64 *v56; // rax
  __int64 v57; // rdx
  int v58; // eax
  int v59; // eax
  char *v60; // rcx
  __int64 v61; // rax
  int v62; // eax
  char v64; // [rsp+38h] [rbp-D0h]
  char v65; // [rsp+39h] [rbp-CFh] BYREF
  char v66; // [rsp+3Ah] [rbp-CEh]
  char v67; // [rsp+3Bh] [rbp-CDh] BYREF
  int v68; // [rsp+3Ch] [rbp-CCh]
  int v69; // [rsp+40h] [rbp-C8h] BYREF
  unsigned int v70; // [rsp+44h] [rbp-C4h] BYREF
  __int64 v71; // [rsp+48h] [rbp-C0h] BYREF
  Microsoft::Diagnostics::SettingsManager *v72; // [rsp+50h] [rbp-B8h]
  int v73; // [rsp+58h] [rbp-B0h]
  _FILETIME SystemTimeAsFileTime; // [rsp+60h] [rbp-A8h] BYREF
  Microsoft::Diagnostics::SettingsEndpoint *v75; // [rsp+68h] [rbp-A0h] BYREF
  _FILETIME v76; // [rsp+70h] [rbp-98h] BYREF
  char *v77; // [rsp+78h] [rbp-90h]
  __int64 v78; // [rsp+80h] [rbp-88h] BYREF
  _Mtx_t v79; // [rsp+88h] [rbp-80h] BYREF
  char v80; // [rsp+90h] [rbp-78h]
  __int128 v81; // [rsp+98h] [rbp-70h]
  __int128 v82; // [rsp+A8h] [rbp-60h]
  _Mtx_t v83; // [rsp+B8h] [rbp-50h] BYREF
  char v84; // [rsp+C0h] [rbp-48h]
  __int128 v85; // [rsp+C8h] [rbp-40h]
  __int128 v86; // [rsp+D8h] [rbp-30h]
  __int128 v87; // [rsp+E8h] [rbp-20h]
  __int128 v88; // [rsp+F8h] [rbp-10h]
  __int128 v89; // [rsp+108h] [rbp+0h]
  __int128 v90; // [rsp+118h] [rbp+10h]
  __int128 v91; // [rsp+128h] [rbp+20h]
  char v92[8]; // [rsp+138h] [rbp+30h] BYREF
  void *v93[2]; // [rsp+140h] [rbp+38h] BYREF
  char v94[40]; // [rsp+150h] [rbp+48h] BYREF
  __int64 v95; // [rsp+178h] [rbp+70h]
  __int128 v96; // [rsp+188h] [rbp+80h]
  int v97[4]; // [rsp+198h] [rbp+90h] BYREF
  int v98[4]; // [rsp+1A8h] [rbp+A0h] BYREF
  __int128 v99; // [rsp+1B8h] [rbp+B0h] BYREF
  __int128 v100; // [rsp+1C8h] [rbp+C0h] BYREF
  __int128 v101; // [rsp+1D8h] [rbp+D0h] BYREF
  __int128 v102; // [rsp+1E8h] [rbp+E0h] BYREF
  __int128 v103; // [rsp+1F8h] [rbp+F0h] BYREF
  __int128 v104; // [rsp+208h] [rbp+100h] BYREF
  __int128 v105; // [rsp+218h] [rbp+110h] BYREF
  __int128 v106; // [rsp+228h] [rbp+120h] BYREF
  __int128 v107; // [rsp+238h] [rbp+130h] BYREF
  int v108[4]; // [rsp+248h] [rbp+140h] BYREF
  int v109[4]; // [rsp+258h] [rbp+150h] BYREF
  __int128 v110; // [rsp+268h] [rbp+160h] BYREF
  __m128i v111; // [rsp+278h] [rbp+170h] BYREF
  __int128 v112; // [rsp+288h] [rbp+180h] BYREF
  __int64 v113; // [rsp+298h] [rbp+190h]
  char v114[16]; // [rsp+2A0h] [rbp+198h] BYREF
  _WORD v115[8]; // [rsp+2B0h] [rbp+1A8h] BYREF
  __int64 v116; // [rsp+2C0h] [rbp+1B8h]
  __int64 v117; // [rsp+2C8h] [rbp+1C0h]
  _BYTE v118[208]; // [rsp+2D8h] [rbp+1D0h] BYREF
  _BYTE v119[192]; // [rsp+3A8h] [rbp+2A0h] BYREF
  char v120[32]; // [rsp+468h] [rbp+360h] BYREF
  int *v121; // [rsp+488h] [rbp+380h]
  __int64 v122; // [rsp+490h] [rbp+388h]
  char *v123; // [rsp+498h] [rbp+390h]
  __int64 v124; // [rsp+4A0h] [rbp+398h]
  char v125[32]; // [rsp+4A8h] [rbp+3A0h] BYREF
  char v126[16]; // [rsp+4C8h] [rbp+3C0h] BYREF
  char v127[32]; // [rsp+4D8h] [rbp+3D0h] BYREF
  char v128[16]; // [rsp+4F8h] [rbp+3F0h] BYREF
  char v129[32]; // [rsp+508h] [rbp+400h] BYREF
  char v130[16]; // [rsp+528h] [rbp+420h] BYREF
  char v131[32]; // [rsp+538h] [rbp+430h] BYREF
  char v132[16]; // [rsp+558h] [rbp+450h] BYREF
  char v133[32]; // [rsp+568h] [rbp+460h] BYREF
  char v134[16]; // [rsp+588h] [rbp+480h] BYREF
  char pData[32]; // [rsp+598h] [rbp+490h] BYREF
  char v136[32]; // [rsp+5B8h] [rbp+4B0h] BYREF
  char v137[32]; // [rsp+5D8h] [rbp+4D0h] BYREF
  char v138[32]; // [rsp+5F8h] [rbp+4F0h] BYREF
  char v139[32]; // [rsp+618h] [rbp+510h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+670h] [rbp+568h]

  v113 = -2LL;
  v66 = a2;
  v72 = (Microsoft::Diagnostics::SettingsManager *)this;
  v3 = 0;
  LOBYTE(v68) = 0;
  v64 = 0;
  v116 = 0LL;
  v117 = 7LL;
  v115[0] = 0;
  if ( *((_BYTE *)this + 872) )
  {
    *(_QWORD *)&v82 = L"SettingsManager";
    *((_QWORD *)&v82 + 1) = 15LL;
    v96 = v82;
    Microsoft::Diagnostics::PdcNetworkActivation::PdcNetworkActivation((Microsoft::Diagnostics::PdcNetworkActivation *)v119);
    v7 = this + 54;
    this[56] = 0LL;
    if ( (unsigned __int64)this[57] >= 8 )
      v7 = (_QWORD *)*v7;
    *(_WORD *)v7 = 0;
    GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
    v76 = SystemTimeAsFileTime;
    *(_OWORD *)v97 = *(_OWORD *)&off_18026F120;
    *(_OWORD *)v98 = *(_OWORD *)&off_180267750;
    v8 = Microsoft::Diagnostics::Utils::Registry::SetQword(
           HKEY_LOCAL_MACHINE,
           (__int64)v98,
           (__m128i *)v97,
           *(_QWORD *)&SystemTimeAsFileTime,
           0);
    if ( v8 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        549LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
        (const char *)(unsigned int)v8);
    v70 = 15;
    v99 = *(_OWORD *)&off_180267BC0;
    Microsoft::Diagnostics::SettingsManager::GetSetting(this, &v99, &v70);
    std::unordered_map<std::wstring,std::unique_ptr<Microsoft::Diagnostics::SettingsEndpoint>,Microsoft::Diagnostics::Utils::Hash::CaseInsensitiveHashPredicate,Microsoft::Diagnostics::Utils::String::CaseInsensitiveEqualToPredicate,std::allocator<std::pair<std::wstring const,std::unique_ptr<Microsoft::Diagnostics::SettingsEndpoint>>>>::unordered_map<std::wstring,std::unique_ptr<Microsoft::Diagnostics::SettingsEndpoint>,Microsoft::Diagnostics::Utils::Hash::CaseInsensitiveHashPredicate,Microsoft::Diagnostics::Utils::String::CaseInsensitiveEqualToPredicate,std::allocator<std::pair<std::wstring const,std::unique_ptr<Microsoft::Diagnostics::SettingsEndpoint>>>>((__int64)v92);
    std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
      (__int64)&v83,
      (struct _Mtx_internal_imp_t *)(this + 76));
    v10 = this[87];
    for ( i = *v10; i != (__int64 **)v10; i = (__int64 **)*i )
    {
      v12 = Microsoft::Diagnostics::SettingsEndpoint::SettingsEndpoint(
              (Microsoft::Diagnostics::SettingsEndpoint *)v118,
              (const struct Microsoft::Diagnostics::SettingsEndpoint *)i[6]);
      v13 = operator new(0xC8uLL);
      v14 = (Microsoft::Diagnostics::SettingsEndpoint *)Microsoft::Diagnostics::SettingsEndpoint::SettingsEndpoint(
                                                          (__int64)v13,
                                                          (__int64)v12);
      v75 = v14;
      Microsoft::Diagnostics::SettingsEndpoint::~SettingsEndpoint((Microsoft::Diagnostics::SettingsEndpoint *)v118);
      LOWORD(v73) = 0;
      Microsoft::Diagnostics::SettingsEndpoint::LoadFromRegistry(v14, 0LL, v70);
      v15 = *(_QWORD *)v93[0];
      v16 = *(__int64 **)(*(_QWORD *)v93[0] + 8LL);
      v18 = std::_List_buy<std::pair<std::wstring const,std::unique_ptr<Microsoft::Diagnostics::SettingsEndpoint>>>::_Buynode<std::wstring const &,std::unique_ptr<Microsoft::Diagnostics::SettingsEndpoint>>(
              v17,
              *(_QWORD *)v93[0],
              (__int64)v16,
              (__int64)(i + 2),
              (__int64 *)&v75);
      std::list<Microsoft::Diagnostics::ScenarioObjectCache::CacheListEntry>::_Incsize(v93);
      *(_QWORD *)(v15 + 8) = v18;
      *v16 = v18;
      std::_Hash<std::_Umap_traits<std::wstring,std::unique_ptr<Microsoft::Diagnostics::SettingsEndpoint>,std::_Uhash_compare<std::wstring,Microsoft::Diagnostics::Utils::Hash::CaseInsensitiveHashPredicate,Microsoft::Diagnostics::Utils::String::CaseInsensitiveEqualToPredicate>,std::allocator<std::pair<std::wstring const,std::unique_ptr<Microsoft::Diagnostics::SettingsEndpoint>>>,0>>::_Insert<std::pair<std::wstring const,std::unique_ptr<Microsoft::Diagnostics::SettingsEndpoint>> &,std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<std::wstring const,std::unique_ptr<Microsoft::Diagnostics::SettingsEndpoint>>>>>>(
        (__int64)v92,
        (__int64)v114,
        (_QWORD *)(*(_QWORD *)v93[0] + 16LL),
        *(_QWORD ***)v93[0]);
      v19 = v75;
      if ( v75 )
      {
        Microsoft::Diagnostics::SettingsEndpoint::~SettingsEndpoint(v75);
        operator delete(v19, (const struct std::nothrow_t *)0xC8);
      }
    }
    v20 = v72;
    if ( v84 )
    {
      v21 = _Mtx_unlock(v83);
      if ( v21 )
        std::_Throw_C_error(v21);
    }
    v65 = 0;
    v22 = (char *)v93[0];
    v77 = (char *)v93[0];
    v23 = *(char **)v93[0];
    while ( v23 != v22 )
    {
      v24 = (const WCHAR *)(v23 + 16);
      v67 = 0;
      if ( !Microsoft::Diagnostics::SettingsEndpoint::GetMillisToNextDownload(
              *((Microsoft::Diagnostics::SettingsEndpoint **)v23 + 6),
              0)
        || v66 )
      {
        if ( Microsoft::Diagnostics::SystemStateManager::DeviceOnAcPower(xmmword_180344FF0)
          || !Microsoft::Diagnostics::SettingsManager::GetMillisToNextDownloadOnBattery(
                v20,
                *((const struct Microsoft::Diagnostics::SettingsEndpoint **)v23 + 6))
          || v66 )
        {
          if ( Microsoft::Diagnostics::SystemStateManager::FreeNetworkAvailable(xmmword_180344FF0)
            || !Microsoft::Diagnostics::SettingsManager::GetMillisToNextDownloadOnCostedNetwork(
                  v20,
                  *((const struct Microsoft::Diagnostics::SettingsEndpoint **)v23 + 6))
            || v66 )
          {
            if ( *(_WORD *)(*((_QWORD *)v23 + 6) + 6LL) )
              goto LABEL_114;
            Microsoft::Diagnostics::LifetimeManager::GetAuthorizationInfo((__int64)&gs_lifetimeManager, &v71, 0);
            if ( (v71 & 0x10) != 0 || (v71 & 0x80u) != 0LL )
              goto LABEL_114;
            v100 = *(_OWORD *)&Microsoft::Diagnostics::SettingsManager::k_uifScenariosFeature;
            v31 = (_QWORD *)*((_QWORD *)v23 + 6);
            v32 = v31 + 13;
            if ( v31[16] >= 8uLL )
              v32 = (_QWORD *)v31[13];
            v33 = v31[15];
            *(_QWORD *)&v85 = v32;
            *((_QWORD *)&v85 + 1) = v33;
            v101 = v85;
            if ( !(unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(&v101, &v100) )
            {
LABEL_114:
              if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x200uLL) )
              {
                v36 = (const WCHAR *)(v23 + 16);
                if ( *((_QWORD *)v23 + 5) >= 8uLL )
                  v36 = *(const WCHAR **)v24;
                TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v132, v36);
                TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802AE2DA, v37, v38, 3u, (EVENT_DATA_DESCRIPTOR *)v131);
              }
              v69 = Microsoft::Diagnostics::SettingsManager::DownloadSettingsForNamespace(
                      v20,
                      *((_QWORD *)v23 + 6),
                      &v76,
                      v115,
                      &v67);
              Microsoft::Diagnostics::UtcWatchdog::SetSettingsDownloadActive(*(&xmmword_180345040 + 1));
              v39 = v69;
              if ( v69 < 0 )
              {
                LOBYTE(v42) = ++v65;
                if ( hProvider > 2u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x200uLL) )
                {
                  v121 = &v69;
                  v122 = 4LL;
                  v123 = &v65;
                  v124 = 1LL;
                  TlgWrite(v9, &unk_1802AE1F5, v43, v42, 4u, (EVENT_DATA_DESCRIPTOR *)v120);
                  LOBYTE(v42) = v65;
                  v39 = v69;
                }
                if ( v39 == -2147023673 )
                {
                  if ( hProvider > 2u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x200uLL) )
                    TlgWrite(v9, &unk_1802AE256, v48, v49, 2u, (EVENT_DATA_DESCRIPTOR *)v138);
                  break;
                }
                if ( v39 == -2147012894 )
                {
                  if ( hProvider > 2u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x200uLL) )
                    TlgWrite(v9, &unk_1802AE164, v46, v47, 2u, (EVENT_DATA_DESCRIPTOR *)v137);
                  break;
                }
                if ( (unsigned __int8)v42 >= 3u )
                {
                  if ( hProvider > 2u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x200uLL) )
                    TlgWrite(v9, &unk_1802AE1AA, v44, v45, 2u, (EVENT_DATA_DESCRIPTOR *)v136);
                  break;
                }
              }
              else
              {
                *(_QWORD *)&v86 = L"utc.app";
                *((_QWORD *)&v86 + 1) = 7LL;
                v102 = v86;
                v40 = (const WCHAR *)(v23 + 16);
                if ( *((_QWORD *)v23 + 5) >= 8uLL )
                  v40 = *(const WCHAR **)v24;
                *(_QWORD *)&v87 = v40;
                v72 = (Microsoft::Diagnostics::SettingsManager *)(v23 + 32);
                *((_QWORD *)&v87 + 1) = *((_QWORD *)v23 + 4);
                v103 = v87;
                if ( !(unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(&v103, &v102) )
                  goto LABEL_68;
                *(_QWORD *)&v88 = L"telemetry.ASM-WindowsDefault";
                *((_QWORD *)&v88 + 1) = 28LL;
                v104 = v88;
                v41 = (const WCHAR *)(v23 + 16);
                if ( *((_QWORD *)v23 + 5) >= 8uLL )
                  v41 = *(const WCHAR **)v24;
                *(_QWORD *)&v89 = v41;
                *((_QWORD *)&v89 + 1) = *(_QWORD *)v72;
                v105 = v89;
                if ( !(unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(&v105, &v104) )
                  goto LABEL_68;
                *(_QWORD *)&v90 = L"telemetry.ASM-windowssq";
                *((_QWORD *)&v90 + 1) = 23LL;
                v106 = v90;
                if ( *((_QWORD *)v23 + 5) >= 8uLL )
                  v24 = *(const WCHAR **)v24;
                *(_QWORD *)&v91 = v24;
                *((_QWORD *)&v91 + 1) = *(_QWORD *)v72;
                v107 = v91;
                if ( !(unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(&v107, &v106) )
LABEL_68:
                  LOBYTE(v68) = 1;
              }
              if ( v64 || (v64 = 0, v67) )
                v64 = 1;
            }
            else if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x200uLL) )
            {
              if ( *((_QWORD *)v23 + 5) >= 8uLL )
                v24 = *(const WCHAR **)v24;
              TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v130, v24);
              TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802AE298, v34, v35, 3u, (EVENT_DATA_DESCRIPTOR *)v129);
            }
          }
          else if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x200uLL) )
          {
            if ( *((_QWORD *)v23 + 5) >= 8uLL )
              v24 = *(const WCHAR **)v24;
            TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v128, v24);
            TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802AE306, v29, v30, 3u, (EVENT_DATA_DESCRIPTOR *)v127);
          }
        }
        else if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x200uLL) )
        {
          if ( *((_QWORD *)v23 + 5) >= 8uLL )
            v24 = *(const WCHAR **)v24;
          TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v134, v24);
          TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802AE370, v27, v28, 3u, (EVENT_DATA_DESCRIPTOR *)v133);
        }
      }
      else if ( hProvider > 5u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x200uLL) )
      {
        if ( *((_QWORD *)v23 + 5) >= 8uLL )
          v24 = *(const WCHAR **)v24;
        TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v126, v24);
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802AE342, v25, v26, 3u, (EVENT_DATA_DESCRIPTOR *)v125);
      }
      v23 = *(char **)v23;
      v22 = v77;
    }
    if ( v64 )
    {
      Microsoft::Diagnostics::SettingsManager::UpdateOneSettingsWnf(v9, v92);
    }
    else if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x200uLL) )
    {
      TlgWrite(v50, &unk_1802AE120, v51, v52, 2u, (EVENT_DATA_DESCRIPTOR *)v139);
    }
    std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
      (__int64)&v79,
      (Microsoft::Diagnostics::SettingsManager *)((char *)v20 + 608));
    v53 = v93[0];
    for ( j = *(_QWORD **)v93[0]; j != v53; j = (_QWORD *)*j )
    {
      v55 = *((_QWORD *)v20 + 87);
      std::_Hash<std::_Umap_traits<std::wstring,std::unique_ptr<Microsoft::Diagnostics::SettingsEndpoint>,std::_Uhash_compare<std::wstring,Microsoft::Diagnostics::Utils::Hash::CaseInsensitiveHashPredicate,Microsoft::Diagnostics::Utils::String::CaseInsensitiveEqualToPredicate>,std::allocator<std::pair<std::wstring const,std::unique_ptr<Microsoft::Diagnostics::SettingsEndpoint>>>,0>>::lower_bound(
        (char *)v20 + 688,
        &v78,
        j + 2);
      if ( v78 != v55 )
      {
        v56 = (__int64 *)std::unordered_map<std::wstring,std::unique_ptr<Microsoft::Diagnostics::SettingsEndpoint>,Microsoft::Diagnostics::Utils::Hash::CaseInsensitiveHashPredicate,Microsoft::Diagnostics::Utils::String::CaseInsensitiveEqualToPredicate,std::allocator<std::pair<std::wstring const,std::unique_ptr<Microsoft::Diagnostics::SettingsEndpoint>>>>::at(
                           (char *)v20 + 688,
                           j + 2);
        v95 = *v56;
        v57 = v95;
        *v56 = j[6];
        j[6] = v57;
      }
    }
    if ( v80 )
    {
      v58 = _Mtx_unlock(v79);
      if ( v58 )
        std::_Throw_C_error(v58);
    }
    if ( (_BYTE)v68 )
    {
      *(_OWORD *)v108 = *(_OWORD *)&off_18026F100;
      *(_OWORD *)v109 = *(_OWORD *)&off_180267750;
      v59 = Microsoft::Diagnostics::Utils::Registry::SetDword(
              HKEY_LOCAL_MACHINE,
              (const WCHAR *)v109,
              (__m128i *)v108,
              *((_DWORD *)v20 + 116),
              0);
      if ( v59 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          751LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
          (const char *)(unsigned int)v59);
      v60 = (char *)v20 + 472;
      if ( *((_QWORD *)v20 + 62) >= 8uLL )
        v60 = (char *)*((_QWORD *)v20 + 59);
      v61 = *((_QWORD *)v20 + 61);
      *(_QWORD *)&v81 = v60;
      *((_QWORD *)&v81 + 1) = v61;
      v110 = v81;
      v111 = *(__m128i *)&off_18026F0F0;
      v112 = *(_OWORD *)&off_180267750;
      v62 = Microsoft::Diagnostics::Utils::Registry::SetString(
              HKEY_LOCAL_MACHINE,
              (__int64)&v112,
              &v111,
              (__int64)&v110);
      if ( v62 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          752LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
          (const char *)(unsigned int)v62);
    }
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_180344FC0 + 1, 0LL, 0LL) )
      Microsoft::Diagnostics::AsimovSharedPartAState::UpdateXblExtensionData((Microsoft::Diagnostics::AsimovUploadQueue *)((char *)*(&xmmword_180344FC0 + 1) + 8));
    v3 = v64;
    std::vector<std::pair<unsigned long,unsigned long>>::_Tidy((__int64)v94);
    std::list<std::pair<std::wstring const,std::unique_ptr<Microsoft::Diagnostics::SettingsEndpoint>>>::clear(v93);
    std::_Deallocate<16,0>(v93[0], (const struct std::nothrow_t *)0x38);
    Microsoft::Diagnostics::PdcNetworkActivation::~PdcNetworkActivation((Microsoft::Diagnostics::PdcNetworkActivation *)v119);
  }
  else if ( hProvider > 3u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x200uLL) )
  {
    TlgWrite(v4, &unk_1802AE3DE, v5, v6, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  std::wstring::_Tidy_deallocate((__int64)v115);
  return v3;
}
