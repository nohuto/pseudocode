/*
 * XREFs of ?UploadEventBuffer@AsimovHttpClient@Diagnostics@Microsoft@@QEAAJAEBUUploadEventBufferHeaders@123@VNetworkCost@23@AEBV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@KVcancellation_token@Concurrency@@AEAV?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@7@@Z @ 0x1800744AC
 * Callers:
 *     ?UploadBuffer@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAA_NAEAUEndpointTypeState@23@AEBUReadResult@23@VNetworkCost@23@Vcancellation_token@Concurrency@@PEAVTenant@23@@Z @ 0x18006DD78 (-UploadBuffer@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAA_NAEAUEndpointTypeState@23@AEBURea.c)
 * Callees:
 *     ??1?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@XZ @ 0x180002A50 (--1-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@XZ.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolTimer@USystemThreadPoolMethods@details@wil@@$0A@@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_TP_TIMER@@@Z @ 0x180003540 (-reset@-$unique_storage@U-$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1-Destroy@-$DestroyThread.c)
 *     ??0CustomRequestFieldData@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800037F0 (--0CustomRequestFieldData@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000406C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000B554 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     ?GetProxyServer@SystemStateManager@Diagnostics@Microsoft@@QEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x180014B68 (-GetProxyServer@SystemStateManager@Diagnostics@Microsoft@@QEAA-AV-$basic_string@_WU-$char_traits.c)
 *     ?UpdateProxyConfig@SystemStateManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@J@Z @ 0x180014BEC (-UpdateProxyConfig@SystemStateManager@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$char.c)
 *     ?GetNetworkImpersonationToken@UserManager@Diagnostics@Microsoft@@SA?AV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@XZ @ 0x180015BA4 (-GetNetworkImpersonationToken@UserManager@Diagnostics@Microsoft@@SA-AV-$unique_any_t@V-$unique_s.c)
 *     ?DoSynchronousHttpRequest@HttpSessionManager@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0VNetworkCost@23@_NVHttpMethod@23@0AEBV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@5@0K00PEAXPEAUISequentialStream@@AEBVcancellation_token@Concurrency@@PEAUHttpTimeouts@23@AEAV?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@5@@Z @ 0x1800279BC (-DoSynchronousHttpRequest@HttpSessionManager@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@_W.c)
 *     ?CleanupThreadpoolTimer@OsEvents@Diagnostics@Microsoft@@CAXAEAU_TP_TIMER@@@Z @ 0x18003B750 (-CleanupThreadpoolTimer@OsEvents@Diagnostics@Microsoft@@CAXAEAU_TP_TIMER@@@Z.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV01@@Z @ 0x180041B78 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??0?$basic_string_view@_WU?$char_traits@_W@std@@@std@@QEAA@QEB_W@Z @ 0x180041C44 (--0-$basic_string_view@_WU-$char_traits@_W@std@@@std@@QEAA@QEB_W@Z.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180041E38 (--1-$unique_any_t@V-$unique_storage@U-$handle_invalid_resource_policy@P6AHPEAX@Z$1-CloseHandle@@.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180041FF0 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x18004205C (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ?IsSystemStateManagerReady@LifetimeManager@Diagnostics@Microsoft@@QEBA_NXZ @ 0x180043758 (-IsSystemStateManagerReady@LifetimeManager@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180043770 (-IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV-$basic_string_view@_WU-$char_trait.c)
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180045C44 (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?empty@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA_NXZ @ 0x180045DD4 (-empty@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA_NXZ.c)
 *     _TlgCreateSz @ 0x180046B50 (_TlgCreateSz.c)
 *     _TlgCreateWsz @ 0x180046B88 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x180046C5C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046C84 (_TlgWrite.c)
 *     ??0ThreadMonitor@UtcWatchdog@Diagnostics@Microsoft@@QEAA@KVExternalHangBucket@EnumDetails@23@AEBU_CONTEXT@@@Z @ 0x1800531D0 (--0ThreadMonitor@UtcWatchdog@Diagnostics@Microsoft@@QEAA@KVExternalHangBucket@EnumDetails@23@AEB.c)
 *     ??1ThreadMonitor@UtcWatchdog@Diagnostics@Microsoft@@QEAA@XZ @ 0x180053DF0 (--1ThreadMonitor@UtcWatchdog@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??1cancellation_token@Concurrency@@QEAA@XZ @ 0x180053F3C (--1cancellation_token@Concurrency@@QEAA@XZ.c)
 *     ??$?0PEA_WX@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@PEA_W0AEBV?$allocator@_W@1@@Z @ 0x180057728 (--$-0PEA_WX@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@PEA_W0AEBV-$all.c)
 *     ??$_UIntegral_to_buff@_W_K@std@@YAPEA_WPEA_W_K@Z @ 0x180058628 (--$_UIntegral_to_buff@_W_K@std@@YAPEA_WPEA_W_K@Z.c)
 *     ??0TimedCancellationTokenSource@Diagnostics@Microsoft@@QEAA@Vcancellation_token@Concurrency@@@Z @ 0x18007321C (--0TimedCancellationTokenSource@Diagnostics@Microsoft@@QEAA@Vcancellation_token@Concurrency@@@Z.c)
 *     ??1TimedCancellationTokenSource@Diagnostics@Microsoft@@QEAA@XZ @ 0x180073308 (--1TimedCancellationTokenSource@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??4?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x18007338C (--4-$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ?AddRequestHeader@AsimovHttpClient@Diagnostics@Microsoft@@CAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@1@Z @ 0x180073408 (-AddRequestHeader@AsimovHttpClient@Diagnostics@Microsoft@@CAXAEAV-$basic_string@_WU-$char_traits.c)
 *     ?Backoff@AsimovHttpClient@Diagnostics@Microsoft@@AEAAXVNetworkCost@23@_N1K@Z @ 0x1800734A0 (-Backoff@AsimovHttpClient@Diagnostics@Microsoft@@AEAAXVNetworkCost@23@_N1K@Z.c)
 *     ?FileTimeToMillisecond8601@Time@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@@Z @ 0x180073610 (-FileTimeToMillisecond8601@Time@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_trait.c)
 *     ?GenerateClientVersionString@AsimovHttpClient@Diagnostics@Microsoft@@CA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x180073924 (-GenerateClientVersionString@AsimovHttpClient@Diagnostics@Microsoft@@CA-AV-$basic_string@_WU-$ch.c)
 *     ?FreeNetworkAvailable@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ @ 0x180097CD4 (-FreeNetworkAvailable@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ??1?$DynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800B8298 (--1-$DynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?CreateOneSettingsConfig@?$DynamicConfig@K@Diagnostics@Microsoft@@SA?AV123@AEBKV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N@Z @ 0x1800B89A0 (-CreateOneSettingsConfig@-$DynamicConfig@K@Diagnostics@Microsoft@@SA-AV123@AEBKV-$basic_string_v.c)
 *     ?Get@?$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ @ 0x1800B93FC (-Get@-$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ.c)
 */

// Hidden C++ exception states: #wind=17
__int64 __fastcall Microsoft::Diagnostics::AsimovHttpClient::UploadEventBuffer(
        __int64 a1,
        __int64 a2,
        char a3,
        _QWORD *a4,
        char a5,
        Concurrency::cancellation_token *a6,
        _QWORD *a7)
{
  Concurrency::cancellation_token *v10; // r15
  _QWORD *v11; // r13
  const GUID *v12; // r8
  const GUID *v13; // r9
  ULONGLONG v14; // r12
  ULONGLONG TickCount64; // rax
  __int64 result; // rax
  _WORD *v17; // rax
  _QWORD *v18; // rax
  const wchar_t *v19; // rdx
  _QWORD *ClientVersionString; // rax
  _QWORD *v21; // rcx
  const wchar_t *v22; // rdx
  _QWORD *v23; // rcx
  const wchar_t *v24; // rdx
  _QWORD *v25; // rcx
  const wchar_t *v26; // rdx
  _QWORD *v27; // rcx
  const wchar_t *v28; // rdx
  _QWORD *v29; // rcx
  const wchar_t *v30; // rdx
  _QWORD *v31; // rcx
  __int64 v32; // rax
  char v33; // r12
  __int64 v34; // rcx
  __int64 v35; // rcx
  __int64 v36; // rcx
  __int64 v37; // rcx
  __int64 v38; // rdx
  __int64 v39; // r8
  const GUID *v40; // r9
  __int64 ProxyServer; // rax
  _CONTEXT *v42; // rdi
  _TP_TIMER *v43; // rax
  const char *v44; // r9
  __int64 v45; // rcx
  _QWORD *v46; // rcx
  char v47; // r8
  __int64 v48; // rdx
  __int64 v49; // r8
  const WCHAR *v50; // rdx
  const WCHAR *v51; // rdx
  const CHAR *v52; // rdx
  LPCGUID v53; // r8
  LPCGUID v54; // r9
  unsigned int v55; // ebx
  const char *v56; // r9
  int v57; // edx
  int v58; // [rsp+48h] [rbp-A70h]
  int v59; // [rsp+68h] [rbp-A50h]
  int v60; // [rsp+90h] [rbp-A28h] BYREF
  char v61; // [rsp+94h] [rbp-A24h]
  unsigned int v62; // [rsp+98h] [rbp-A20h] BYREF
  int v63; // [rsp+9Ch] [rbp-A1Ch] BYREF
  int v64; // [rsp+A0h] [rbp-A18h] BYREF
  int v65; // [rsp+A4h] [rbp-A14h] BYREF
  int v66; // [rsp+A8h] [rbp-A10h] BYREF
  __int64 v67; // [rsp+B0h] [rbp-A08h] BYREF
  void *v68; // [rsp+B8h] [rbp-A00h] BYREF
  std::_Ref_count_base *v69[2]; // [rsp+C0h] [rbp-9F8h] BYREF
  __int64 *pv; // [rsp+D0h] [rbp-9E8h] BYREF
  PTP_TIMER pti; // [rsp+D8h] [rbp-9E0h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+E0h] [rbp-9D8h] BYREF
  __int64 v73; // [rsp+E8h] [rbp-9D0h] BYREF
  _FILETIME pftDueTime; // [rsp+F0h] [rbp-9C8h] BYREF
  _DWORD v75[4]; // [rsp+F8h] [rbp-9C0h] BYREF
  _QWORD *v76; // [rsp+108h] [rbp-9B0h]
  Concurrency::cancellation_token *v77; // [rsp+110h] [rbp-9A8h]
  __int64 v78; // [rsp+118h] [rbp-9A0h] BYREF
  char v79; // [rsp+120h] [rbp-998h] BYREF
  __int128 v80; // [rsp+130h] [rbp-988h] BYREF
  __int128 v81; // [rsp+140h] [rbp-978h] BYREF
  __int128 v82; // [rsp+150h] [rbp-968h] BYREF
  __int128 v83; // [rsp+160h] [rbp-958h] BYREF
  __int128 v84; // [rsp+170h] [rbp-948h] BYREF
  __int128 v85; // [rsp+180h] [rbp-938h] BYREF
  __int128 v86; // [rsp+190h] [rbp-928h] BYREF
  __int128 v87; // [rsp+1A0h] [rbp-918h] BYREF
  __int128 v88; // [rsp+1B0h] [rbp-908h] BYREF
  __int128 v89; // [rsp+1C0h] [rbp-8F8h] BYREF
  __int128 v90; // [rsp+1D0h] [rbp-8E8h] BYREF
  __int128 v91; // [rsp+1E0h] [rbp-8D8h] BYREF
  __int128 v92; // [rsp+1F0h] [rbp-8C8h] BYREF
  __int128 v93; // [rsp+200h] [rbp-8B8h] BYREF
  __int128 v94; // [rsp+210h] [rbp-8A8h] BYREF
  __int128 v95; // [rsp+220h] [rbp-898h] BYREF
  __int128 v96; // [rsp+230h] [rbp-888h] BYREF
  __int128 v97; // [rsp+240h] [rbp-878h] BYREF
  __int128 v98; // [rsp+250h] [rbp-868h] BYREF
  __int128 v99; // [rsp+260h] [rbp-858h] BYREF
  __int128 v100; // [rsp+270h] [rbp-848h] BYREF
  __int128 v101; // [rsp+280h] [rbp-838h] BYREF
  __int128 v102; // [rsp+290h] [rbp-828h] BYREF
  __int128 v103; // [rsp+2A0h] [rbp-818h] BYREF
  __int128 v104; // [rsp+2B0h] [rbp-808h] BYREF
  __int128 v105; // [rsp+2C0h] [rbp-7F8h] BYREF
  __int128 v106; // [rsp+2D0h] [rbp-7E8h] BYREF
  __int128 v107; // [rsp+2E0h] [rbp-7D8h] BYREF
  __int128 v108; // [rsp+2F0h] [rbp-7C8h] BYREF
  __int128 v109; // [rsp+300h] [rbp-7B8h] BYREF
  __int128 v110; // [rsp+310h] [rbp-7A8h] BYREF
  __int128 v111; // [rsp+320h] [rbp-798h] BYREF
  _BYTE v112[16]; // [rsp+330h] [rbp-788h] BYREF
  __int128 v113; // [rsp+340h] [rbp-778h] BYREF
  __int64 v114; // [rsp+350h] [rbp-768h]
  __int64 v115; // [rsp+358h] [rbp-760h] BYREF
  __int64 v116; // [rsp+368h] [rbp-750h] BYREF
  __int64 v117; // [rsp+378h] [rbp-740h] BYREF
  __int64 v118; // [rsp+388h] [rbp-730h] BYREF
  __int64 v119; // [rsp+398h] [rbp-720h] BYREF
  __int64 v120; // [rsp+3A8h] [rbp-710h] BYREF
  __int64 v121; // [rsp+3B8h] [rbp-700h] BYREF
  __int64 v122; // [rsp+3C8h] [rbp-6F0h] BYREF
  __int64 v123; // [rsp+3D8h] [rbp-6E0h] BYREF
  __int64 v124; // [rsp+3E8h] [rbp-6D0h] BYREF
  __int64 v125; // [rsp+3F8h] [rbp-6C0h] BYREF
  __int64 v126; // [rsp+408h] [rbp-6B0h] BYREF
  __int64 v127; // [rsp+418h] [rbp-6A0h] BYREF
  __int64 v128; // [rsp+428h] [rbp-690h] BYREF
  __int64 v129; // [rsp+438h] [rbp-680h] BYREF
  __int64 v130; // [rsp+448h] [rbp-670h] BYREF
  __int64 v131; // [rsp+458h] [rbp-660h] BYREF
  __int64 v132; // [rsp+468h] [rbp-650h] BYREF
  __int64 v133; // [rsp+478h] [rbp-640h] BYREF
  __int64 v134; // [rsp+488h] [rbp-630h] BYREF
  __int64 v135; // [rsp+498h] [rbp-620h] BYREF
  __int64 v136; // [rsp+4A8h] [rbp-610h] BYREF
  __int64 v137; // [rsp+4B8h] [rbp-600h] BYREF
  __int64 v138; // [rsp+4C8h] [rbp-5F0h] BYREF
  __int64 v139; // [rsp+4D8h] [rbp-5E0h] BYREF
  __int64 v140; // [rsp+4E8h] [rbp-5D0h] BYREF
  __int64 v141; // [rsp+4F8h] [rbp-5C0h] BYREF
  __int64 v142; // [rsp+508h] [rbp-5B0h] BYREF
  __int64 v143; // [rsp+518h] [rbp-5A0h] BYREF
  __int64 v144; // [rsp+528h] [rbp-590h] BYREF
  __int64 v145; // [rsp+538h] [rbp-580h] BYREF
  __int64 v146; // [rsp+548h] [rbp-570h] BYREF
  LPCWSTR pwsz[4]; // [rsp+558h] [rbp-560h] BYREF
  _OWORD v148[2]; // [rsp+578h] [rbp-540h] BYREF
  _QWORD v149[4]; // [rsp+598h] [rbp-520h] BYREF
  _QWORD pszDest[4]; // [rsp+5B8h] [rbp-500h] BYREF
  _BYTE v151[32]; // [rsp+5D8h] [rbp-4E0h] BYREF
  _BYTE v152[40]; // [rsp+5F8h] [rbp-4C0h] BYREF
  _BYTE v153[224]; // [rsp+620h] [rbp-498h] BYREF
  _BYTE v154[224]; // [rsp+700h] [rbp-3B8h] BYREF
  _BYTE v155[224]; // [rsp+7E0h] [rbp-2D8h] BYREF
  _BYTE v156[224]; // [rsp+8C0h] [rbp-1F8h] BYREF
  _BYTE v157[32]; // [rsp+9A0h] [rbp-118h] BYREF
  _BYTE v158[16]; // [rsp+9C0h] [rbp-F8h] BYREF
  int *v159; // [rsp+9D0h] [rbp-E8h]
  __int64 v160; // [rsp+9D8h] [rbp-E0h]
  _BYTE v161[16]; // [rsp+9E0h] [rbp-D8h] BYREF
  _BYTE v162[16]; // [rsp+9F0h] [rbp-C8h] BYREF
  char *v163; // [rsp+A00h] [rbp-B8h]
  __int64 v164; // [rsp+A08h] [rbp-B0h]
  int *v165; // [rsp+A10h] [rbp-A8h]
  __int64 v166; // [rsp+A18h] [rbp-A0h]
  _BYTE pData[74]; // [rsp+A20h] [rbp-98h] BYREF
  _WORD v168[3]; // [rsp+A6Ah] [rbp-4Eh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+AB8h] [rbp+0h]

  v114 = -2LL;
  v76 = a4;
  v10 = a6;
  v77 = a6;
  v11 = a7;
  if ( hProvider > 5u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x1000uLL) )
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802DA118, v12, v13, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
  if ( a3 == 1 )
    v14 = *(_QWORD *)(a1 + 152);
  else
    v14 = *(_QWORD *)(a1 + 144);
  TickCount64 = GetTickCount64();
  if ( v14 <= TickCount64 )
  {
    try
    {
      std::wstring::wstring((__int64)pwsz);
      GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
      v17 = std::_UIntegral_to_buff<wchar_t,unsigned __int64>(v168, *(_QWORD *)&SystemTimeAsFileTime);
      std::wstring::wstring((__int64)v149, v17, v168);
      v80 = *(_OWORD *)std::wstring::operator std::wstring_view(v149, &v146);
      v18 = Microsoft::Diagnostics::Utils::Time::FileTimeToMillisecond8601(pszDest, &v80);
      v81 = *(_OWORD *)std::wstring::operator std::wstring_view(v18, &v115);
      v19 = L"Upload-Time";
      if ( !*(_BYTE *)(a1 + 136) )
        v19 = L"X-UploadTime";
      v82 = *(_OWORD *)std::wstring_view::basic_string_view<wchar_t,std::char_traits<wchar_t>>(&v116, (__int64)v19);
      Microsoft::Diagnostics::AsimovHttpClient::AddRequestHeader(
        (void **)pwsz,
        (const void **)&v82,
        (const void **)&v81);
      std::wstring::~wstring((__int64)pszDest);
      if ( *(_BYTE *)(a1 + 136) )
      {
        v83 = *(_OWORD *)std::wstring::operator std::wstring_view((_QWORD *)(a2 + 32), &v117);
        v84 = *(_OWORD *)std::wstring_view::basic_string_view<wchar_t,std::char_traits<wchar_t>>(
                           &v118,
                           (__int64)L"Reliability-Mode");
        Microsoft::Diagnostics::AsimovHttpClient::AddRequestHeader(
          (void **)pwsz,
          (const void **)&v84,
          (const void **)&v83);
        ClientVersionString = (_QWORD *)Microsoft::Diagnostics::AsimovHttpClient::GenerateClientVersionString((__int64)v151);
        v85 = *(_OWORD *)std::wstring::operator std::wstring_view(ClientVersionString, &v119);
        v86 = *(_OWORD *)std::wstring_view::basic_string_view<wchar_t,std::char_traits<wchar_t>>(
                           &v120,
                           (__int64)L"Client-Version");
        Microsoft::Diagnostics::AsimovHttpClient::AddRequestHeader(
          (void **)pwsz,
          (const void **)&v86,
          (const void **)&v85);
        std::wstring::~wstring((__int64)v151);
        v87 = *(_OWORD *)std::wstring::operator std::wstring_view((_QWORD *)(a2 + 64), &v121);
        v88 = *(_OWORD *)std::wstring_view::basic_string_view<wchar_t,std::char_traits<wchar_t>>(
                           &v122,
                           (__int64)L"ApiKey");
        Microsoft::Diagnostics::AsimovHttpClient::AddRequestHeader(
          (void **)pwsz,
          (const void **)&v88,
          (const void **)&v87);
      }
      if ( !std::wstring::empty(a2) )
      {
        v89 = *(_OWORD *)std::wstring::operator std::wstring_view(v21, &v123);
        v22 = L"AuthMsaDeviceTicket";
        if ( !*(_BYTE *)(a1 + 136) )
          v22 = L"X-AuthMsaDeviceTicket";
        v90 = *(_OWORD *)std::wstring_view::basic_string_view<wchar_t,std::char_traits<wchar_t>>(&v124, (__int64)v22);
        Microsoft::Diagnostics::AsimovHttpClient::AddRequestHeader(
          (void **)pwsz,
          (const void **)&v90,
          (const void **)&v89);
      }
      if ( !std::wstring::empty(a2 + 128) )
      {
        v91 = *(_OWORD *)std::wstring::operator std::wstring_view(v23, &v125);
        v24 = L"AuthXToken";
        if ( !*(_BYTE *)(a1 + 136) )
          v24 = L"X-AuthXToken";
        v92 = *(_OWORD *)std::wstring_view::basic_string_view<wchar_t,std::char_traits<wchar_t>>(&v126, (__int64)v24);
        Microsoft::Diagnostics::AsimovHttpClient::AddRequestHeader(
          (void **)pwsz,
          (const void **)&v92,
          (const void **)&v91);
      }
      if ( !std::wstring::empty(a2 + 96) )
      {
        v93 = *(_OWORD *)std::wstring::operator std::wstring_view(v25, &v127);
        v26 = L"Tickets";
        if ( !*(_BYTE *)(a1 + 136) )
          v26 = L"X-Tickets";
        v94 = *(_OWORD *)std::wstring_view::basic_string_view<wchar_t,std::char_traits<wchar_t>>(&v128, (__int64)v26);
        Microsoft::Diagnostics::AsimovHttpClient::AddRequestHeader(
          (void **)pwsz,
          (const void **)&v94,
          (const void **)&v93);
      }
      if ( !std::wstring::empty(a2 + 160) )
      {
        v95 = *(_OWORD *)std::wstring::operator std::wstring_view(v27, &v129);
        v28 = L"Aad-Token";
        if ( !*(_BYTE *)(a1 + 136) )
          v28 = L"X-Aad-Token";
        v96 = *(_OWORD *)std::wstring_view::basic_string_view<wchar_t,std::char_traits<wchar_t>>(&v130, (__int64)v28);
        Microsoft::Diagnostics::AsimovHttpClient::AddRequestHeader(
          (void **)pwsz,
          (const void **)&v96,
          (const void **)&v95);
      }
      if ( !std::wstring::empty(a2 + 192) )
      {
        v97 = *(_OWORD *)std::wstring::operator std::wstring_view(v29, &v131);
        v30 = L"AadDeviceToken";
        if ( !*(_BYTE *)(a1 + 136) )
          v30 = L"X-AadDeviceToken";
        v98 = *(_OWORD *)std::wstring_view::basic_string_view<wchar_t,std::char_traits<wchar_t>>(&v132, (__int64)v30);
        Microsoft::Diagnostics::AsimovHttpClient::AddRequestHeader(
          (void **)pwsz,
          (const void **)&v98,
          (const void **)&v97);
      }
      if ( !std::wstring::empty(a2 + 224) )
      {
        v99 = *(_OWORD *)std::wstring::operator std::wstring_view(v31, &v133);
        v100 = *(_OWORD *)std::wstring_view::basic_string_view<wchar_t,std::char_traits<wchar_t>>(
                            &v134,
                            (__int64)L"Custom-Request-Field");
        Microsoft::Diagnostics::AsimovHttpClient::AddRequestHeader(
          (void **)pwsz,
          (const void **)&v100,
          (const void **)&v99);
      }
      v32 = *(_QWORD *)v10;
      if ( *(_QWORD *)v10 )
        _InterlockedIncrement((volatile signed __int32 *)(v32 + 8));
      v73 = v32;
      Microsoft::Diagnostics::TimedCancellationTokenSource::TimedCancellationTokenSource(
        &v78,
        (Concurrency::cancellation_token *)&v73);
      v33 = Microsoft::Diagnostics::SystemStateManager::FreeNetworkAvailable(xmmword_1803863F0);
      *(_OWORD *)v69 = 0LL;
      v64 = 60000;
      v101 = *(_OWORD *)std::wstring_view::basic_string_view<wchar_t,std::char_traits<wchar_t>>(
                          &v135,
                          (__int64)L"UploadResolveTimeout");
      v34 = Microsoft::Diagnostics::DynamicConfig<unsigned long>::CreateOneSettingsConfig(v154, &v64, &v101, 0LL);
      v75[0] = Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get(v34);
      Microsoft::Diagnostics::DynamicConfig<unsigned long>::~DynamicConfig<unsigned long>((struct Microsoft::Diagnostics::ISettingReceiver *)v154);
      v65 = 60000;
      v102 = *(_OWORD *)std::wstring_view::basic_string_view<wchar_t,std::char_traits<wchar_t>>(
                          &v136,
                          (__int64)L"UploadConnectTimeout");
      v35 = Microsoft::Diagnostics::DynamicConfig<unsigned long>::CreateOneSettingsConfig(v155, &v65, &v102, 0LL);
      v75[1] = Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get(v35);
      Microsoft::Diagnostics::DynamicConfig<unsigned long>::~DynamicConfig<unsigned long>((struct Microsoft::Diagnostics::ISettingReceiver *)v155);
      v66 = 30000;
      v103 = *(_OWORD *)std::wstring_view::basic_string_view<wchar_t,std::char_traits<wchar_t>>(
                          &v137,
                          (__int64)L"UploadSendTimeout");
      v36 = Microsoft::Diagnostics::DynamicConfig<unsigned long>::CreateOneSettingsConfig(v156, &v66, &v103, 0LL);
      v75[2] = Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get(v36);
      Microsoft::Diagnostics::DynamicConfig<unsigned long>::~DynamicConfig<unsigned long>((struct Microsoft::Diagnostics::ISettingReceiver *)v156);
      v62 = 30000;
      v104 = *(_OWORD *)std::wstring_view::basic_string_view<wchar_t,std::char_traits<wchar_t>>(
                          &v138,
                          (__int64)L"UploadReceiveTimeout");
      v37 = Microsoft::Diagnostics::DynamicConfig<unsigned long>::CreateOneSettingsConfig(v153, &v62, &v104, 0LL);
      v75[3] = Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get(v37);
      Microsoft::Diagnostics::DynamicConfig<unsigned long>::~DynamicConfig<unsigned long>((struct Microsoft::Diagnostics::ISettingReceiver *)v153);
      Microsoft::Diagnostics::CustomRequestFieldData::CustomRequestFieldData((Microsoft::Diagnostics::CustomRequestFieldData *)v148);
      if ( Microsoft::Diagnostics::LifetimeManager::IsSystemStateManagerReady((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager) )
      {
        ProxyServer = Microsoft::Diagnostics::SystemStateManager::GetProxyServer(
                        (__int64)xmmword_1803863F0,
                        (__int64)v152);
        std::wstring::operator=(v148, ProxyServer);
        std::wstring::~wstring((__int64)v152);
      }
      Microsoft::Diagnostics::UserManager::GetNetworkImpersonationToken(&v68, v38, v39, v40);
      v60 = 0;
      v42 = (_CONTEXT *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index) + 32LL);
      RtlCaptureContext(v42);
      v61 = 4;
      Microsoft::Diagnostics::UtcWatchdog::ThreadMonitor::ThreadMonitor((__int64)v112, 0x927C0u, 4, v42);
      pv = (__int64 *)&v79;
      pti = 0LL;
      v43 = CreateThreadpoolTimer(
              (PTP_TIMER_CALLBACK)Microsoft::Diagnostics::Utils::Os::MethodToTpTimerCallbackAdapter<Microsoft::Diagnostics::TimedCancellationTokenSource::TimedCancellationTokenUsage,&private: void Microsoft::Diagnostics::TimedCancellationTokenSource::TimedCancellationTokenUsage::OnTimerExpire(void)>,
              &pv,
              0LL);
      if ( !v43 )
      {
        wil::details::in1diag3::Throw_GetLastError(
          retaddr,
          (void *)0x1E,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\TimedCancellationTokenSource.h",
          v44);
        JUMPOUT(0x18007527ALL);
      }
      wil::details::unique_storage<wil::details::resource_policy<_TP_TIMER *,void (*)(_TP_TIMER *),&public: static void wil::details::DestroyThreadPoolTimer<wil::details::SystemThreadPoolMethods,0>::Destroy(_TP_TIMER *),wistd::integral_constant<unsigned __int64,0>,_TP_TIMER *,_TP_TIMER *,0,std::nullptr_t>>::reset(
        &pti,
        v43);
      pftDueTime = (_FILETIME)-3000000000LL;
      SetThreadpoolTimer(pti, &pftDueTime, 0, 0);
      v45 = *pv;
      v67 = v45;
      if ( v45 == 2 )
      {
        v67 = 0LL;
        v45 = 0LL;
      }
      if ( v45 )
        _InterlockedIncrement((volatile signed __int32 *)(v45 + 8));
      v105 = *(_OWORD *)&off_1802969C8;
      Microsoft::Diagnostics::Utils::General::IsTestHookEnabled(&v105);
      v106 = *(_OWORD *)std::wstring::operator std::wstring_view(qword_180387200, &v139);
      v107 = *(_OWORD *)std::wstring::operator std::wstring_view(v46, &v140);
      v108 = *(_OWORD *)std::wstring::operator std::wstring_view(v148, &v141);
      v109 = *(_OWORD *)std::wstring::operator std::wstring_view(pwsz, &v142);
      v110 = *(_OWORD *)std::wstring::operator std::wstring_view((_QWORD *)(a1 + 40), &v143);
      v111 = *(_OWORD *)std::wstring::operator std::wstring_view((_QWORD *)(a1 + 72), &v144);
      v60 = Microsoft::Diagnostics::HttpSessionManager::DoSynchronousHttpRequest(
              (gsl::details *)(a1 + 1984),
              (__int64)&v111,
              (__int64)&v110,
              a3,
              v47,
              1,
              (__int64)&v109,
              v76,
              (__int64)&v108,
              v58,
              (__int64)&v107,
              (__int64)&v106,
              (char)v68,
              v59,
              (__int64)&v67,
              (char)v75,
              v69);
      Concurrency::cancellation_token::~cancellation_token((Concurrency::cancellation_token *)&v67);
      if ( pti )
        Microsoft::Diagnostics::OsEvents::CleanupThreadpoolTimer(pti);
      Microsoft::Diagnostics::UtcWatchdog::ThreadMonitor::~ThreadMonitor(
        (Microsoft::Diagnostics::UtcWatchdog::ThreadMonitor *)v112,
        v48,
        v49);
      if ( Microsoft::Diagnostics::LifetimeManager::IsSystemStateManagerReady((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager) )
      {
        v113 = *(_OWORD *)std::wstring::operator std::wstring_view(v148, &v145);
        Microsoft::Diagnostics::SystemStateManager::UpdateProxyConfig((__int64)xmmword_1803863F0, &v113);
      }
      if ( hProvider > 5u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x1000uLL) )
      {
        v50 = (const WCHAR *)pwsz;
        if ( pwsz[3] >= (LPCWSTR)8 )
          v50 = pwsz[0];
        TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v158, v50);
        v51 = (const WCHAR *)v69[0];
        if ( v69[0] )
          v63 = *((_DWORD *)v69[0] + 16);
        else
          v63 = 0;
        v159 = &v63;
        v160 = 4LL;
        if ( v69[0] )
        {
          if ( *((_QWORD *)v69[0] + 3) >= 8uLL )
            v51 = *(const WCHAR **)v69[0];
        }
        else
        {
          v51 = &::pwsz;
        }
        TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v161, v51);
        if ( v69[0] )
        {
          v52 = (char *)v69[0] + 32;
          if ( *((_QWORD *)v69[0] + 7) >= 0x10uLL )
            v52 = *(const CHAR **)v52;
        }
        else
        {
          v52 = (const CHAR *)&psz;
        }
        TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v162, v52);
        v163 = &a5;
        v164 = 4LL;
        v165 = &v60;
        v166 = 4LL;
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802DA01F, v53, v54, 8u, (EVENT_DATA_DESCRIPTOR *)v157);
      }
      if ( v60 >= 0 )
      {
        v57 = *((_DWORD *)v69[0] + 26);
        if ( v57 )
          Microsoft::Diagnostics::AsimovHttpClient::Backoff(a1, 1, 0, 1, v57);
        std::shared_ptr<Microsoft::Diagnostics::ITriggerInst>::operator=(v11, v69);
        wil::unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>::~unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>(&v68);
        std::wstring::~wstring((__int64)v148);
        if ( v69[1] )
          std::_Ref_count_base::_Decref(v69[1]);
        Microsoft::Diagnostics::TimedCancellationTokenSource::~TimedCancellationTokenSource((Microsoft::Diagnostics::TimedCancellationTokenSource *)&v78);
        std::wstring::~wstring((__int64)v149);
        std::wstring::~wstring((__int64)pwsz);
        Concurrency::cancellation_token::~cancellation_token(v10);
        result = 0LL;
      }
      else
      {
        Microsoft::Diagnostics::AsimovHttpClient::Backoff(a1, a3, 1, v33, 0);
        v55 = v60;
        wil::unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>::~unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>(&v68);
        std::wstring::~wstring((__int64)v148);
        if ( v69[1] )
          std::_Ref_count_base::_Decref(v69[1]);
        Microsoft::Diagnostics::TimedCancellationTokenSource::~TimedCancellationTokenSource((Microsoft::Diagnostics::TimedCancellationTokenSource *)&v78);
        std::wstring::~wstring((__int64)v149);
        std::wstring::~wstring((__int64)pwsz);
        Concurrency::cancellation_token::~cancellation_token(v10);
        result = v55;
      }
    }
    catch ( ... )
    {
      v62 = wil::details::in1diag3::Return_CaughtException(
              retaddr,
              (void *)0xF7,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\asimov\\asimovhttpclient.cpp",
              v56);
      Concurrency::cancellation_token::~cancellation_token(v77);
      return v62;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x5F,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\asimov\\asimovhttpclient.cpp",
      (const char *)0x80070770LL);
    Concurrency::cancellation_token::~cancellation_token(v10);
    return 2147944304LL;
  }
  return result;
}
