/*
 * XREFs of ?DownloadLatest@SettingsManager@Diagnostics@Microsoft@@QEAA_NAEAVThreadMonitor@UtcWatchdog@23@AEBVcancellation_token@Concurrency@@_N@Z @ 0x1800E0160
 * Callers:
 *     ?DownloadSettingsWorkCallback@SettingsManager@Diagnostics@Microsoft@@AEAAX_N0V?$optional@K@std@@@Z @ 0x1800C7720 (-DownloadSettingsWorkCallback@SettingsManager@Diagnostics@Microsoft@@AEAAX_N0V-$optional@K@std@@.c)
 *     ?RuleUpdateThreadProc@ScenarioManager@Diagnostics@Microsoft@@AEAAKXZ @ 0x1801EA1CC (-RuleUpdateThreadProc@ScenarioManager@Diagnostics@Microsoft@@AEAAKXZ.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001010 (_tlgKeywordOn.c)
 *     ??$Write@U?$_tlgWrapSz@_W@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@_W@@@Z @ 0x180002C98 (--$Write@U-$_tlgWrapSz@_W@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_.c)
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z @ 0x180003888 (--$Write@$$V@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESC.c)
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapperByVal@$00@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapperByVal@$00@@@Z @ 0x180006224 (--$Write@U-$_tlgWrapperByVal@$03@@U-$_tlgWrapperByVal@$00@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgPr.c)
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x180017B40 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?unlock@_Mutex_base@std@@QEAAXXZ @ 0x180018B80 (-unlock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?GetSetting@SettingsManager@Diagnostics@Microsoft@@QEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAK@Z @ 0x18001EE78 (-GetSetting@SettingsManager@Diagnostics@Microsoft@@QEAA_NV-$basic_string_view@_WU-$_ea_18001EE78.c)
 *     ?_Tidy@?$vector@U?$pair@KK@std@@V?$allocator@U?$pair@KK@std@@@2@@std@@AEAAXXZ @ 0x180020E74 (-_Tidy@-$vector@U-$pair@KK@std@@V-$allocator@U-$pair@KK@std@@@2@@std@@AEAAXXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002F43C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Buy_raw@?$vector@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBU_GUID@@_K@std@@@std@@@std@@@std@@V?$allocator@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBU_GUID@@_K@std@@@std@@@std@@@std@@@2@@std@@AEAAX_K@Z @ 0x180031AF0 (-_Buy_raw@-$vector@V-$_List_unchecked_iterator@V-$_List_val@U-$_List_simple_types@U-$pair@$$CBU_.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18003A1A0 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x180079740 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18009F3E0 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?FreeNetworkAvailable@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ @ 0x1800B5DA8 (-FreeNetworkAvailable@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?DeviceOnAcPower@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ @ 0x1800B5F70 (-DeviceOnAcPower@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ??0PdcNetworkActivation@Diagnostics@Microsoft@@QEAA@PEAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800B6884 (--0PdcNetworkActivation@Diagnostics@Microsoft@@QEAA@PEAXV-$basic_string_view@_WU-$char_traits@_W.c)
 *     ?Deactivate@PdcNetworkActivation@Diagnostics@Microsoft@@QEAAXW4_PDC_ACTIVATOR_ERROR_DETAIL@@@Z @ 0x1800B694C (-Deactivate@PdcNetworkActivation@Diagnostics@Microsoft@@QEAAXW4_PDC_ACTIVATOR_ERROR_DETAIL@@@Z.c)
 *     ?GetFullName@SettingsEndpoint@Diagnostics@Microsoft@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1800C0E54 (-GetFullName@SettingsEndpoint@Diagnostics@Microsoft@@QEBA-AV-$basic_string@_WU-$char_traits@_W@s.c)
 *     ?SetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1KK@Z @ 0x1800CE944 (-SetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view_ea_1800CE944.c)
 *     ?DownloadSettingsForNamespace@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAVSettingsEndpoint@23@AEB_KAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBVcancellation_token@Concurrency@@AEA_N@Z @ 0x1800DC808 (-DownloadSettingsForNamespace@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAVSettingsEndpoint@2.c)
 *     ??$_Insert_unverified@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$unique_ptr@VSettingsEndpoint@Diagnostics@Microsoft@@U?$default_delete@VSettingsEndpoint@Diagnostics@Microsoft@@@std@@@2@@std@@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$unique_ptr@VSettingsEndpoint@Diagnostics@Microsoft@@U?$default_delete@VSettingsEndpoint@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@@std@@@2@@?$_Hash@V?$_Umap_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$unique_ptr@VSettingsEndpoint@Diagnostics@Microsoft@@U?$default_delete@VSettingsEndpoint@Diagnostics@Microsoft@@@std@@@2@V?$_Uhash_compare@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UCaseInsensitiveHashPredicate@Hash@Utils@Diagnostics@Microsoft@@UCaseInsensitiveEqualToPredicate@String@567@@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$unique_ptr@VSettingsEndpoint@Diagnostics@Microsoft@@U?$default_delete@VSettingsEndpoint@Diagnostics@Microsoft@@@std@@@2@@std@@@2@$0A@@std@@@std@@IEAA?AU?$pair@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$unique_ptr@VSettingsEndpoint@Diagnostics@Microsoft@@U?$default_delete@VSettingsEndpoint@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@@std@@@std@@_N@1@$$QEAU?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$unique_ptr@VSettingsEndpoint@Diagnostics@Microsoft@@U?$default_delete@VSettingsEndpoint@Diagnostics@Microsoft@@@std@@@2@@1@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$unique_ptr@VSettingsEndpoint@Diagnostics@Microsoft@@U?$default_delete@VSettingsEndpoint@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@@std@@@1@@Z @ 0x1800E0F68 (--$_Insert_unverified@U-$pair@$$CBV-$basic_string@_WU-$char_traits@_W@std@@V-$alloc_ea_1800E0F68.c)
 *     ?lower_bound@?$_Hash@V?$_Umap_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$unique_ptr@VSettingsEndpoint@Diagnostics@Microsoft@@U?$default_delete@VSettingsEndpoint@Diagnostics@Microsoft@@@std@@@2@V?$_Uhash_compare@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UCaseInsensitiveHashPredicate@Hash@Utils@Diagnostics@Microsoft@@UCaseInsensitiveEqualToPredicate@String@567@@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$unique_ptr@VSettingsEndpoint@Diagnostics@Microsoft@@U?$default_delete@VSettingsEndpoint@Diagnostics@Microsoft@@@std@@@2@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$unique_ptr@VSettingsEndpoint@Diagnostics@Microsoft@@U?$default_delete@VSettingsEndpoint@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@@std@@@2@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@2@@Z @ 0x1800E10AC (-lower_bound@-$_Hash@V-$_Umap_traits@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@.c)
 *     ??0SettingsEndpoint@Diagnostics@Microsoft@@QEAA@$$QEAV012@@Z @ 0x1800E137C (--0SettingsEndpoint@Diagnostics@Microsoft@@QEAA@$$QEAV012@@Z.c)
 *     ??0SettingsEndpoint@Diagnostics@Microsoft@@QEAA@AEBV012@@Z @ 0x1800E14E0 (--0SettingsEndpoint@Diagnostics@Microsoft@@QEAA@AEBV012@@Z.c)
 *     ?LoadFromRegistry@SettingsEndpoint@Diagnostics@Microsoft@@QEAAJVSettingsCreationType@23@K@Z @ 0x1800E15B8 (-LoadFromRegistry@SettingsEndpoint@Diagnostics@Microsoft@@QEAAJVSettingsCreationType@23@K@Z.c)
 *     ??$_Insert@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$unique_ptr@VSettingsEndpoint@Diagnostics@Microsoft@@U?$default_delete@VSettingsEndpoint@Diagnostics@Microsoft@@@std@@@2@@?$list@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$unique_ptr@VSettingsEndpoint@Diagnostics@Microsoft@@U?$default_delete@VSettingsEndpoint@Diagnostics@Microsoft@@@std@@@2@@std@@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$unique_ptr@VSettingsEndpoint@Diagnostics@Microsoft@@U?$default_delete@VSettingsEndpoint@Diagnostics@Microsoft@@@std@@@2@@std@@@2@@std@@QEAAXV?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$unique_ptr@VSettingsEndpoint@Diagnostics@Microsoft@@U?$default_delete@VSettingsEndpoint@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@@std@@U_Iterator_base0@2@@1@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@$$QEAV?$unique_ptr@VSettingsEndpoint@Diagnostics@Microsoft@@U?$default_delete@VSettingsEndpoint@Diagnostics@Microsoft@@@std@@@1@@Z @ 0x1800E1E30 (--$_Insert@AEBV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@V-$unique_ptr@VSe.c)
 *     ?GetMillisToNextDownloadOnBattery@SettingsManager@Diagnostics@Microsoft@@AEAAKAEBVSettingsEndpoint@23@@Z @ 0x1800E21D0 (-GetMillisToNextDownloadOnBattery@SettingsManager@Diagnostics@Microsoft@@AEAAKAEBVSettingsEndpoi.c)
 *     ?GetMillisToNextDownloadOnCostedNetwork@SettingsManager@Diagnostics@Microsoft@@AEAAKAEBVSettingsEndpoint@23@@Z @ 0x1800E22A8 (-GetMillisToNextDownloadOnCostedNetwork@SettingsManager@Diagnostics@Microsoft@@AEAAKAEBVSettings.c)
 *     ?GetMillisToNextDownload@SettingsEndpoint@Diagnostics@Microsoft@@QEBAKK@Z @ 0x1800E2358 (-GetMillisToNextDownload@SettingsEndpoint@Diagnostics@Microsoft@@QEBAKK@Z.c)
 *     ??1SettingsEndpoint@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800E2540 (--1SettingsEndpoint@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??$_Free_non_head@V?$allocator@U?$_List_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$unique_ptr@VSettingsEndpoint@Diagnostics@Microsoft@@U?$default_delete@VSettingsEndpoint@Diagnostics@Microsoft@@@std@@@2@@std@@PEAX@std@@@std@@@?$_List_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$unique_ptr@VSettingsEndpoint@Diagnostics@Microsoft@@U?$default_delete@VSettingsEndpoint@Diagnostics@Microsoft@@@std@@@2@@std@@PEAX@std@@SAXAEAV?$allocator@U?$_List_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$unique_ptr@VSettingsEndpoint@Diagnostics@Microsoft@@U?$default_delete@VSettingsEndpoint@Diagnostics@Microsoft@@@std@@@2@@std@@PEAX@std@@@1@PEAU01@@Z @ 0x1800E25D0 (--$_Free_non_head@V-$allocator@U-$_List_node@U-$pair@$$CBV-$basic_string@_WU-$char_traits@_W@std.c)
 *     ?SetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1_KK@Z @ 0x1800E5038 (-SetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view_ea_1800E5038.c)
 *     ?SetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@11K@Z @ 0x1800E712C (-SetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_vie_ea_1800E712C.c)
 *     ?ICompare@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x1800EF940 (-ICompare@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@std@@@.c)
 *     ?UpdateXblExtensionData@AsimovSharedPartAState@Diagnostics@Microsoft@@QEAAXXZ @ 0x18014695C (-UpdateXblExtensionData@AsimovSharedPartAState@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?UpdateOneSettingsWnf@SettingsManager@Diagnostics@Microsoft@@AEAAXAEBV?$unordered_map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$unique_ptr@VSettingsEndpoint@Diagnostics@Microsoft@@U?$default_delete@VSettingsEndpoint@Diagnostics@Microsoft@@@std@@@2@UCaseInsensitiveHashPredicate@Hash@Utils@Diagnostics@Microsoft@@UCaseInsensitiveEqualToPredicate@String@678@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$unique_ptr@VSettingsEndpoint@Diagnostics@Microsoft@@U?$default_delete@VSettingsEndpoint@Diagnostics@Microsoft@@@std@@@2@@std@@@2@@std@@@Z @ 0x18014A944 (-UpdateOneSettingsWnf@SettingsManager@Diagnostics@Microsoft@@AEAAXAEBV-$unordered_map@V-$basic_s.c)
 *     ?Reset@ThreadMonitor@UtcWatchdog@Diagnostics@Microsoft@@QEAAXK@Z @ 0x18014C634 (-Reset@ThreadMonitor@UtcWatchdog@Diagnostics@Microsoft@@QEAAXK@Z.c)
 *     ??$swap@VSettingsEndpoint@Diagnostics@Microsoft@@U?$default_delete@VSettingsEndpoint@Diagnostics@Microsoft@@@std@@$0A@@std@@YAXAEAV?$unique_ptr@VSettingsEndpoint@Diagnostics@Microsoft@@U?$default_delete@VSettingsEndpoint@Diagnostics@Microsoft@@@std@@@0@0@Z @ 0x18015EBAC (--$swap@VSettingsEndpoint@Diagnostics@Microsoft@@U-$default_delete@VSettingsEndpoint@Diagnostics.c)
 *     __security_check_cookie @ 0x180163610 (__security_check_cookie.c)
 *     ??2@YAPEAX_K@Z @ 0x180163924 (--2@YAPEAX_K@Z.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180163E60 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

// Hidden C++ exception states: #wind=11
char __fastcall Microsoft::Diagnostics::SettingsManager::DownloadLatest(
        Microsoft::Diagnostics::SettingsManager *this,
        struct Microsoft::Diagnostics::UtcWatchdog::ThreadMonitor *a2,
        const struct Concurrency::cancellation_token *a3,
        char a4)
{
  int v5; // r12d
  _WORD *v7; // rcx
  int v8; // eax
  char *v9; // rbx
  char *v10; // rdx
  __int64 ***v11; // r14
  __int64 **i; // rdi
  __int64 v13; // rbx
  void *v14; // rax
  Microsoft::Diagnostics::SettingsEndpoint *v15; // rbx
  Microsoft::Diagnostics::SettingsEndpoint *v16; // rbx
  __int64 v17; // rcx
  __int64 v18; // r9
  char *v19; // rax
  char *v20; // rdi
  char v21; // r15
  __int64 *v22; // rbx
  unsigned int MillisToNextDownload; // eax
  __int64 v24; // r8
  __int64 *v25; // rax
  const int *v26; // rdx
  unsigned int MillisToNextDownloadOnBattery; // eax
  unsigned int MillisToNextDownloadOnCostedNetwork; // eax
  __int16 v29; // r15
  _QWORD *v30; // rax
  __int64 v31; // rcx
  int v32; // eax
  __int64 v33; // r8
  __int64 v34; // r9
  __int64 v35; // rax
  int v36; // r15d
  __int64 v37; // rcx
  __int64 v38; // rax
  __int64 v39; // rcx
  __int64 v40; // rax
  __int64 v41; // rax
  _QWORD *FullName; // rax
  __int64 v43; // rcx
  int v44; // eax
  char v45; // r15
  __int64 v46; // r8
  __int64 v47; // r8
  char *v48; // rsi
  char *j; // rdi
  int v50; // eax
  __int128 v51; // rax
  int v52; // eax
  __int64 v53; // rcx
  char v55; // [rsp+31h] [rbp-CFh]
  char v56; // [rsp+32h] [rbp-CEh]
  char v57; // [rsp+33h] [rbp-CDh] BYREF
  char v58; // [rsp+34h] [rbp-CCh]
  char v59[3]; // [rsp+35h] [rbp-CBh] BYREF
  unsigned int v60; // [rsp+38h] [rbp-C8h] BYREF
  int v61; // [rsp+3Ch] [rbp-C4h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+40h] [rbp-C0h] BYREF
  Microsoft::Diagnostics::SettingsEndpoint *v63; // [rsp+48h] [rbp-B8h] BYREF
  float v64; // [rsp+50h] [rbp-B0h] BYREF
  char *v65[2]; // [rsp+58h] [rbp-A8h] BYREF
  char *v66; // [rsp+68h] [rbp-98h] BYREF
  __int128 v67; // [rsp+70h] [rbp-90h]
  __int64 v68; // [rsp+80h] [rbp-80h]
  __int64 v69; // [rsp+88h] [rbp-78h]
  __int64 v70; // [rsp+90h] [rbp-70h] BYREF
  __int64 *v71; // [rsp+98h] [rbp-68h] BYREF
  __int64 *v72; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v73; // [rsp+A8h] [rbp-58h] BYREF
  __int64 v74; // [rsp+B0h] [rbp-50h] BYREF
  const struct Concurrency::cancellation_token *v75; // [rsp+B8h] [rbp-48h]
  _FILETIME v76; // [rsp+C0h] [rbp-40h] BYREF
  Microsoft::Diagnostics::UtcWatchdog::ThreadMonitor *v77; // [rsp+C8h] [rbp-38h]
  char *v78; // [rsp+D0h] [rbp-30h]
  __int64 v79; // [rsp+D8h] [rbp-28h] BYREF
  _QWORD v80[2]; // [rsp+E0h] [rbp-20h] BYREF
  __int128 v81; // [rsp+F0h] [rbp-10h]
  __int128 v82; // [rsp+100h] [rbp+0h]
  __int128 v83; // [rsp+110h] [rbp+10h]
  __int128 v84; // [rsp+120h] [rbp+20h]
  __int128 v85; // [rsp+130h] [rbp+30h]
  __int128 v86; // [rsp+140h] [rbp+40h]
  __int128 v87; // [rsp+150h] [rbp+50h]
  __int128 v88; // [rsp+160h] [rbp+60h]
  __int128 v89; // [rsp+170h] [rbp+70h]
  __m128i v90; // [rsp+180h] [rbp+80h]
  int v91[4]; // [rsp+190h] [rbp+90h] BYREF
  int v92[4]; // [rsp+1A0h] [rbp+A0h] BYREF
  __int128 v93; // [rsp+1B0h] [rbp+B0h] BYREF
  char *v94; // [rsp+1C0h] [rbp+C0h]
  char v95; // [rsp+1C8h] [rbp+C8h]
  __int128 v96; // [rsp+1D0h] [rbp+D0h] BYREF
  __int128 v97; // [rsp+1E0h] [rbp+E0h] BYREF
  __int128 v98; // [rsp+1F0h] [rbp+F0h] BYREF
  __int128 v99; // [rsp+200h] [rbp+100h] BYREF
  __int128 v100; // [rsp+210h] [rbp+110h] BYREF
  __int128 v101; // [rsp+220h] [rbp+120h] BYREF
  __int128 v102; // [rsp+230h] [rbp+130h] BYREF
  __int128 v103; // [rsp+240h] [rbp+140h] BYREF
  __int128 v104; // [rsp+250h] [rbp+150h] BYREF
  __int128 v105; // [rsp+260h] [rbp+160h] BYREF
  char *v106; // [rsp+270h] [rbp+170h]
  char v107; // [rsp+278h] [rbp+178h]
  int v108[4]; // [rsp+280h] [rbp+180h] BYREF
  int v109[4]; // [rsp+290h] [rbp+190h] BYREF
  int v110[4]; // [rsp+2A0h] [rbp+1A0h] BYREF
  int v111[4]; // [rsp+2B0h] [rbp+1B0h] BYREF
  int v112[4]; // [rsp+2C0h] [rbp+1C0h] BYREF
  __m128i v113; // [rsp+2D0h] [rbp+1D0h] BYREF
  char v114[16]; // [rsp+2E0h] [rbp+1E0h] BYREF
  _WORD v115[8]; // [rsp+2F0h] [rbp+1F0h] BYREF
  __int64 v116; // [rsp+300h] [rbp+200h]
  __int64 v117; // [rsp+308h] [rbp+208h]
  _BYTE v118[32]; // [rsp+310h] [rbp+210h] BYREF
  char v119[40]; // [rsp+330h] [rbp+230h] BYREF
  char v120[32]; // [rsp+358h] [rbp+258h] BYREF
  char v121[32]; // [rsp+378h] [rbp+278h] BYREF
  char v122[32]; // [rsp+398h] [rbp+298h] BYREF
  char v123[32]; // [rsp+3B8h] [rbp+2B8h] BYREF
  char v124[40]; // [rsp+3D8h] [rbp+2D8h] BYREF
  _BYTE v125[56]; // [rsp+400h] [rbp+300h] BYREF
  char v126[56]; // [rsp+438h] [rbp+338h] BYREF
  char v127[80]; // [rsp+470h] [rbp+370h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+508h] [rbp+408h]

  v75 = a3;
  v77 = a2;
  v5 = 0;
  v61 = 0;
  v58 = 0;
  v55 = 0;
  v116 = 0LL;
  v117 = 7LL;
  v115[0] = 0;
  if ( !*((_BYTE *)this + 864) )
  {
    if ( *(_DWORD *)&CallbackContext > 3u && tlgKeywordOn((__int64)&CallbackContext, 512LL) )
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
        (int)&CallbackContext,
        (int)&unk_180321F5C);
    std::wstring::_Tidy_deallocate((__int64)v115);
    return 0;
  }
  v90.m128i_i64[0] = (__int64)L"SettingsManager";
  v90.m128i_i64[1] = 15LL;
  v113 = v90;
  Microsoft::Diagnostics::PdcNetworkActivation::PdcNetworkActivation(
    (Microsoft::Diagnostics::PdcNetworkActivation *)v125,
    (__int64)*(&xmmword_180380920 + 1),
    &v113);
  v7 = (_WORD *)((char *)this + 424);
  if ( *((_QWORD *)this + 56) >= 8uLL )
    v7 = (_WORD *)*((_QWORD *)this + 53);
  *((_QWORD *)this + 55) = 0LL;
  *v7 = 0;
  GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
  v76 = SystemTimeAsFileTime;
  *(_OWORD *)v91 = *(_OWORD *)&off_1802CE800;
  *(_OWORD *)v92 = *(_OWORD *)&off_1802CE7B0;
  v8 = Microsoft::Diagnostics::Utils::Registry::SetQword(
         -2147483646,
         (int)v92,
         (int)v91,
         SystemTimeAsFileTime.dwLowDateTime,
         0);
  if ( v8 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x2B6,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
      (const char *)(unsigned int)v8);
  v60 = 15;
  v93 = *(_OWORD *)&off_1802CE780;
  Microsoft::Diagnostics::SettingsManager::GetSetting((__int64)this, &v93, (__int64)&v60);
  v64 = 0.0;
  v65[0] = 0LL;
  v65[1] = 0LL;
  v9 = (char *)std::_Allocate<16,std::_Default_allocate_traits,0>(0x38uLL);
  v80[1] = v9;
  *(_QWORD *)v9 = v9;
  *((_QWORD *)v9 + 1) = v9;
  v65[0] = v9;
  v66 = 0LL;
  v67 = 0LL;
  std::vector<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<_GUID const,unsigned __int64>>>>>::_Buy_raw(
    (__int64 *)&v66,
    0x10uLL);
  v10 = v66;
  memset64(v66, (unsigned __int64)v9, 0x10uLL);
  *(_QWORD *)&v67 = v10 + 128;
  v68 = 7LL;
  v69 = 8LL;
  v64 = FLOAT_1_0;
  v94 = (char *)this + 600;
  std::_Mutex_base::lock((Microsoft::Diagnostics::SettingsManager *)((char *)this + 600));
  v95 = 1;
  v11 = (__int64 ***)*((_QWORD *)this + 86);
  for ( i = *v11; i != (__int64 **)v11; i = (__int64 **)*i )
  {
    v13 = Microsoft::Diagnostics::SettingsEndpoint::SettingsEndpoint(
            (Microsoft::Diagnostics::SettingsEndpoint *)v119,
            (const struct Microsoft::Diagnostics::SettingsEndpoint *)i[6]);
    v14 = operator new(0xC8uLL);
    v15 = (Microsoft::Diagnostics::SettingsEndpoint *)Microsoft::Diagnostics::SettingsEndpoint::SettingsEndpoint(
                                                        v14,
                                                        v13);
    v63 = v15;
    v5 |= 2u;
    std::wstring::_Tidy_deallocate((__int64)v124);
    std::wstring::_Tidy_deallocate((__int64)v123);
    std::wstring::_Tidy_deallocate((__int64)v122);
    std::wstring::_Tidy_deallocate((__int64)v121);
    std::wstring::_Tidy_deallocate((__int64)v120);
    Microsoft::Diagnostics::SettingsEndpoint::LoadFromRegistry(v15, 0LL, v60);
    std::list<std::pair<std::wstring const,std::unique_ptr<Microsoft::Diagnostics::SettingsEndpoint>>>::_Insert<std::wstring const &,std::unique_ptr<Microsoft::Diagnostics::SettingsEndpoint>>(
      v65,
      *(_QWORD *)v65[0],
      i + 2,
      &v63);
    std::_Hash<std::_Umap_traits<std::wstring,std::unique_ptr<Microsoft::Diagnostics::SettingsEndpoint>,std::_Uhash_compare<std::wstring,Microsoft::Diagnostics::Utils::Hash::CaseInsensitiveHashPredicate,Microsoft::Diagnostics::Utils::String::CaseInsensitiveEqualToPredicate>,std::allocator<std::pair<std::wstring const,std::unique_ptr<Microsoft::Diagnostics::SettingsEndpoint>>>,0>>::_Insert_unverified<std::pair<std::wstring const,std::unique_ptr<Microsoft::Diagnostics::SettingsEndpoint>>,std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<std::wstring const,std::unique_ptr<Microsoft::Diagnostics::SettingsEndpoint>>>>>>(
      &v64,
      v114,
      *(_QWORD *)v65[0] + 16LL);
    v16 = v63;
    if ( v63 )
    {
      Microsoft::Diagnostics::SettingsEndpoint::~SettingsEndpoint(v63);
      operator delete(v16, (const struct std::nothrow_t *)0xC8);
    }
  }
  std::_Mutex_base::unlock((Microsoft::Diagnostics::SettingsManager *)((char *)this + 600));
  LOBYTE(v18) = 0;
  v56 = 0;
  v19 = v65[0];
  v78 = v65[0];
  v20 = *(char **)v65[0];
  v21 = a4;
  while ( v20 != v19 )
  {
    v22 = (__int64 *)(v20 + 16);
    v57 = v18;
    MillisToNextDownload = Microsoft::Diagnostics::SettingsEndpoint::GetMillisToNextDownload(
                             *((Microsoft::Diagnostics::SettingsEndpoint **)v20 + 6),
                             0);
    v18 = 0LL;
    if ( !MillisToNextDownload || v21 )
    {
      if ( Microsoft::Diagnostics::SystemStateManager::DeviceOnAcPower(*((Microsoft::Diagnostics::SystemStateManager **)&xmmword_180380880
                                                                       + 1))
        || (MillisToNextDownloadOnBattery = Microsoft::Diagnostics::SettingsManager::GetMillisToNextDownloadOnBattery(
                                              this,
                                              *((const struct Microsoft::Diagnostics::SettingsEndpoint **)v20 + 6)),
            LOBYTE(v18) = 0,
            !MillisToNextDownloadOnBattery)
        || v21 )
      {
        if ( Microsoft::Diagnostics::SystemStateManager::FreeNetworkAvailable(*((Microsoft::Diagnostics::SystemStateManager **)&xmmword_180380880
                                                                              + 1))
          || (MillisToNextDownloadOnCostedNetwork = Microsoft::Diagnostics::SettingsManager::GetMillisToNextDownloadOnCostedNetwork(
                                                      this,
                                                      *((const struct Microsoft::Diagnostics::SettingsEndpoint **)v20 + 6)),
              LOBYTE(v18) = 0,
              !MillisToNextDownloadOnCostedNetwork)
          || v21 )
        {
          if ( *(_WORD *)(*((_QWORD *)v20 + 6) + 6LL) )
            goto LABEL_51;
          v29 = dword_180380930;
          if ( (dword_180380930 & 0x10) != 0 || (dword_180380930 & 0x80u) != 0 )
            goto LABEL_51;
          v96 = *(_OWORD *)&Microsoft::Diagnostics::SettingsManager::k_uifScenariosFeature;
          v30 = (_QWORD *)(*((_QWORD *)v20 + 6) + 104LL);
          v31 = *(_QWORD *)(*((_QWORD *)v20 + 6) + 120LL);
          if ( *(_QWORD *)(*((_QWORD *)v20 + 6) + 128LL) >= 8uLL )
            v30 = (_QWORD *)*v30;
          *(_QWORD *)&v81 = v30;
          *((_QWORD *)&v81 + 1) = v31;
          v97 = v81;
          v32 = Microsoft::Diagnostics::Utils::String::ICompare(&v97, &v96);
          LOBYTE(v18) = 0;
          if ( !v32 )
          {
            if ( *(_DWORD *)&CallbackContext > 4u )
            {
              if ( tlgKeywordOn((__int64)&CallbackContext, 512LL) )
                _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
                  (int)&CallbackContext,
                  (int)&unk_180321E07);
              goto LABEL_51;
            }
            goto LABEL_56;
          }
          if ( (v29 & 0x800) == 0 )
            goto LABEL_77;
          v98 = *(_OWORD *)&Microsoft::Diagnostics::SettingsManager::k_siufScenariosEndpointName;
          FullName = (_QWORD *)Microsoft::Diagnostics::SettingsEndpoint::GetFullName(
                                 *((_QWORD **)v20 + 6),
                                 (__int64)v118);
          v5 |= 1u;
          v43 = FullName[2];
          if ( FullName[3] >= 8uLL )
            FullName = (_QWORD *)*FullName;
          *(_QWORD *)&v82 = FullName;
          *((_QWORD *)&v82 + 1) = v43;
          v99 = v82;
          v44 = Microsoft::Diagnostics::Utils::String::ICompare(&v99, &v98);
          LOBYTE(v18) = 0;
          v45 = 1;
          if ( v44 )
LABEL_77:
            v45 = 0;
          if ( (v5 & 1) != 0 )
          {
            v5 &= ~1u;
            std::wstring::_Tidy_deallocate((__int64)v118);
            LOBYTE(v18) = 0;
          }
          if ( v45 )
          {
            if ( *(_DWORD *)&CallbackContext > 4u )
            {
              if ( tlgKeywordOn((__int64)&CallbackContext, 512LL) )
                _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
                  (int)&CallbackContext,
                  (int)&unk_180321DA1);
LABEL_51:
              if ( *(_DWORD *)&CallbackContext > 4u && tlgKeywordOn((__int64)&CallbackContext, 512LL) )
              {
                v35 = (__int64)(v20 + 16);
                if ( *((_QWORD *)v20 + 5) >= 8uLL )
                  v35 = *v22;
                v74 = v35;
                _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<wchar_t>>(
                  (int)&CallbackContext,
                  (int)&dword_180321DDB,
                  v33,
                  v34,
                  (const wchar_t **)&v74);
              }
            }
LABEL_56:
            v36 = Microsoft::Diagnostics::SettingsManager::DownloadSettingsForNamespace(
                    (__int64)this,
                    *((_QWORD *)v20 + 6),
                    &v76,
                    (__int64)v115,
                    (__int64)v75,
                    &v57);
            Microsoft::Diagnostics::UtcWatchdog::ThreadMonitor::Reset(v77, *((_DWORD *)this + 256));
            LOBYTE(v18) = 0;
            if ( v36 < 0 )
            {
              LOBYTE(v47) = ++v56;
              if ( *(_DWORD *)&CallbackContext > 2u && tlgKeywordOn((__int64)&CallbackContext, 512LL) )
              {
                v59[0] = v47;
                v61 = v36;
                _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<1>>(
                  v17,
                  byte_180321C6D,
                  v47,
                  v18,
                  (__int64)&v61,
                  (__int64)v59);
                LOBYTE(v47) = v56;
                LOBYTE(v18) = 0;
              }
              if ( v36 == -2147023673 )
              {
                if ( *(_DWORD *)&CallbackContext > 2u && tlgKeywordOn((__int64)&CallbackContext, 512LL) )
                  _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
                    (int)&CallbackContext,
                    (int)&unk_180321C2B);
                break;
              }
              if ( v36 == -2147012894 )
              {
                if ( *(_DWORD *)&CallbackContext > 2u && tlgKeywordOn((__int64)&CallbackContext, 512LL) )
                  _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
                    (int)&CallbackContext,
                    (int)&unk_180321D19);
                break;
              }
              if ( (unsigned __int8)v47 >= 3u )
              {
                if ( *(_DWORD *)&CallbackContext > 2u && tlgKeywordOn((__int64)&CallbackContext, 512LL) )
                  _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
                    (int)&CallbackContext,
                    (int)&unk_180321CCE);
                break;
              }
            }
            else
            {
              *(_QWORD *)&v83 = L"utc.app";
              *((_QWORD *)&v83 + 1) = 7LL;
              v100 = v83;
              v37 = *((_QWORD *)v20 + 4);
              v38 = (__int64)(v20 + 16);
              if ( *((_QWORD *)v20 + 5) >= 8uLL )
                v38 = *v22;
              *(_QWORD *)&v84 = v38;
              *((_QWORD *)&v84 + 1) = v37;
              v101 = v84;
              if ( !(unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(&v101, &v100) )
                goto LABEL_66;
              *(_QWORD *)&v85 = L"telemetry.ASM-WindowsDefault";
              *((_QWORD *)&v85 + 1) = 28LL;
              v102 = v85;
              v39 = *((_QWORD *)v20 + 4);
              v40 = (__int64)(v20 + 16);
              if ( *((_QWORD *)v20 + 5) >= 8uLL )
                v40 = *v22;
              *(_QWORD *)&v86 = v40;
              *((_QWORD *)&v86 + 1) = v39;
              v103 = v86;
              if ( !(unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(&v103, &v102) )
                goto LABEL_66;
              *(_QWORD *)&v87 = L"telemetry.ASM-windowssq";
              *((_QWORD *)&v87 + 1) = 23LL;
              v104 = v87;
              v41 = *((_QWORD *)v20 + 4);
              if ( *((_QWORD *)v20 + 5) >= 8uLL )
                v22 = (__int64 *)*v22;
              *(_QWORD *)&v88 = v22;
              *((_QWORD *)&v88 + 1) = v41;
              v105 = v88;
              if ( !(unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(&v105, &v104) )
LABEL_66:
                v58 = 1;
              LOBYTE(v18) = 0;
            }
            if ( v55 || (v55 = v18, v57 != (_BYTE)v18) )
              v55 = 1;
          }
          else if ( *(_DWORD *)&CallbackContext > 4u && tlgKeywordOn((__int64)&CallbackContext, 512LL) )
          {
            if ( *((_QWORD *)v20 + 5) >= 8uLL )
              v22 = (__int64 *)*v22;
            v73 = (__int64)v22;
            _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<wchar_t>>(
              (int)&CallbackContext,
              (int)&dword_180321D5F,
              v46,
              v18,
              (const wchar_t **)&v73);
            LOBYTE(v18) = 0;
          }
          v21 = a4;
          goto LABEL_72;
        }
        if ( *(_DWORD *)&CallbackContext > 4u && tlgKeywordOn((__int64)&CallbackContext, 512LL) )
        {
          if ( *((_QWORD *)v20 + 5) >= 8uLL )
            v22 = (__int64 *)*v22;
          v72 = v22;
          v25 = (__int64 *)&v72;
          v26 = (const int *)&unk_180321E40;
          goto LABEL_25;
        }
      }
      else if ( *(_DWORD *)&CallbackContext > 4u && tlgKeywordOn((__int64)&CallbackContext, 512LL) )
      {
        if ( *((_QWORD *)v20 + 5) >= 8uLL )
          v22 = (__int64 *)*v22;
        v71 = v22;
        v25 = (__int64 *)&v71;
        v26 = (const int *)&unk_180321E7C;
        goto LABEL_25;
      }
    }
    else if ( *(_DWORD *)&CallbackContext > 5u
           && (qword_180378218 & 0x200) != 0
           && (qword_180378220 & 0x200) == qword_180378220 )
    {
      if ( *((_QWORD *)v20 + 5) >= 8uLL )
        v22 = (__int64 *)*v22;
      v70 = (__int64)v22;
      v25 = &v70;
      v26 = &dword_180321EB6;
LABEL_25:
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<wchar_t>>(
        (int)&CallbackContext,
        (int)v26,
        v24,
        v18,
        (const wchar_t **)v25);
      LOBYTE(v18) = 0;
    }
LABEL_72:
    v20 = *(char **)v20;
    v19 = v78;
  }
  if ( v55 )
  {
    Microsoft::Diagnostics::SettingsManager::UpdateOneSettingsWnf(v17, &v64);
  }
  else if ( *(_DWORD *)&CallbackContext > 4u && tlgKeywordOn((__int64)&CallbackContext, 512LL) )
  {
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
      (int)&CallbackContext,
      (int)&unk_180321BE7);
  }
  v106 = (char *)this + 600;
  std::_Mutex_base::lock((Microsoft::Diagnostics::SettingsManager *)((char *)this + 600));
  v107 = 1;
  v48 = v65[0];
  for ( j = *(char **)v65[0]; j != v48; j = *(char **)j )
  {
    std::_Hash<std::_Umap_traits<std::wstring,std::unique_ptr<Microsoft::Diagnostics::SettingsEndpoint>,std::_Uhash_compare<std::wstring,Microsoft::Diagnostics::Utils::Hash::CaseInsensitiveHashPredicate,Microsoft::Diagnostics::Utils::String::CaseInsensitiveEqualToPredicate>,std::allocator<std::pair<std::wstring const,std::unique_ptr<Microsoft::Diagnostics::SettingsEndpoint>>>,0>>::lower_bound(
      (char *)this + 680,
      &v79,
      j + 16);
    if ( v79 != *((_QWORD *)this + 86) )
    {
      std::_Hash<std::_Umap_traits<std::wstring,std::unique_ptr<Microsoft::Diagnostics::SettingsEndpoint>,std::_Uhash_compare<std::wstring,Microsoft::Diagnostics::Utils::Hash::CaseInsensitiveHashPredicate,Microsoft::Diagnostics::Utils::String::CaseInsensitiveEqualToPredicate>,std::allocator<std::pair<std::wstring const,std::unique_ptr<Microsoft::Diagnostics::SettingsEndpoint>>>,0>>::lower_bound(
        (char *)this + 680,
        v80,
        j + 16);
      if ( v80[0] == *((_QWORD *)this + 86) )
      {
        std::_Xout_of_range("invalid unordered_map<K, T> key");
        break;
      }
      std::swap<Microsoft::Diagnostics::SettingsEndpoint,std::default_delete<Microsoft::Diagnostics::SettingsEndpoint>,0>(
        v80[0] + 48LL,
        j + 48);
    }
  }
  std::_Mutex_base::unlock((Microsoft::Diagnostics::SettingsManager *)((char *)this + 600));
  if ( v58 )
  {
    *(_OWORD *)v108 = *(_OWORD *)&off_1802D86B0;
    *(_OWORD *)v109 = *(_OWORD *)&off_1802CE7B0;
    v50 = Microsoft::Diagnostics::Utils::Registry::SetDword(
            HKEY_LOCAL_MACHINE,
            (__m128i *)v109,
            (__m128i *)v108,
            *((_DWORD *)this + 114),
            0);
    if ( v50 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x397,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
        (const char *)(unsigned int)v50);
    *(_QWORD *)&v51 = (char *)this + 464;
    *((_QWORD *)&v51 + 1) = *((_QWORD *)this + 60);
    if ( *((_QWORD *)this + 61) >= 8uLL )
      *(_QWORD *)&v51 = *(_QWORD *)v51;
    v89 = v51;
    *(_OWORD *)v110 = v51;
    *(_OWORD *)v111 = *(_OWORD *)&off_1802D86C0;
    *(_OWORD *)v112 = *(_OWORD *)&off_1802CE7B0;
    v52 = Microsoft::Diagnostics::Utils::Registry::SetString(-2147483646, (int)v112, (int)v111, (int)v110, 0);
    if ( v52 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x398,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
        (const char *)(unsigned int)v52);
  }
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_180380860, 0LL, 0LL) )
    Microsoft::Diagnostics::AsimovSharedPartAState::UpdateXblExtensionData((Microsoft::Diagnostics::AsimovEventSerializer *)((char *)xmmword_180380860 + 8));
  std::vector<std::pair<unsigned long,unsigned long>>::_Tidy((__int64 *)&v66);
  std::_List_node<std::pair<std::wstring const,std::unique_ptr<Microsoft::Diagnostics::SettingsEndpoint>>,void *>::_Free_non_head<std::allocator<std::_List_node<std::pair<std::wstring const,std::unique_ptr<Microsoft::Diagnostics::SettingsEndpoint>>,void *>>>(
    v53,
    v65[0]);
  std::_Deallocate<16,0>(v65[0], (const struct std::nothrow_t *)0x38);
  Microsoft::Diagnostics::PdcNetworkActivation::Deactivate((__int64)v125, -1);
  _Mtx_destroy_in_situ((_Mtx_t)v127);
  std::wstring::_Tidy_deallocate((__int64)v126);
  std::wstring::_Tidy_deallocate((__int64)v115);
  return v55;
}
