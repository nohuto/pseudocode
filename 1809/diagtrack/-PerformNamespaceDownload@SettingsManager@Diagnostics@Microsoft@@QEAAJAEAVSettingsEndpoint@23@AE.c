/*
 * XREFs of ?PerformNamespaceDownload@SettingsManager@Diagnostics@Microsoft@@QEAAJAEAVSettingsEndpoint@23@AEB_KAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEA_N@Z @ 0x1800B4C50
 * Callers:
 *     ?ApiDownloadSettingsWorkCallback@SettingsManager@Diagnostics@Microsoft@@AEAAXAEAUDownloadLatestSettingsData@123@@Z @ 0x1800AAC9C (-ApiDownloadSettingsWorkCallback@SettingsManager@Diagnostics@Microsoft@@AEAAXAEAUDownloadLatestS.c)
 *     ?DownloadSettingsForNamespace@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAVSettingsEndpoint@23@AEB_KAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEA_N@Z @ 0x1800ACDB8 (-DownloadSettingsForNamespace@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAVSettingsEndpoint@2.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180003B9C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000B46C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ?ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_NPEAX@Z @ 0x180012804 (-ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@_WU-.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180012B7C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA?AV?$bitset@$01@std@@V?$initializer_list@VPersistSyntheticOptions@Diagnostics@Microsoft@@@5@@Z @ 0x180012DD4 (--$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x1800136D4 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ?HasValidPartnerFeature@SettingsEndpoint@Diagnostics@Microsoft@@QEBA_NXZ @ 0x1800199C4 (-HasValidPartnerFeature@SettingsEndpoint@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x180025A1C (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     _alloca_probe @ 0x18002C360 (_alloca_probe.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003DE0C (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x18003DEC4 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV01@@Z @ 0x180040710 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@_K_W@Z @ 0x180040824 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@_K_W@Z.c)
 *     ??0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x180040A44 (--0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800431EC (-IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV-$basic_string_view@_WU-$char_trait.c)
 *     ?append@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x1800453F8 (-append@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ?reset@?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x180045AC4 (-reset@-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@.c)
 *     _TlgCreateWsz @ 0x1800469B4 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x180046A8C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046AB4 (_TlgWrite.c)
 *     ??$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBK@Z @ 0x180046CF8 (--$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     ??$AddField@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@5@@Z @ 0x180046EA0 (--$AddField@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@AsimovSyntheticEve.c)
 *     ??$AddField@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEB_K@Z @ 0x180046F84 (--$AddField@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x18004750C (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??$AddField@J@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBJ@Z @ 0x18004B200 (--$AddField@J@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     ??$AddField@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBV45@@Z @ 0x18005141C (--$AddField@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@@AsimovSyntheticEvent@Diagnostic.c)
 *     ??$AddField@_N@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEB_N@Z @ 0x1800514E8 (--$AddField@_N@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_.c)
 *     ??$?H_WU?$char_traits@_W@std@@V?$allocator@_W@1@@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@AEBV10@QEB_W@Z @ 0x18005CAD4 (--$-H_WU-$char_traits@_W@std@@V-$allocator@_W@1@@std@@YA-AV-$basic_string@_WU-$char_ea_18005CAD4.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x18005F584 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ??$AddField@F@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBF@Z @ 0x180075F04 (--$AddField@F@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     ??0UtcWatchdogHangingActionWrapper@Diagnostics@Microsoft@@QEAA@VHangingOperationBucket@EnumDetails@12@@Z @ 0x1800814D8 (--0UtcWatchdogHangingActionWrapper@Diagnostics@Microsoft@@QEAA@VHangingOperationBucket@EnumDetai.c)
 *     ??1UtcWatchdogHangingActionWrapper@Diagnostics@Microsoft@@QEAA@XZ @ 0x180081580 (--1UtcWatchdogHangingActionWrapper@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??$AddField@H@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBH@Z @ 0x1800A2398 (--$AddField@H@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     ??$AddField@_J@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEB_J@Z @ 0x1800A2550 (--$AddField@_J@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_.c)
 *     _lambda_926bc6d45785ba66bd437f44b3084881_::operator() @ 0x1800AA314 (_lambda_926bc6d45785ba66bd437f44b3084881_--operator().c)
 *     ?Close@AutoDeleteFile@@QEAAXXZ @ 0x1800AB440 (-Close@AutoDeleteFile@@QEAAXXZ.c)
 *     ?EstablishOneSettingsVersion@SettingsManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800AD650 (-EstablishOneSettingsVersion@SettingsManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?GetMillisToNextDownloadOnCostedNetwork@SettingsManager@Diagnostics@Microsoft@@AEAAKAEBVSettingsEndpoint@23@@Z @ 0x1800AE0B4 (-GetMillisToNextDownloadOnCostedNetwork@SettingsManager@Diagnostics@Microsoft@@AEAAKAEBVSettings.c)
 *     ?GetSetting@SettingsManager@Diagnostics@Microsoft@@QEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAK@Z @ 0x1800AE270 (-GetSetting@SettingsManager@Diagnostics@Microsoft@@QEAA_NV-$basic_string_view@_WU-$_ea_1800AE270.c)
 *     ?GetUnexpandedSettingsFilePath@SettingsEndpoint@Diagnostics@Microsoft@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1800AE864 (-GetUnexpandedSettingsFilePath@SettingsEndpoint@Diagnostics@Microsoft@@QEBA-AV-$basic_string@_WU.c)
 *     ?UnregisterSettingsEndpoint@SettingsManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0_NVEndpointUnregistrationReason@23@@Z @ 0x1800B9B40 (-UnregisterSettingsEndpoint@SettingsManager@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU.c)
 *     ?find@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA_KQEB_W_K@Z @ 0x1800BD584 (-find@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA_KQEB_W_K@Z.c)
 *     ?GetTicket@DeviceTicket@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x1800D48F8 (-GetTicket@DeviceTicket@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@_WU-$char_traits@_W@std@@.c)
 *     ?GetQueryParameters@SettingsDownloader@Diagnostics@Microsoft@@SAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@0V?$basic_string_view@_WU?$char_traits@_W@std@@@5@AEAK0@Z @ 0x1800ED1D4 (-GetQueryParameters@SettingsDownloader@Diagnostics@Microsoft@@SAJAEAV-$basic_string@_WU-$char_tr.c)
 *     ?GetRefreshIntervalFromHeader@SettingsDownloader@Diagnostics@Microsoft@@SAJV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAK@Z @ 0x1800EDFD0 (-GetRefreshIntervalFromHeader@SettingsDownloader@Diagnostics@Microsoft@@SAJV-$basic_string@_WU-$.c)
 *     ?PerformDownload@SettingsDownloader@Diagnostics@Microsoft@@SAJVOneSettingsVersion@23@AEBVSettingsEndpoint@23@_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@33AEAVAutoDeleteFile@@AEAVWideStringStream@23@AEAVHttpSessionManager@23@Vcancellation_token@Concurrency@@AEAV?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@7@AEA_KAEA_J@Z @ 0x1800EE398 (-PerformDownload@SettingsDownloader@Diagnostics@Microsoft@@SAJVOneSettingsVersion@23@AEBVSetting.c)
 *     ?PersistDownload@SettingsDownloader@Diagnostics@Microsoft@@SAJ_NVBackupState@23@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@2AEAVAutoDeleteFile@@@Z @ 0x1800EEE44 (-PersistDownload@SettingsDownloader@Diagnostics@Microsoft@@SAJ_NVBackupState@23@V-$basic_string_.c)
 *     ?ProcessETagAndRefreshInterval@SettingsDownloader@Diagnostics@Microsoft@@SAXVOneSettingsVersion@23@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@KKAEAVSettingsEndpoint@23@@Z @ 0x1800EF12C (-ProcessETagAndRefreshInterval@SettingsDownloader@Diagnostics@Microsoft@@SAXVOneSettingsVersion@.c)
 *     ?IncreaseSettingsHttpAttempts@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801F7018 (-IncreaseSettingsHttpAttempts@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?IncreaseSettingsHttpFailures@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801F706C (-IncreaseSettingsHttpFailures@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=15
__int64 __fastcall Microsoft::Diagnostics::SettingsManager::PerformNamespaceDownload(
        __int64 a1,
        __int64 a2,
        _QWORD *a3,
        _QWORD *a4,
        _BYTE *a5)
{
  __int64 result; // rax
  int Ticket; // eax
  const WCHAR *p_lpFileName; // rcx
  __int64 *v12; // rdx
  std::_Ref_count_base *v13; // rcx
  std::_Ref_count_base *v14; // rax
  std::_Ref_count_base *v15; // rcx
  std::_Ref_count_base *v16; // rax
  unsigned __int64 v17; // rdx
  unsigned __int64 v18; // rdx
  _DWORD *v19; // rax
  __int64 v20; // r8
  const char *v21; // r9
  const WCHAR *v22; // r8
  WCHAR *v23; // rcx
  HRESULT v24; // eax
  int v25; // ebx
  const char *v26; // r9
  const WCHAR *v27; // rcx
  HANDLE FileW; // rax
  _DWORD *v29; // rax
  __int64 v30; // r8
  const char *v31; // r9
  int v32; // eax
  const void *v33; // rdx
  int v34; // r8d
  __int64 v35; // rax
  __int64 v36; // rcx
  _QWORD *v37; // rcx
  __int64 v38; // rax
  PWSTR *v39; // rax
  LPCWSTR *v40; // rax
  int v41; // eax
  const struct _TlgProvider_t *v42; // rcx
  const GUID *v43; // r8
  const GUID *v44; // r9
  std::_Ref_count_base *v45; // rbx
  __int64 v46; // rax
  _DWORD *v47; // rax
  __int64 v48; // r8
  const char *v49; // r9
  int v50; // eax
  __int64 *v51; // r12
  _QWORD *v52; // rcx
  __int64 v53; // rax
  __int64 *v54; // r15
  _QWORD *v55; // rcx
  __int64 v56; // rax
  __int64 *v57; // rdi
  __int64 v58; // rcx
  __int64 v59; // rax
  _DWORD *v60; // rax
  __int64 v61; // r8
  const char *v62; // r9
  int v63; // eax
  __int64 v64; // rcx
  __int64 v65; // rax
  __int64 v66; // rcx
  __int64 v67; // rax
  const WCHAR *v68; // rdx
  __int64 v69; // rcx
  __int64 v70; // rax
  const WCHAR *v71; // rdx
  const WCHAR *v72; // rdx
  LPCGUID v73; // r8
  LPCGUID v74; // r9
  int v75; // ebx
  const GUID *v76; // r9
  const struct _TlgProvider_t *v77; // rcx
  const GUID *v78; // r8
  __int64 v79; // rcx
  __int64 v80; // rax
  __int64 v81; // rcx
  __int64 v82; // rax
  LPCWSTR *v83; // rax
  int v84; // ecx
  int v85; // eax
  LPCWSTR *v86; // rdx
  LPCWSTR *v87; // rdx
  BOOL v88; // edx
  PCWSTR *v89; // rax
  __int128 *v90; // rax
  int v91; // eax
  __int128 *v92; // rdi
  unsigned __int64 v93; // rbx
  _FILETIME v94; // rcx
  __int64 v95; // rax
  __int64 v96; // rax
  __int64 v97; // rcx
  char *v98; // rbx
  __int64 v99; // rax
  const WCHAR *v100; // rdx
  LPCGUID v101; // r8
  LPCGUID v102; // r9
  LPCWSTR *v103; // rdx
  LPCWSTR *v104; // rdx
  int v105; // [rsp+70h] [rbp-1698h] BYREF
  char v106; // [rsp+74h] [rbp-1694h] BYREF
  _BYTE v107[3]; // [rsp+75h] [rbp-1693h] BYREF
  char *v108; // [rsp+78h] [rbp-1690h] BYREF
  __int64 v109; // [rsp+80h] [rbp-1688h] BYREF
  HANDLE hObject; // [rsp+88h] [rbp-1680h] BYREF
  char v111; // [rsp+90h] [rbp-1678h]
  char v112; // [rsp+91h] [rbp-1677h]
  char v113; // [rsp+92h] [rbp-1676h]
  char v114; // [rsp+93h] [rbp-1675h]
  __int16 v115; // [rsp+94h] [rbp-1674h] BYREF
  __int16 v116; // [rsp+96h] [rbp-1672h] BYREF
  BOOL v117; // [rsp+98h] [rbp-1670h] BYREF
  int v118; // [rsp+9Ch] [rbp-166Ch] BYREF
  __m128i v119; // [rsp+A0h] [rbp-1668h]
  std::_Ref_count_base *v120[2]; // [rsp+B0h] [rbp-1658h] BYREF
  _QWORD *v121; // [rsp+C0h] [rbp-1648h]
  __int64 v122; // [rsp+C8h] [rbp-1640h]
  __int16 v123; // [rsp+D0h] [rbp-1638h]
  DWORD LastError; // [rsp+D4h] [rbp-1634h] BYREF
  int QueryParameters; // [rsp+D8h] [rbp-1630h] BYREF
  BOOL v126; // [rsp+DCh] [rbp-162Ch] BYREF
  int v127; // [rsp+E0h] [rbp-1628h] BYREF
  __int64 v128; // [rsp+E8h] [rbp-1620h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+F0h] [rbp-1618h] BYREF
  _BYTE *v130; // [rsp+F8h] [rbp-1610h]
  unsigned __int64 v131; // [rsp+100h] [rbp-1608h] BYREF
  __int64 v132; // [rsp+108h] [rbp-1600h] BYREF
  __int64 v133[2]; // [rsp+110h] [rbp-15F8h] BYREF
  __int128 v134; // [rsp+120h] [rbp-15E8h]
  __int128 v135; // [rsp+130h] [rbp-15D8h]
  __int128 v136; // [rsp+140h] [rbp-15C8h]
  __m128i v137; // [rsp+150h] [rbp-15B8h] BYREF
  char v138; // [rsp+160h] [rbp-15A8h]
  char v139[4]; // [rsp+168h] [rbp-15A0h] BYREF
  char v140[4]; // [rsp+16Ch] [rbp-159Ch] BYREF
  __int64 v141; // [rsp+170h] [rbp-1598h] BYREF
  unsigned __int64 v142; // [rsp+178h] [rbp-1590h] BYREF
  char v143[4]; // [rsp+180h] [rbp-1588h] BYREF
  char v144[12]; // [rsp+184h] [rbp-1584h] BYREF
  __int128 v145; // [rsp+190h] [rbp-1578h]
  __m128i v146; // [rsp+1A0h] [rbp-1568h]
  __m128i v147; // [rsp+1B0h] [rbp-1558h]
  __m128i v148; // [rsp+1C0h] [rbp-1548h]
  __m128i v149; // [rsp+1D0h] [rbp-1538h]
  __m128i v150; // [rsp+1E0h] [rbp-1528h]
  __m128i v151; // [rsp+1F0h] [rbp-1518h]
  __m128i v152; // [rsp+200h] [rbp-1508h]
  __m128i v153; // [rsp+210h] [rbp-14F8h]
  __m128i v154; // [rsp+220h] [rbp-14E8h]
  __int128 v155; // [rsp+230h] [rbp-14D8h]
  __m128i v156; // [rsp+240h] [rbp-14C8h]
  __int128 v157; // [rsp+250h] [rbp-14B8h]
  __int128 v158; // [rsp+260h] [rbp-14A8h]
  __int128 v159; // [rsp+270h] [rbp-1498h]
  __int128 v160; // [rsp+280h] [rbp-1488h]
  __m128i v161; // [rsp+290h] [rbp-1478h]
  __int128 v162; // [rsp+2A0h] [rbp-1468h]
  __m128i v163; // [rsp+2B0h] [rbp-1458h]
  __m128i v164; // [rsp+2C0h] [rbp-1448h]
  __m128i v165; // [rsp+2D0h] [rbp-1438h]
  __m128i v166; // [rsp+2E0h] [rbp-1428h]
  __m128i v167; // [rsp+2F0h] [rbp-1418h]
  __m128i v168; // [rsp+300h] [rbp-1408h]
  __m128i v169; // [rsp+310h] [rbp-13F8h]
  __m128i v170; // [rsp+320h] [rbp-13E8h]
  __m128i v171; // [rsp+330h] [rbp-13D8h]
  __int128 v172; // [rsp+340h] [rbp-13C8h]
  __int128 v173; // [rsp+350h] [rbp-13B8h]
  __int128 v174; // [rsp+360h] [rbp-13A8h]
  __m128i v175; // [rsp+370h] [rbp-1398h] BYREF
  __int128 v176; // [rsp+380h] [rbp-1388h] BYREF
  __int128 v177; // [rsp+390h] [rbp-1378h] BYREF
  __m128i v178; // [rsp+3A0h] [rbp-1368h] BYREF
  __int128 v179; // [rsp+3B0h] [rbp-1358h] BYREF
  __m128i v180; // [rsp+3C0h] [rbp-1348h] BYREF
  __m128i v181; // [rsp+3D0h] [rbp-1338h] BYREF
  __m128i v182; // [rsp+3E0h] [rbp-1328h] BYREF
  __m128i v183; // [rsp+3F0h] [rbp-1318h] BYREF
  __m128i v184; // [rsp+400h] [rbp-1308h] BYREF
  __m128i v185; // [rsp+410h] [rbp-12F8h] BYREF
  __m128i v186; // [rsp+420h] [rbp-12E8h] BYREF
  __m128i v187; // [rsp+430h] [rbp-12D8h] BYREF
  _OWORD v188[2]; // [rsp+440h] [rbp-12C8h] BYREF
  __int128 v189; // [rsp+460h] [rbp-12A8h] BYREF
  __m128i v190; // [rsp+470h] [rbp-1298h] BYREF
  __int128 v191; // [rsp+480h] [rbp-1288h] BYREF
  __m128i v192; // [rsp+490h] [rbp-1278h] BYREF
  __m128i v193; // [rsp+4A0h] [rbp-1268h] BYREF
  __int64 v194[2]; // [rsp+4B0h] [rbp-1258h] BYREF
  __int64 v195[2]; // [rsp+4C0h] [rbp-1248h] BYREF
  int v196[4]; // [rsp+4D0h] [rbp-1238h] BYREF
  __int128 v197; // [rsp+4E0h] [rbp-1228h] BYREF
  __m128i v198; // [rsp+4F0h] [rbp-1218h] BYREF
  __int128 v199; // [rsp+500h] [rbp-1208h] BYREF
  __int128 v200; // [rsp+510h] [rbp-11F8h] BYREF
  __m128i v201; // [rsp+520h] [rbp-11E8h] BYREF
  __int128 v202; // [rsp+530h] [rbp-11D8h] BYREF
  __int128 v203; // [rsp+540h] [rbp-11C8h] BYREF
  __int128 v204; // [rsp+550h] [rbp-11B8h] BYREF
  __int128 v205; // [rsp+560h] [rbp-11A8h] BYREF
  __m128i v206; // [rsp+570h] [rbp-1198h] BYREF
  __int128 v207; // [rsp+580h] [rbp-1188h] BYREF
  __int128 v208; // [rsp+590h] [rbp-1178h] BYREF
  __m128i v209; // [rsp+5A0h] [rbp-1168h] BYREF
  __m128i v210; // [rsp+5B0h] [rbp-1158h] BYREF
  __m128i v211; // [rsp+5C0h] [rbp-1148h] BYREF
  __m128i v212; // [rsp+5D0h] [rbp-1138h] BYREF
  __m128i v213; // [rsp+5E0h] [rbp-1128h] BYREF
  __m128i v214; // [rsp+5F0h] [rbp-1118h] BYREF
  __m128i v215; // [rsp+600h] [rbp-1108h] BYREF
  __m128i v216; // [rsp+610h] [rbp-10F8h] BYREF
  __int128 v217; // [rsp+620h] [rbp-10E8h] BYREF
  __m128i v218; // [rsp+630h] [rbp-10D8h] BYREF
  __m128i v219; // [rsp+640h] [rbp-10C8h] BYREF
  __m128i v220; // [rsp+650h] [rbp-10B8h] BYREF
  __int128 v221; // [rsp+660h] [rbp-10A8h] BYREF
  int v222[4]; // [rsp+670h] [rbp-1098h] BYREF
  int v223[4]; // [rsp+680h] [rbp-1088h] BYREF
  __int64 v224; // [rsp+690h] [rbp-1078h]
  char v225[32]; // [rsp+698h] [rbp-1070h] BYREF
  LPCWSTR v226[2]; // [rsp+6B8h] [rbp-1050h] BYREF
  unsigned __int64 v227; // [rsp+6C8h] [rbp-1040h]
  unsigned __int64 v228; // [rsp+6D0h] [rbp-1038h]
  LPCWSTR pwsz[2]; // [rsp+6D8h] [rbp-1030h] BYREF
  __m128i si128; // [rsp+6E8h] [rbp-1020h]
  __int128 lpFileName; // [rsp+6F8h] [rbp-1010h] BYREF
  unsigned __int64 v232; // [rsp+708h] [rbp-1000h]
  unsigned __int64 v233; // [rsp+710h] [rbp-FF8h]
  PWSTR pszPathOut[2]; // [rsp+718h] [rbp-FF0h] BYREF
  __int64 v235; // [rsp+728h] [rbp-FE0h]
  unsigned __int64 v236; // [rsp+730h] [rbp-FD8h]
  PCWSTR pszPathIn[2]; // [rsp+738h] [rbp-FD0h] BYREF
  unsigned __int64 v238; // [rsp+748h] [rbp-FC0h]
  unsigned __int64 v239; // [rsp+750h] [rbp-FB8h]
  LPCWSTR v240[6]; // [rsp+758h] [rbp-FB0h] BYREF
  _QWORD v241[5]; // [rsp+788h] [rbp-F80h] BYREF
  _BYTE v242[784]; // [rsp+7B0h] [rbp-F58h] BYREF
  __m128i v243[4]; // [rsp+AC0h] [rbp-C48h] BYREF
  _BYTE v244[784]; // [rsp+B00h] [rbp-C08h] BYREF
  __m128i v245[4]; // [rsp+E10h] [rbp-8F8h] BYREF
  _BYTE v246[784]; // [rsp+E50h] [rbp-8B8h] BYREF
  __m128i v247[4]; // [rsp+1160h] [rbp-5A8h] BYREF
  _BYTE v248[784]; // [rsp+11A0h] [rbp-568h] BYREF
  char v249[64]; // [rsp+14B0h] [rbp-258h] BYREF
  char v250[32]; // [rsp+14F0h] [rbp-218h] BYREF
  _DWORD *v251; // [rsp+1510h] [rbp-1F8h]
  __int64 v252; // [rsp+1518h] [rbp-1F0h]
  __int64 *v253; // [rsp+1520h] [rbp-1E8h]
  _DWORD v254[2]; // [rsp+1528h] [rbp-1E0h] BYREF
  _DWORD *v255; // [rsp+1530h] [rbp-1D8h]
  __int64 v256; // [rsp+1538h] [rbp-1D0h]
  __int64 *v257; // [rsp+1540h] [rbp-1C8h]
  _DWORD v258[2]; // [rsp+1548h] [rbp-1C0h] BYREF
  _DWORD *v259; // [rsp+1550h] [rbp-1B8h]
  __int64 v260; // [rsp+1558h] [rbp-1B0h]
  __int64 v261; // [rsp+1560h] [rbp-1A8h]
  _DWORD v262[2]; // [rsp+1568h] [rbp-1A0h] BYREF
  char v263[16]; // [rsp+1570h] [rbp-198h] BYREF
  char v264[32]; // [rsp+1580h] [rbp-188h] BYREF
  char **v265; // [rsp+15A0h] [rbp-168h]
  __int64 v266; // [rsp+15A8h] [rbp-160h]
  _DWORD *v267; // [rsp+15B0h] [rbp-158h]
  __int64 v268; // [rsp+15B8h] [rbp-150h]
  __int64 v269; // [rsp+15C0h] [rbp-148h]
  _DWORD v270[2]; // [rsp+15C8h] [rbp-140h] BYREF
  _DWORD *v271; // [rsp+15D0h] [rbp-138h]
  __int64 v272; // [rsp+15D8h] [rbp-130h]
  __int64 v273; // [rsp+15E0h] [rbp-128h]
  _DWORD v274[2]; // [rsp+15E8h] [rbp-120h] BYREF
  char v275[16]; // [rsp+15F0h] [rbp-118h] BYREF
  _DWORD *v276; // [rsp+1600h] [rbp-108h]
  __int64 v277; // [rsp+1608h] [rbp-100h]
  __int64 v278; // [rsp+1610h] [rbp-F8h]
  _DWORD v279[2]; // [rsp+1618h] [rbp-F0h] BYREF
  char v280[16]; // [rsp+1620h] [rbp-E8h] BYREF
  int *v281; // [rsp+1630h] [rbp-D8h]
  __int64 v282; // [rsp+1638h] [rbp-D0h]
  char v283[16]; // [rsp+1640h] [rbp-C8h] BYREF
  BOOL *v284; // [rsp+1650h] [rbp-B8h]
  __int64 v285; // [rsp+1658h] [rbp-B0h]
  int *v286; // [rsp+1660h] [rbp-A8h]
  __int64 v287; // [rsp+1668h] [rbp-A0h]
  __int16 *v288; // [rsp+1670h] [rbp-98h]
  __int64 v289; // [rsp+1678h] [rbp-90h]
  char v290[32]; // [rsp+1680h] [rbp-88h] BYREF
  char v291[32]; // [rsp+16A0h] [rbp-68h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1708h] [rbp+0h]

  v224 = -2LL;
  v121 = a3;
  v122 = a1;
  v130 = a5;
  if ( !(unsigned __int8)Microsoft::Diagnostics::SettingsEndpoint::HasValidPartnerFeature((Microsoft::Diagnostics::SettingsEndpoint *)a2) )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x6C1,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
      (const char *)0x8007007BLL);
    return 2147942523LL;
  }
  try
  {
    Microsoft::Diagnostics::SettingsManager::EstablishOneSettingsVersion((Microsoft::Diagnostics::SettingsManager *)a1);
    if ( *(_WORD *)(a2 + 8) )
    {
      if ( !a4[2] )
      {
        Ticket = Microsoft::Diagnostics::DeviceTicket::GetTicket(a1 + 528, a4);
        if ( Ticket < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            1741LL,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
            (const char *)(unsigned int)Ticket);
      }
    }
    Microsoft::Diagnostics::SettingsEndpoint::GetUnexpandedSettingsFilePath(a2, &lpFileName);
    Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString((WCHAR *)&lpFileName, 1);
    v175 = *(__m128i *)&off_180267BB0;
    if ( !Microsoft::Diagnostics::Utils::General::IsTestHookEnabled(&v175) && *(_QWORD *)(a2 + 152) )
    {
      p_lpFileName = (const WCHAR *)&lpFileName;
      if ( v233 >= 8 )
        p_lpFileName = (const WCHAR *)lpFileName;
      if ( GetFileAttributesW(p_lpFileName) == -1 )
      {
        LastError = GetLastError();
        v12 = &qword_180345C70;
        if ( (unsigned __int64)qword_180345C88 >= 8 )
          v12 = (__int64 *)qword_180345C70;
        std::wstring::assign((char *)(a2 + 136), v12, qword_180345C80);
        *(_QWORD *)&v145 = L"SettingsManager_SettingsFileWentMissing_0";
        *((_QWORD *)&v145 + 1) = 41LL;
        v176 = v145;
        v111 = 0;
        v112 = 0;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
          (__int64)v244,
          &v176,
          0x1000000LL,
          0x400000000000LL,
          0,
          0,
          0);
        v146.m128i_i64[0] = (__int64)L"Partner";
        v146.m128i_i64[1] = 7LL;
        v13 = (std::_Ref_count_base *)(a2 + 72);
        if ( *(_QWORD *)(a2 + 96) >= 8uLL )
          v13 = *(std::_Ref_count_base **)(a2 + 72);
        v14 = *(std::_Ref_count_base **)(a2 + 88);
        v120[0] = v13;
        v120[1] = v14;
        v177 = *(_OWORD *)v120;
        v178 = v146;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<std::wstring_view>(
          (__int64)v244,
          (__int64)v245,
          &v178,
          &v177);
        v147.m128i_i64[0] = (__int64)L"Feature";
        v147.m128i_i64[1] = 7LL;
        v15 = (std::_Ref_count_base *)(a2 + 104);
        if ( *(_QWORD *)(a2 + 128) >= 8uLL )
          v15 = *(std::_Ref_count_base **)(a2 + 104);
        v16 = *(std::_Ref_count_base **)(a2 + 120);
        v120[0] = v15;
        v120[1] = v16;
        v179 = *(_OWORD *)v120;
        v180 = v147;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<std::wstring_view>(
          (__int64)v244,
          (__int64)v245,
          &v180,
          &v179);
        v148.m128i_i64[0] = (__int64)L"GetFileAttributesLastError";
        v148.m128i_i64[1] = 26LL;
        v181 = v148;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(
          (int)v244,
          v245,
          &v181,
          (__int64)&LastError);
        v149.m128i_i64[0] = (__int64)L"DestinationFilePath";
        v149.m128i_i64[1] = 19LL;
        v182 = v149;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<std::wstring>((int)v244, v245, &v182, &lpFileName);
        std::wstring::wstring((__int64)v241);
        v150.m128i_i64[0] = (__int64)L"LastFileWrittenPath";
        v150.m128i_i64[1] = 19LL;
        v183 = v150;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<std::wstring>((int)v244, v245, &v183, v241);
        std::wstring::_Tidy_deallocate((__int64)v241);
        v106 = *(_BYTE *)a2;
        v151.m128i_i64[0] = (__int64)L"LastFileWrittenWasThisEpoch";
        v151.m128i_i64[1] = 27LL;
        v184 = v151;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<bool>(
          (__int64)v244,
          (__int64)v245,
          &v184,
          (__int64)&v106);
        v141 = *(_QWORD *)(a2 + 24);
        v152.m128i_i64[0] = (__int64)L"LastDownloadTime";
        v152.m128i_i64[1] = 16LL;
        v185 = v152;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>((int)v244, v245, &v185, (__int64)&v141);
        if ( *(_QWORD *)(a2 + 24) <= *v121 )
          v17 = (*v121 - *(_QWORD *)(a2 + 24)) / 0x2710uLL;
        else
          v17 = 0LL;
        v142 = v17;
        v153.m128i_i64[0] = (__int64)L"LastDownloadDeltaMillis";
        v153.m128i_i64[1] = 23LL;
        v186 = v153;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>((int)v244, v245, &v186, (__int64)&v142);
        if ( *(_QWORD *)(a2 + 32) <= *v121 )
          v18 = (*v121 - *(_QWORD *)(a2 + 32)) / 0x2710uLL;
        else
          v18 = 0LL;
        v131 = v18;
        v154.m128i_i64[0] = (__int64)L"LastFileWrittenDeltaMillis";
        v154.m128i_i64[1] = 26LL;
        v187 = v154;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>((int)v244, v245, &v187, (__int64)&v131);
        v188[0] = 0LL;
        v19 = (_DWORD *)Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
                          (unsigned __int64)v140,
                          (unsigned __int8 **)v188);
        Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
          (Microsoft::Diagnostics::AsimovSyntheticEvent *)v244,
          *v19,
          v20,
          v21);
        Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v244);
      }
    }
    std::operator+<wchar_t>((void **)pszPathIn, &lpFileName, L".new");
    LOBYTE(v109) = 0;
    hObject = (HANDLE)-1LL;
    std::wstring::wstring((__int64)pszPathOut, v238, 0LL);
    v22 = (const WCHAR *)pszPathIn;
    if ( v239 >= 8 )
      v22 = pszPathIn[0];
    v23 = (WCHAR *)pszPathOut;
    if ( v236 >= 8 )
      v23 = pszPathOut[0];
    v24 = PathCchCanonicalizeEx(v23, v235 + 1, v22, 0);
    v25 = v24;
    if ( v24 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x6FA,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
        (const char *)(unsigned int)v24);
      std::wstring::_Tidy_deallocate((__int64)pszPathOut);
      AutoDeleteFile::Close((AutoDeleteFile *)&v109);
      if ( (char *)hObject - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
        CloseHandle(hObject);
LABEL_32:
      std::wstring::_Tidy_deallocate((__int64)pszPathIn);
      std::wstring::_Tidy_deallocate((__int64)&lpFileName);
      return (unsigned int)v25;
    }
    v27 = (const WCHAR *)pszPathOut;
    if ( v236 >= 8 )
      v27 = pszPathOut[0];
    FileW = CreateFileW(v27, 0xC0010000, 1u, 0LL, 2u, 0x100u, 0LL);
    if ( FileW != (HANDLE)-1LL )
      wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
        &hObject,
        FileW);
    si128 = _mm_load_si128((const __m128i *)&_xmm);
    LOWORD(pwsz[0]) = 0;
    v123 = 2;
    Microsoft::Diagnostics::UtcWatchdogHangingActionWrapper::UtcWatchdogHangingActionWrapper(v107);
    v188[1] = *(_OWORD *)&off_180267CB0;
    QueryParameters = Microsoft::Diagnostics::SettingsDownloader::GetQueryParameters(pwsz, (void *)(a1 + 472));
    if ( QueryParameters < 0 )
    {
      *(_QWORD *)&v155 = L"SettingsManager_FailedToGetTargetingAttributes_0";
      *((_QWORD *)&v155 + 1) = 48LL;
      v189 = v155;
      v113 = 0;
      v114 = 0;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
        (__int64)v248,
        &v189,
        0x1000000LL,
        0x400000000000LL,
        0,
        0,
        0);
      v156.m128i_i64[0] = (__int64)L"ErrorCode";
      v156.m128i_i64[1] = 9LL;
      v190 = v156;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<long>(
        (__int64)v248,
        (__int64)v249,
        &v190,
        (__int64)&QueryParameters);
      v191 = 0LL;
      v29 = (_DWORD *)Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
                        (unsigned __int64)v144,
                        (unsigned __int8 **)&v191);
      v32 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
              (Microsoft::Diagnostics::AsimovSyntheticEvent *)v248,
              *v29,
              v30,
              v31);
      if ( v32 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          1808LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
          (const char *)(unsigned int)v32);
      Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v248);
    }
    v192 = *(__m128i *)&off_180267BA0;
    if ( Microsoft::Diagnostics::Utils::General::IsTestHookEnabled(&v192)
      && std::wstring::find(pwsz, L"&acc-validationmerge=true", 0LL) == -1 )
    {
      std::wstring::append((void **)pwsz, L"&acc-validationmerge=true", 0x19uLL);
    }
    Microsoft::Diagnostics::UtcWatchdogHangingActionWrapper::~UtcWatchdogHangingActionWrapper((Microsoft::Diagnostics::UtcWatchdogHangingActionWrapper *)v107);
    v108 = 0LL;
    v105 = 0;
    v227 = 0LL;
    v228 = 7LL;
    LOWORD(v226[0]) = 0;
    Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)v240);
    v132 = 0LL;
    v133[0] = 0LL;
    v193 = *(__m128i *)&off_180267B90;
    if ( Microsoft::Diagnostics::Utils::General::IsTestHookEnabled(&v193) )
    {
      LODWORD(v108) = 0;
      v105 = 304;
      v33 = (const void *)(a2 + 136);
      if ( *(_QWORD *)(a2 + 160) >= 8uLL )
        v33 = *(const void **)(a2 + 136);
      std::wstring::assign((char *)v226, v33, *(_QWORD *)(a2 + 152));
      HIDWORD(v108) = *(_DWORD *)(a2 + 16);
    }
    else
    {
      *(_OWORD *)v120 = 0LL;
      LOBYTE(v34) = (unsigned int)Microsoft::Diagnostics::SettingsManager::GetMillisToNextDownloadOnCostedNetwork(
                                    (Microsoft::Diagnostics::SettingsManager *)a1,
                                    (const struct Microsoft::Diagnostics::SettingsEndpoint *)a2) == 0;
      v35 = *(_QWORD *)(a1 + 1024);
      v128 = v35;
      v36 = v35;
      if ( v35 == 2 )
      {
        v128 = 0LL;
        v35 = 0LL;
        v36 = 0LL;
      }
      if ( v35 )
        _InterlockedAdd((volatile signed __int32 *)(v36 + 8), 1u);
      v37 = a4;
      if ( a4[3] >= 8uLL )
        v37 = (_QWORD *)*a4;
      v38 = a4[2];
      *(_QWORD *)&v157 = v37;
      *((_QWORD *)&v157 + 1) = v38;
      *(_OWORD *)v194 = v157;
      v39 = pszPathOut;
      if ( v236 >= 8 )
        v39 = (PWSTR *)pszPathOut[0];
      *(_QWORD *)&v158 = v39;
      *((_QWORD *)&v158 + 1) = v235;
      *(_OWORD *)v195 = v158;
      v40 = pwsz;
      if ( si128.m128i_i64[1] >= 8uLL )
        v40 = (LPCWSTR *)pwsz[0];
      *(_QWORD *)&v159 = v40;
      *((_QWORD *)&v159 + 1) = si128.m128i_i64[0];
      *(_OWORD *)v196 = v159;
      v41 = Microsoft::Diagnostics::SettingsDownloader::PerformDownload(
              *(unsigned __int16 *)(a1 + 8),
              a2,
              v34,
              (int)v196,
              (__int64)v195,
              (__int64)v194,
              (__int64)&v109,
              (__int64)v240,
              a1 + 992,
              (Concurrency::cancellation_token *)&v128,
              (__int64)v120,
              (__int64)&v132,
              (__int64)v133);
      v25 = v41;
      LODWORD(v108) = v41;
      if ( v41 == -2147023673 )
      {
        if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x200uLL) )
        {
          TlgWrite(v42, &unk_1802ADEBE, v43, v44, 2u, (EVENT_DATA_DESCRIPTOR *)v291);
          v25 = (int)v108;
        }
        if ( v25 < 0 )
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x746,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
            (const char *)(unsigned int)v25);
        if ( v120[1] )
          std::_Ref_count_base::_Decref(v120[1]);
        std::wstring::_Tidy_deallocate((__int64)v240);
        std::wstring::_Tidy_deallocate((__int64)v226);
        std::wstring::_Tidy_deallocate((__int64)pwsz);
        std::wstring::_Tidy_deallocate((__int64)pszPathOut);
        AutoDeleteFile::Close((AutoDeleteFile *)&v109);
        if ( (char *)hObject - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
          CloseHandle(hObject);
        goto LABEL_32;
      }
      if ( v41 >= 0 )
      {
        v45 = v120[0];
        std::wstring::operator=((char *)v226, (unsigned __int64 *)v120[0] + 9);
        v105 = *((_DWORD *)v45 + 16);
        if ( v105 == 200 && *(_WORD *)(a1 + 8) == 3 )
        {
          v46 = std::wstring::wstring((__int64)v225);
          if ( (int)Microsoft::Diagnostics::SettingsDownloader::GetRefreshIntervalFromHeader(v46, (char *)&v108 + 4) < 0 )
          {
            *(_QWORD *)&v160 = L"SettingsManager_ReceivedOneSettingsV3ResponseWithNoRefreshIntervalHeader_0";
            *((_QWORD *)&v160 + 1) = 74LL;
            v197 = v160;
            Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
              (__int64)v246,
              &v197,
              0x1000000LL,
              0x400000000000LL,
              0,
              0,
              0);
            v161.m128i_i64[0] = (__int64)L"ResponseHeaders";
            v161.m128i_i64[1] = 15LL;
            v198 = v161;
            Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<std::wstring>((int)v246, v247, &v198, v45);
            v199 = 0LL;
            v47 = (_DWORD *)Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
                              (unsigned __int64)v143,
                              (unsigned __int8 **)&v199);
            v50 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
                    (Microsoft::Diagnostics::AsimovSyntheticEvent *)v246,
                    *v47,
                    v48,
                    v49);
            if ( v50 < 0 )
              wil::details::in1diag3::_Log_Hr(
                retaddr,
                1878LL,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
                (const char *)(unsigned int)v50);
            Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v246);
          }
        }
      }
      if ( v120[1] )
        std::_Ref_count_base::_Decref(v120[1]);
    }
    *(_QWORD *)&v162 = L"SettingsManager_DownloadOneSettingsNamespace_0";
    *((_QWORD *)&v162 + 1) = 46LL;
    v200 = v162;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
      (__int64)v242,
      &v200,
      0x1000000LL,
      0x800000000000LL,
      0,
      0,
      0);
    v163.m128i_i64[0] = (__int64)L"ErrorCode";
    v163.m128i_i64[1] = 9LL;
    v201 = v163;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<long>((__int64)v242, (__int64)v243, &v201, (__int64)&v108);
    v115 = *(_WORD *)(a1 + 8);
    *(_QWORD *)&v135 = L"Version";
    *((_QWORD *)&v135 + 1) = 7LL;
    v202 = v135;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<short>(
      (__int64)v242,
      (__int64)v243,
      (__m128i *)&v202,
      (__int64)&v115);
    *(_QWORD *)&v134 = L"Partner";
    *((_QWORD *)&v134 + 1) = 7LL;
    v51 = (__int64 *)(a2 + 72);
    v52 = (_QWORD *)(a2 + 72);
    if ( *(_QWORD *)(a2 + 96) >= 8uLL )
      v52 = (_QWORD *)*v51;
    v53 = *(_QWORD *)(a2 + 88);
    *(_QWORD *)&v135 = v52;
    *((_QWORD *)&v135 + 1) = v53;
    v203 = v135;
    v204 = v134;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<std::wstring_view>(
      (__int64)v242,
      (__int64)v243,
      (__m128i *)&v204,
      &v203);
    v164.m128i_i64[0] = (__int64)L"Feature";
    v164.m128i_i64[1] = 7LL;
    v54 = (__int64 *)(a2 + 104);
    v55 = (_QWORD *)(a2 + 104);
    if ( *(_QWORD *)(a2 + 128) >= 8uLL )
      v55 = (_QWORD *)*v54;
    v56 = *(_QWORD *)(a2 + 120);
    *(_QWORD *)&v134 = v55;
    *((_QWORD *)&v134 + 1) = v56;
    v205 = v134;
    v206 = v164;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<std::wstring_view>(
      (__int64)v242,
      (__int64)v243,
      &v206,
      &v205);
    *(_QWORD *)&v136 = L"Parameters";
    *((_QWORD *)&v136 + 1) = 10LL;
    v207 = v136;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<std::wstring>((int)v242, v243, (__m128i *)&v207, pwsz);
    v165.m128i_i64[0] = (__int64)L"ClientETag";
    v165.m128i_i64[1] = 10LL;
    v57 = (__int64 *)(a2 + 136);
    v58 = a2 + 136;
    if ( *(_QWORD *)(a2 + 160) >= 8uLL )
      v58 = *v57;
    v59 = *(_QWORD *)(a2 + 152);
    *(_QWORD *)&v136 = v58;
    *((_QWORD *)&v136 + 1) = v59;
    v208 = v136;
    v209 = v165;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<std::wstring_view>(
      (__int64)v242,
      (__int64)v243,
      &v209,
      &v208);
    v166.m128i_i64[0] = (__int64)L"ServerETag";
    v166.m128i_i64[1] = 10LL;
    v210 = v166;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<std::wstring>((int)v242, v243, &v210, v226);
    v167.m128i_i64[0] = (__int64)L"RefreshIntervalFromHeader";
    v167.m128i_i64[1] = 25LL;
    v211 = v167;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>((int)v242, v243, &v211, (__int64)&v108 + 4);
    v168.m128i_i64[0] = (__int64)L"Headers";
    v168.m128i_i64[1] = 7LL;
    v212 = v168;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<std::wstring>((int)v242, v243, &v212, v240);
    v126 = v105 == 200;
    v169.m128i_i64[0] = (__int64)L"Changed";
    v169.m128i_i64[1] = 7LL;
    v213 = v169;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<int>((__int64)v242, (__int64)v243, &v213, (__int64)&v126);
    v170.m128i_i64[0] = (__int64)L"DownloadPollTime";
    v170.m128i_i64[1] = 16LL;
    v214 = v170;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>((int)v242, v243, &v214, (__int64)v121);
    v171.m128i_i64[0] = (__int64)L"DownloadDurationMs";
    v171.m128i_i64[1] = 18LL;
    v215 = v171;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>((int)v242, v243, &v215, (__int64)&v132);
    v119.m128i_i64[0] = (__int64)L"DownloadOnDiskFileSizeBytes";
    v119.m128i_i64[1] = 27LL;
    v216 = v119;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<__int64>((__int64)v242, (__int64)v243, &v216, (__int64)v133);
    v217 = 0LL;
    v60 = (_DWORD *)Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
                      (unsigned __int64)v139,
                      (unsigned __int8 **)&v217);
    v63 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
            (Microsoft::Diagnostics::AsimovSyntheticEvent *)v242,
            *v60,
            v61,
            v62);
    if ( v63 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        1904LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
        (const char *)(unsigned int)v63);
    if ( hProvider > 5u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x200uLL) )
    {
      v265 = &v108;
      v266 = 4LL;
      v64 = *(_QWORD *)(a2 + 88);
      v65 = a2 + 72;
      if ( *(_QWORD *)(a2 + 96) >= 8uLL )
        v65 = *v51;
      v267 = v270;
      v268 = 2LL;
      v269 = v65;
      v270[0] = 2 * v64;
      v270[1] = 0;
      v66 = *(_QWORD *)(a2 + 120);
      v67 = a2 + 104;
      if ( *(_QWORD *)(a2 + 128) >= 8uLL )
        v67 = *v54;
      v271 = v274;
      v272 = 2LL;
      v273 = v67;
      v274[0] = 2 * v66;
      v274[1] = 0;
      v68 = (const WCHAR *)pwsz;
      if ( si128.m128i_i64[1] >= 8uLL )
        v68 = pwsz[0];
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v275, v68);
      v69 = *(_QWORD *)(a2 + 152);
      v70 = a2 + 136;
      if ( *(_QWORD *)(a2 + 160) >= 8uLL )
        v70 = *v57;
      v276 = v279;
      v277 = 2LL;
      v278 = v70;
      v279[0] = 2 * v69;
      v279[1] = 0;
      v71 = (const WCHAR *)v226;
      if ( v228 >= 8 )
        v71 = v226[0];
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v280, v71);
      v127 = HIDWORD(v108);
      v281 = &v127;
      v282 = 4LL;
      v72 = (const WCHAR *)v240;
      if ( v240[3] >= (LPCWSTR)8 )
        v72 = v240[0];
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v283, v72);
      v117 = v105 == 200;
      v284 = &v117;
      v285 = 4LL;
      v286 = &v105;
      v287 = 4LL;
      v116 = *(_WORD *)(v122 + 8);
      v288 = &v116;
      v289 = 2LL;
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802ADE01, v73, v74, 0x10u, (EVENT_DATA_DESCRIPTOR *)v264);
    }
    v75 = (int)v108;
    if ( (int)v108 < 0 )
    {
      if ( (_DWORD)v108 == -2147012894 )
      {
        Microsoft::Diagnostics::HeartBeat::IncreaseSettingsHttpAttempts(xmmword_180344FD0);
        Microsoft::Diagnostics::HeartBeat::IncreaseSettingsHttpFailures(xmmword_180344FD0);
        v75 = (int)v108;
      }
      if ( v75 < 0 )
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x78A,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
          (const char *)(unsigned int)v75);
      Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v242);
      std::wstring::_Tidy_deallocate((__int64)v240);
      std::wstring::_Tidy_deallocate((__int64)v226);
      std::wstring::_Tidy_deallocate((__int64)pwsz);
      std::wstring::_Tidy_deallocate((__int64)pszPathOut);
      AutoDeleteFile::Close((AutoDeleteFile *)&v109);
      if ( (char *)hObject - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
        CloseHandle(hObject);
LABEL_108:
      std::wstring::_Tidy_deallocate((__int64)pszPathIn);
      std::wstring::_Tidy_deallocate((__int64)&lpFileName);
      return (unsigned int)v75;
    }
    Microsoft::Diagnostics::HeartBeat::IncreaseSettingsHttpAttempts(xmmword_180344FD0);
    if ( v105 != 304 && v105 != 404 && v105 != 200 )
    {
      if ( v105 != 204 )
      {
        Microsoft::Diagnostics::HeartBeat::IncreaseSettingsHttpFailures(xmmword_180344FD0);
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x79C,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
          (const char *)0x8007003ALL);
        Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v242);
        std::wstring::_Tidy_deallocate((__int64)v240);
        std::wstring::_Tidy_deallocate((__int64)v226);
        std::wstring::_Tidy_deallocate((__int64)pwsz);
        std::wstring::_Tidy_deallocate((__int64)pszPathOut);
        AutoDeleteFile::Close((AutoDeleteFile *)&v109);
        if ( (char *)hObject - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
          CloseHandle(hObject);
        std::wstring::_Tidy_deallocate((__int64)pszPathIn);
        std::wstring::_Tidy_deallocate((__int64)&lpFileName);
        return 2147942458LL;
      }
      if ( (unsigned __int16)(*(_WORD *)(a2 + 10) - 3) <= 1u )
      {
        if ( hProvider > 2u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x200uLL) )
          TlgWrite(v77, &unk_1802ADDB1, v78, v76, 2u, (EVENT_DATA_DESCRIPTOR *)v290);
        v79 = a2 + 104;
        if ( *(_QWORD *)(a2 + 128) >= 8uLL )
          v79 = *v54;
        v80 = *(_QWORD *)(a2 + 120);
        v119.m128i_i64[0] = v79;
        v119.m128i_i64[1] = v80;
        v218 = v119;
        v81 = a2 + 72;
        if ( *(_QWORD *)(a2 + 96) >= 8uLL )
          v81 = *v51;
        v82 = *(_QWORD *)(a2 + 88);
        v119.m128i_i64[0] = v81;
        v119.m128i_i64[1] = v82;
        v219 = v119;
        LOBYTE(v76) = *(_WORD *)(a2 + 6) == 0;
        Microsoft::Diagnostics::SettingsManager::UnregisterSettingsEndpoint(
          v122,
          (unsigned int)&v219,
          (unsigned int)&v218,
          (_DWORD)v76,
          6);
        *v130 = 1;
        Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v242);
        std::wstring::_Tidy_deallocate((__int64)v240);
        std::wstring::_Tidy_deallocate((__int64)v226);
        std::wstring::_Tidy_deallocate((__int64)pwsz);
        std::wstring::_Tidy_deallocate((__int64)pszPathOut);
        AutoDeleteFile::Close((AutoDeleteFile *)&v109);
        if ( (char *)hObject - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
          CloseHandle(hObject);
LABEL_172:
        std::wstring::_Tidy_deallocate((__int64)pszPathIn);
        std::wstring::_Tidy_deallocate((__int64)&lpFileName);
        return 0LL;
      }
    }
    *(_QWORD *)(a2 + 24) = *v121;
    *(_WORD *)(a2 + 1) = 0;
    v119.m128i_i64[0] = v122;
    v119.m128i_i64[1] = a2;
    v137 = v119;
    v138 = 1;
    v118 = 15;
    v220 = *(__m128i *)&off_180267BC0;
    Microsoft::Diagnostics::SettingsManager::GetSetting(v122, &v220, &v118);
    v83 = v226;
    if ( v228 >= 8 )
      v83 = (LPCWSTR *)v226[0];
    *(_QWORD *)&v172 = v83;
    *((_QWORD *)&v172 + 1) = v227;
    v221 = v172;
    Microsoft::Diagnostics::SettingsDownloader::ProcessETagAndRefreshInterval(
      *(unsigned __int16 *)(v122 + 8),
      (unsigned int)&v221,
      HIDWORD(v108),
      v118,
      a2);
    v84 = 0;
    if ( v227 )
    {
      v85 = v105;
      if ( v105 != 304 && v105 != 204 )
      {
LABEL_138:
        if ( v85 == 200 )
        {
          v88 = *(_BYTE *)(a2 + 4) != 0;
          v89 = pszPathIn;
          if ( v239 >= 8 )
            v89 = (PCWSTR *)pszPathIn[0];
          *(_QWORD *)&v173 = v89;
          *((_QWORD *)&v173 + 1) = v238;
          *(_OWORD *)v222 = v173;
          v90 = &lpFileName;
          if ( v233 >= 8 )
            v90 = (__int128 *)lpFileName;
          *(_QWORD *)&v174 = v90;
          *((_QWORD *)&v174 + 1) = v232;
          *(_OWORD *)v223 = v174;
          LOBYTE(v84) = *(_WORD *)(a2 + 6) == 0;
          v91 = Microsoft::Diagnostics::SettingsDownloader::PersistDownload(
                  v84,
                  v88,
                  (int)v223,
                  (int)v222,
                  (AutoDeleteFile *)&v109);
          v75 = v91;
          if ( v91 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x7E7,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
              (const char *)(unsigned int)v91);
            v138 = 0;
            lambda_926bc6d45785ba66bd437f44b3084881_::operator()((Microsoft::Diagnostics::SettingsEndpoint **)&v137);
            Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v242);
            std::wstring::_Tidy_deallocate((__int64)v240);
            std::wstring::_Tidy_deallocate((__int64)v226);
            std::wstring::_Tidy_deallocate((__int64)pwsz);
            std::wstring::_Tidy_deallocate((__int64)pszPathOut);
            AutoDeleteFile::Close((AutoDeleteFile *)&v109);
            if ( (char *)hObject - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
              CloseHandle(hObject);
            goto LABEL_108;
          }
          v92 = &lpFileName;
          if ( v233 >= 8 )
            v92 = (__int128 *)lpFileName;
          v93 = v232;
          GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
          v94 = SystemTimeAsFileTime;
          *(_BYTE *)a2 = 1;
          *(_FILETIME *)(a2 + 32) = v94;
          std::wstring::assign((char *)(a2 + 40), v92, v93);
          *v130 = 1;
          if ( hProvider > 5u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x200uLL) )
          {
            v95 = *(_QWORD *)(a2 + 88);
            if ( *(_QWORD *)(a2 + 96) >= 8uLL )
              v51 = (__int64 *)*v51;
            v251 = v254;
            v252 = 2LL;
            v253 = v51;
            v254[0] = 2 * v95;
            v254[1] = 0;
            v96 = *(_QWORD *)(a2 + 120);
            if ( *(_QWORD *)(a2 + 128) >= 8uLL )
              v54 = (__int64 *)*v54;
            v255 = v258;
            v256 = 2LL;
            v257 = v54;
            v258[0] = 2 * v96;
            v258[1] = 0;
            v97 = *(_QWORD *)(a2 + 152);
            v98 = (char *)(a2 + 136);
            v99 = a2 + 136;
            if ( *(_QWORD *)(a2 + 160) >= 8uLL )
              v99 = *(_QWORD *)v98;
            v259 = v262;
            v260 = 2LL;
            v261 = v99;
            v262[0] = 2 * v97;
            v262[1] = 0;
            v100 = (const WCHAR *)v226;
            if ( v228 >= 8 )
              v100 = v226[0];
            TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v263, v100);
            TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802ADD4E, v101, v102, 9u, (EVENT_DATA_DESCRIPTOR *)v250);
          }
          else
          {
            v98 = (char *)(a2 + 136);
          }
          if ( v227 )
          {
            v103 = v226;
            if ( v228 >= 8 )
              v103 = (LPCWSTR *)v226[0];
            std::wstring::assign(v98, v103, v227);
            v104 = pwsz;
            if ( si128.m128i_i64[1] >= 8uLL )
              v104 = (LPCWSTR *)pwsz[0];
            std::wstring::assign((char *)(a2 + 168), v104, si128.m128i_u64[0]);
          }
          v138 = 0;
          lambda_926bc6d45785ba66bd437f44b3084881_::operator()((Microsoft::Diagnostics::SettingsEndpoint **)&v137);
          Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v242);
          std::wstring::_Tidy_deallocate((__int64)v240);
          std::wstring::_Tidy_deallocate((__int64)v226);
          std::wstring::_Tidy_deallocate((__int64)pwsz);
          std::wstring::_Tidy_deallocate((__int64)pszPathOut);
          AutoDeleteFile::Close((AutoDeleteFile *)&v109);
          if ( (char *)hObject - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
            CloseHandle(hObject);
        }
        else
        {
          v138 = 0;
          lambda_926bc6d45785ba66bd437f44b3084881_::operator()((Microsoft::Diagnostics::SettingsEndpoint **)&v137);
          Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v242);
          std::wstring::_Tidy_deallocate((__int64)v240);
          std::wstring::_Tidy_deallocate((__int64)v226);
          std::wstring::_Tidy_deallocate((__int64)pwsz);
          std::wstring::_Tidy_deallocate((__int64)pszPathOut);
          AutoDeleteFile::Close((AutoDeleteFile *)&v109);
          if ( (char *)hObject - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
            CloseHandle(hObject);
        }
        goto LABEL_172;
      }
      v86 = v226;
      if ( v228 >= 8 )
        v86 = (LPCWSTR *)v226[0];
      std::wstring::assign((char *)(a2 + 136), v86, v227);
      v87 = pwsz;
      if ( si128.m128i_i64[1] >= 8uLL )
        v87 = (LPCWSTR *)pwsz[0];
      std::wstring::assign((char *)(a2 + 168), v87, si128.m128i_u64[0]);
      v84 = 0;
    }
    v85 = v105;
    goto LABEL_138;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x805,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
                           v26);
  }
  return result;
}
