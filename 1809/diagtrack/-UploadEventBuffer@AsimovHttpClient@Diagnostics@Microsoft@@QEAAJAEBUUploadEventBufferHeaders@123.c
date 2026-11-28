/*
 * XREFs of ?UploadEventBuffer@AsimovHttpClient@Diagnostics@Microsoft@@QEAAJAEBUUploadEventBufferHeaders@123@VNetworkCost@23@AEBV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@KVcancellation_token@Concurrency@@AEAV?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@7@@Z @ 0x180082658
 * Callers:
 *     ?UploadBuffer@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAA_NAEAUEndpointTypeState@23@AEBUReadResult@23@VNetworkCost@23@Vcancellation_token@Concurrency@@PEAVTenant@23@@Z @ 0x18007C45C (-UploadBuffer@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAA_NAEAUEndpointTypeState@23@AEBURea.c)
 * Callees:
 *     ?reset@?$unique_storage@U?$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolTimer@USystemThreadPoolMethods@details@wil@@$0A@@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_TP_TIMER@@@Z @ 0x1800033F0 (-reset@-$unique_storage@U-$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1-Destroy@-$DestroyThread.c)
 *     ??0?$basic_string_view@_WU?$char_traits@_W@std@@@std@@QEAA@QEB_W@Z @ 0x180003540 (--0-$basic_string_view@_WU-$char_traits@_W@std@@@std@@QEAA@QEB_W@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180003B9C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000B46C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ?EvaluateCurrentState@@YAHPEBUreg_FeatureDescriptor@@@Z @ 0x18001463C (-EvaluateCurrentState@@YAHPEBUreg_FeatureDescriptor@@@Z.c)
 *     ?GetTrustAnchorsCallback@InProcCallbacks@Diagnostics@Microsoft@@QEAAP6A_NPEBU_CERT_CONTEXT@@@ZXZ @ 0x180014DA0 (-GetTrustAnchorsCallback@InProcCallbacks@Diagnostics@Microsoft@@QEAAP6A_NPEBU_CERT_CONTEXT@@@ZXZ.c)
 *     ?DoSynchronousHttpRequest@HttpSessionManager@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0VNetworkCost@23@VHttpMethod@23@0AEBV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@5@PEAUISequentialStream@@AEBVcancellation_token@Concurrency@@AEAV?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@5@P6A_NPEBU_CERT_CONTEXT@@@Z@Z @ 0x180020710 (-DoSynchronousHttpRequest@HttpSessionManager@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@_W.c)
 *     ?CleanupThreadpoolTimer@OsEvents@Diagnostics@Microsoft@@CAXAEAU_TP_TIMER@@@Z @ 0x18003A220 (-CleanupThreadpoolTimer@OsEvents@Diagnostics@Microsoft@@CAXAEAU_TP_TIMER@@@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003DE0C (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV01@@Z @ 0x180040710 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x180040E68 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800452F0 (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?empty@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA_NXZ @ 0x180045640 (-empty@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA_NXZ.c)
 *     _TlgCreateSz @ 0x18004697C (_TlgCreateSz.c)
 *     _TlgCreateWsz @ 0x1800469B4 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x180046A8C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046AB4 (_TlgWrite.c)
 *     ?IsInProc@LifetimeManager@Diagnostics@Microsoft@@QEBA_NXZ @ 0x18004E340 (-IsInProc@LifetimeManager@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ??$?0PEA_WX@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@PEA_W0AEBV?$allocator@_W@1@@Z @ 0x18005C938 (--$-0PEA_WX@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@PEA_W0AEBV-$all.c)
 *     ??$_UIntegral_to_buff@_W_K@std@@YAPEA_WPEA_W_K@Z @ 0x18005D5D0 (--$_UIntegral_to_buff@_W_K@std@@YAPEA_WPEA_W_K@Z.c)
 *     ??1cancellation_token@Concurrency@@QEAA@XZ @ 0x18006C124 (--1cancellation_token@Concurrency@@QEAA@XZ.c)
 *     ?_Release@_RefCounter@details@Concurrency@@QEAAJXZ @ 0x18006EC98 (-_Release@_RefCounter@details@Concurrency@@QEAAJXZ.c)
 *     ??0TimedCancellationTokenSource@Diagnostics@Microsoft@@QEAA@Vcancellation_token@Concurrency@@@Z @ 0x18008140C (--0TimedCancellationTokenSource@Diagnostics@Microsoft@@QEAA@Vcancellation_token@Concurrency@@@Z.c)
 *     ??0UtcWatchdogHangingActionWrapper@Diagnostics@Microsoft@@QEAA@VHangingOperationBucket@EnumDetails@12@@Z @ 0x1800814D8 (--0UtcWatchdogHangingActionWrapper@Diagnostics@Microsoft@@QEAA@VHangingOperationBucket@EnumDetai.c)
 *     ??1UtcWatchdogHangingActionWrapper@Diagnostics@Microsoft@@QEAA@XZ @ 0x180081580 (--1UtcWatchdogHangingActionWrapper@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??4?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x1800815B8 (--4-$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ?AddRequestHeader@AsimovHttpClient@Diagnostics@Microsoft@@CAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@1@Z @ 0x18008165C (-AddRequestHeader@AsimovHttpClient@Diagnostics@Microsoft@@CAXAEAV-$basic_string@_WU-$char_traits.c)
 *     ?Backoff@AsimovHttpClient@Diagnostics@Microsoft@@AEAAXVNetworkCost@23@_N1K@Z @ 0x1800816F4 (-Backoff@AsimovHttpClient@Diagnostics@Microsoft@@AEAAXVNetworkCost@23@_N1K@Z.c)
 *     ?FileTimeToMillisecond8601@Time@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@@Z @ 0x180081854 (-FileTimeToMillisecond8601@Time@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_trait.c)
 *     ?GenerateClientVersionString@AsimovHttpClient@Diagnostics@Microsoft@@CA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x180081A28 (-GenerateClientVersionString@AsimovHttpClient@Diagnostics@Microsoft@@CA-AV-$basic_string@_WU-$ch.c)
 *     ?FreeNetworkAvailable@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ @ 0x18009FFF4 (-FreeNetworkAvailable@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ.c)
 */

// Hidden C++ exception states: #wind=13
__int64 __fastcall Microsoft::Diagnostics::AsimovHttpClient::UploadEventBuffer(
        __int64 a1,
        __int64 a2,
        char a3,
        _QWORD *a4,
        char a5,
        Concurrency::cancellation_token *a6,
        _QWORD *a7)
{
  Concurrency::cancellation_token *v10; // r13
  const GUID *v11; // r8
  const GUID *v12; // r9
  ULONGLONG v13; // r12
  ULONGLONG TickCount64; // rax
  __int64 result; // rax
  _WORD *v16; // rax
  const wchar_t *v17; // r12
  wchar_t *v18; // rax
  _QWORD *ClientVersionString; // rax
  _QWORD *v20; // rcx
  const wchar_t *v21; // rdx
  _QWORD *v22; // rcx
  const wchar_t *v23; // rdx
  _QWORD *v24; // rcx
  const wchar_t *v25; // rdx
  _QWORD *v26; // rcx
  const wchar_t *v27; // rdx
  _QWORD *v28; // rcx
  const wchar_t *v29; // rdx
  _QWORD *v30; // rcx
  volatile signed __int32 *v31; // rax
  char v32; // r12
  bool (*TrustAnchorsCallback)(const struct _CERT_CONTEXT *); // r14
  const GUID *v34; // r8
  const GUID *v35; // r9
  _TP_TIMER *v36; // rax
  const char *v37; // r9
  Concurrency::details::_RefCounter *v38; // rcx
  const char *v39; // r9
  const WCHAR *v40; // rdx
  const WCHAR *v41; // rdx
  unsigned int v42; // eax
  const CHAR *v43; // rdx
  LPCGUID v44; // r8
  LPCGUID v45; // r9
  unsigned int v46; // ebx
  const char *v47; // r9
  int v48; // edx
  _BYTE v49[4]; // [rsp+60h] [rbp-528h] BYREF
  int v50; // [rsp+64h] [rbp-524h] BYREF
  unsigned int v51; // [rsp+68h] [rbp-520h] BYREF
  __int16 v52; // [rsp+6Ch] [rbp-51Ch]
  Concurrency::details::_RefCounter *v53; // [rsp+70h] [rbp-518h] BYREF
  Concurrency::details::_RefCounter *v54; // [rsp+78h] [rbp-510h] BYREF
  std::_Ref_count_base *v55[2]; // [rsp+80h] [rbp-508h] BYREF
  Concurrency::details::_RefCounter **pv; // [rsp+90h] [rbp-4F8h] BYREF
  PTP_TIMER pti; // [rsp+98h] [rbp-4F0h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+A0h] [rbp-4E8h] BYREF
  Concurrency::details::_CancellationTokenState *v59; // [rsp+A8h] [rbp-4E0h] BYREF
  _FILETIME pftDueTime; // [rsp+B0h] [rbp-4D8h] BYREF
  _QWORD *v61; // [rsp+B8h] [rbp-4D0h]
  _QWORD *v62; // [rsp+C0h] [rbp-4C8h]
  Concurrency::cancellation_token *v63; // [rsp+C8h] [rbp-4C0h]
  __int64 v64; // [rsp+D0h] [rbp-4B8h]
  __m128i v65; // [rsp+E0h] [rbp-4A8h] BYREF
  __int128 v66; // [rsp+F0h] [rbp-498h] BYREF
  __int128 v67; // [rsp+100h] [rbp-488h] BYREF
  __int128 v68; // [rsp+110h] [rbp-478h] BYREF
  __int128 v69; // [rsp+120h] [rbp-468h] BYREF
  __int128 v70; // [rsp+130h] [rbp-458h] BYREF
  __int128 v71; // [rsp+140h] [rbp-448h] BYREF
  __int128 v72; // [rsp+150h] [rbp-438h] BYREF
  __int128 v73; // [rsp+160h] [rbp-428h] BYREF
  __int128 v74; // [rsp+170h] [rbp-418h] BYREF
  __int128 v75; // [rsp+180h] [rbp-408h] BYREF
  __int128 v76; // [rsp+190h] [rbp-3F8h] BYREF
  __int128 v77; // [rsp+1A0h] [rbp-3E8h] BYREF
  __int128 v78; // [rsp+1B0h] [rbp-3D8h] BYREF
  __int128 v79; // [rsp+1C0h] [rbp-3C8h] BYREF
  __int128 v80; // [rsp+1D0h] [rbp-3B8h] BYREF
  __int128 v81; // [rsp+1E0h] [rbp-3A8h] BYREF
  __int128 v82; // [rsp+1F0h] [rbp-398h] BYREF
  __int128 v83; // [rsp+200h] [rbp-388h] BYREF
  __int128 v84; // [rsp+210h] [rbp-378h] BYREF
  __int128 v85; // [rsp+220h] [rbp-368h] BYREF
  __int128 v86; // [rsp+230h] [rbp-358h] BYREF
  __int128 v87; // [rsp+240h] [rbp-348h] BYREF
  __int128 v88; // [rsp+250h] [rbp-338h] BYREF
  __int64 v89; // [rsp+260h] [rbp-328h] BYREF
  __int64 v90; // [rsp+270h] [rbp-318h] BYREF
  __int64 v91; // [rsp+280h] [rbp-308h] BYREF
  __int64 v92; // [rsp+290h] [rbp-2F8h] BYREF
  __int64 v93; // [rsp+2A0h] [rbp-2E8h] BYREF
  __int64 v94; // [rsp+2B0h] [rbp-2D8h] BYREF
  __int64 v95; // [rsp+2C0h] [rbp-2C8h] BYREF
  __int64 v96; // [rsp+2D0h] [rbp-2B8h] BYREF
  __int64 v97; // [rsp+2E0h] [rbp-2A8h] BYREF
  __int64 v98; // [rsp+2F0h] [rbp-298h] BYREF
  __int64 v99; // [rsp+300h] [rbp-288h] BYREF
  __int64 v100; // [rsp+310h] [rbp-278h] BYREF
  __int64 v101; // [rsp+320h] [rbp-268h] BYREF
  __int64 v102; // [rsp+330h] [rbp-258h] BYREF
  __int64 v103; // [rsp+340h] [rbp-248h] BYREF
  __int64 v104; // [rsp+350h] [rbp-238h] BYREF
  __int64 v105; // [rsp+360h] [rbp-228h] BYREF
  __int64 v106; // [rsp+370h] [rbp-218h] BYREF
  __int64 v107; // [rsp+380h] [rbp-208h] BYREF
  __int64 v108; // [rsp+390h] [rbp-1F8h] BYREF
  __int64 v109; // [rsp+3A0h] [rbp-1E8h] BYREF
  __int64 v110; // [rsp+3B0h] [rbp-1D8h] BYREF
  __int64 v111; // [rsp+3C0h] [rbp-1C8h] BYREF
  __int64 v112; // [rsp+3D0h] [rbp-1B8h] BYREF
  LPCWSTR pwsz[4]; // [rsp+3E0h] [rbp-1A8h] BYREF
  _QWORD v114[4]; // [rsp+400h] [rbp-188h] BYREF
  wchar_t v115[16]; // [rsp+420h] [rbp-168h] BYREF
  _BYTE v116[32]; // [rsp+440h] [rbp-148h] BYREF
  char v117[32]; // [rsp+460h] [rbp-128h] BYREF
  char v118[16]; // [rsp+480h] [rbp-108h] BYREF
  unsigned int *v119; // [rsp+490h] [rbp-F8h]
  __int64 v120; // [rsp+498h] [rbp-F0h]
  char v121[16]; // [rsp+4A0h] [rbp-E8h] BYREF
  char v122[16]; // [rsp+4B0h] [rbp-D8h] BYREF
  char *v123; // [rsp+4C0h] [rbp-C8h]
  __int64 v124; // [rsp+4C8h] [rbp-C0h]
  int *v125; // [rsp+4D0h] [rbp-B8h]
  __int64 v126; // [rsp+4D8h] [rbp-B0h]
  char pData[32]; // [rsp+4E0h] [rbp-A8h] BYREF
  char v128[74]; // [rsp+500h] [rbp-88h] BYREF
  _WORD v129[3]; // [rsp+54Ah] [rbp-3Eh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+588h] [rbp+0h]

  v64 = -2LL;
  v61 = a4;
  v10 = a6;
  v63 = a6;
  v62 = a7;
  if ( hProvider > 5u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x1000uLL) )
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802AC2A8, v11, v12, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
  if ( a3 == 1 )
    v13 = *(_QWORD *)(a1 + 152);
  else
    v13 = *(_QWORD *)(a1 + 144);
  TickCount64 = GetTickCount64();
  if ( v13 <= TickCount64 )
  {
    try
    {
      std::wstring::wstring((__int64)pwsz);
      GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
      v16 = std::_UIntegral_to_buff<wchar_t,unsigned __int64>(v129, *(_QWORD *)&SystemTimeAsFileTime);
      std::wstring::wstring((__int64)v114, v16, v129);
      v17 = L"Upload-Time";
      if ( !*(_BYTE *)(a1 + 136) )
        v17 = L"X-UploadTime";
      v65 = *(__m128i *)std::wstring::operator std::wstring_view(v114, &v89);
      v18 = Microsoft::Diagnostics::Utils::Time::FileTimeToMillisecond8601(v115, &v65);
      v66 = *(_OWORD *)std::wstring::operator std::wstring_view(v18, &v90);
      v67 = *(_OWORD *)std::wstring_view::basic_string_view<wchar_t,std::char_traits<wchar_t>>(&v91, (__int64)v17);
      Microsoft::Diagnostics::AsimovHttpClient::AddRequestHeader(
        (void **)pwsz,
        (const void **)&v67,
        (const void **)&v66);
      std::wstring::_Tidy_deallocate((__int64)v115);
      if ( *(_BYTE *)(a1 + 136) )
      {
        v68 = *(_OWORD *)std::wstring::operator std::wstring_view((_QWORD *)(a2 + 32), &v92);
        v69 = *(_OWORD *)std::wstring_view::basic_string_view<wchar_t,std::char_traits<wchar_t>>(
                           &v93,
                           (__int64)L"Reliability-Mode");
        Microsoft::Diagnostics::AsimovHttpClient::AddRequestHeader(
          (void **)pwsz,
          (const void **)&v69,
          (const void **)&v68);
        ClientVersionString = (_QWORD *)Microsoft::Diagnostics::AsimovHttpClient::GenerateClientVersionString((__int64)v116);
        v70 = *(_OWORD *)std::wstring::operator std::wstring_view(ClientVersionString, &v94);
        v71 = *(_OWORD *)std::wstring_view::basic_string_view<wchar_t,std::char_traits<wchar_t>>(
                           &v95,
                           (__int64)L"Client-Version");
        Microsoft::Diagnostics::AsimovHttpClient::AddRequestHeader(
          (void **)pwsz,
          (const void **)&v71,
          (const void **)&v70);
        std::wstring::_Tidy_deallocate((__int64)v116);
        v72 = *(_OWORD *)std::wstring::operator std::wstring_view((_QWORD *)(a2 + 64), &v96);
        v73 = *(_OWORD *)std::wstring_view::basic_string_view<wchar_t,std::char_traits<wchar_t>>(
                           &v97,
                           (__int64)L"ApiKey");
        Microsoft::Diagnostics::AsimovHttpClient::AddRequestHeader(
          (void **)pwsz,
          (const void **)&v73,
          (const void **)&v72);
      }
      if ( !std::wstring::empty(a2) )
      {
        v74 = *(_OWORD *)std::wstring::operator std::wstring_view(v20, &v98);
        v21 = L"AuthMsaDeviceTicket";
        if ( !*(_BYTE *)(a1 + 136) )
          v21 = L"X-AuthMsaDeviceTicket";
        v75 = *(_OWORD *)std::wstring_view::basic_string_view<wchar_t,std::char_traits<wchar_t>>(&v99, (__int64)v21);
        Microsoft::Diagnostics::AsimovHttpClient::AddRequestHeader(
          (void **)pwsz,
          (const void **)&v75,
          (const void **)&v74);
      }
      if ( !std::wstring::empty(a2 + 128) )
      {
        v76 = *(_OWORD *)std::wstring::operator std::wstring_view(v22, &v100);
        v23 = L"AuthXToken";
        if ( !*(_BYTE *)(a1 + 136) )
          v23 = L"X-AuthXToken";
        v77 = *(_OWORD *)std::wstring_view::basic_string_view<wchar_t,std::char_traits<wchar_t>>(&v101, (__int64)v23);
        Microsoft::Diagnostics::AsimovHttpClient::AddRequestHeader(
          (void **)pwsz,
          (const void **)&v77,
          (const void **)&v76);
      }
      if ( !std::wstring::empty(a2 + 96) )
      {
        v78 = *(_OWORD *)std::wstring::operator std::wstring_view(v24, &v102);
        v25 = L"Tickets";
        if ( !*(_BYTE *)(a1 + 136) )
          v25 = L"X-Tickets";
        v79 = *(_OWORD *)std::wstring_view::basic_string_view<wchar_t,std::char_traits<wchar_t>>(&v103, (__int64)v25);
        Microsoft::Diagnostics::AsimovHttpClient::AddRequestHeader(
          (void **)pwsz,
          (const void **)&v79,
          (const void **)&v78);
      }
      if ( !std::wstring::empty(a2 + 160) )
      {
        v80 = *(_OWORD *)std::wstring::operator std::wstring_view(v26, &v104);
        v27 = L"Aad-Token";
        if ( !*(_BYTE *)(a1 + 136) )
          v27 = L"X-Aad-Token";
        v81 = *(_OWORD *)std::wstring_view::basic_string_view<wchar_t,std::char_traits<wchar_t>>(&v105, (__int64)v27);
        Microsoft::Diagnostics::AsimovHttpClient::AddRequestHeader(
          (void **)pwsz,
          (const void **)&v81,
          (const void **)&v80);
      }
      if ( !std::wstring::empty(a2 + 192) )
      {
        v82 = *(_OWORD *)std::wstring::operator std::wstring_view(v28, &v106);
        v29 = L"AadDeviceToken";
        if ( !*(_BYTE *)(a1 + 136) )
          v29 = L"X-AadDeviceToken";
        v83 = *(_OWORD *)std::wstring_view::basic_string_view<wchar_t,std::char_traits<wchar_t>>(&v107, (__int64)v29);
        Microsoft::Diagnostics::AsimovHttpClient::AddRequestHeader(
          (void **)pwsz,
          (const void **)&v83,
          (const void **)&v82);
      }
      if ( !std::wstring::empty(a2 + 224) )
      {
        v84 = *(_OWORD *)std::wstring::operator std::wstring_view(v30, &v108);
        v85 = *(_OWORD *)std::wstring_view::basic_string_view<wchar_t,std::char_traits<wchar_t>>(
                           &v109,
                           (__int64)L"Custom-Request-Field");
        Microsoft::Diagnostics::AsimovHttpClient::AddRequestHeader(
          (void **)pwsz,
          (const void **)&v85,
          (const void **)&v84);
      }
      v31 = *(volatile signed __int32 **)v10;
      if ( *(_QWORD *)v10 )
        _InterlockedIncrement(v31 + 2);
      v59 = (Concurrency::details::_CancellationTokenState *)v31;
      Microsoft::Diagnostics::TimedCancellationTokenSource::TimedCancellationTokenSource(
        (Concurrency::cancellation_token_source *)&v54,
        &v59);
      v32 = Microsoft::Diagnostics::SystemStateManager::FreeNetworkAvailable(xmmword_180344FF0);
      *(_OWORD *)v55 = 0LL;
      v50 = 0;
      v52 = 3;
      Microsoft::Diagnostics::UtcWatchdogHangingActionWrapper::UtcWatchdogHangingActionWrapper(v49);
      LOBYTE(TrustAnchorsCallback) = 0;
      if ( EvaluateCurrentState((const struct reg_FeatureDescriptor *)&g_Feature_Servicing_TelibTrustAnchors_52321961_FeatureDescriptorDetails)
        && Microsoft::Diagnostics::LifetimeManager::IsInProc((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager) )
      {
        TrustAnchorsCallback = Microsoft::Diagnostics::InProcCallbacks::GetTrustAnchorsCallback((Microsoft::Diagnostics::InProcCallbacks *)&::pv);
        if ( TrustAnchorsCallback )
        {
          if ( hProvider > 5u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x1000uLL) )
            TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802AC260, v34, v35, 2u, (EVENT_DATA_DESCRIPTOR *)v128);
        }
      }
      pv = &v54;
      pti = 0LL;
      v36 = CreateThreadpoolTimer(
              (PTP_TIMER_CALLBACK)Microsoft::Diagnostics::Utils::Os::MethodToTpTimerCallbackAdapter<Microsoft::Diagnostics::TimedCancellationTokenSource::TimedCancellationTokenUsage,&private: void Microsoft::Diagnostics::TimedCancellationTokenSource::TimedCancellationTokenUsage::OnTimerExpire(void)>,
              &pv,
              0LL);
      if ( !v36 )
      {
        wil::details::in1diag3::Throw_GetLastError(
          retaddr,
          (void *)0x1E,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\TimedCancellationTokenSource.h",
          v37);
        JUMPOUT(0x180083123LL);
      }
      wil::details::unique_storage<wil::details::resource_policy<_TP_TIMER *,void (*)(_TP_TIMER *),&public: static void wil::details::DestroyThreadPoolTimer<wil::details::SystemThreadPoolMethods,0>::Destroy(_TP_TIMER *),wistd::integral_constant<unsigned __int64,0>,_TP_TIMER *,0,std::nullptr_t>>::reset(
        &pti,
        v36);
      pftDueTime = (_FILETIME)-3000000000LL;
      SetThreadpoolTimer(pti, &pftDueTime, 0, 0);
      v38 = *pv;
      v53 = v38;
      if ( v38 == (Concurrency::details::_RefCounter *)2 )
      {
        v53 = 0LL;
        v38 = 0LL;
      }
      if ( v38 )
        _InterlockedIncrement((volatile signed __int32 *)v38 + 2);
      v86 = *(_OWORD *)std::wstring::operator std::wstring_view(pwsz, &v110);
      v87 = *(_OWORD *)std::wstring::operator std::wstring_view((_QWORD *)(a1 + 40), &v111);
      v88 = *(_OWORD *)std::wstring::operator std::wstring_view((_QWORD *)(a1 + 72), &v112);
      LOBYTE(v39) = a3;
      v50 = Microsoft::Diagnostics::HttpSessionManager::DoSynchronousHttpRequest(
              a1 + 1968,
              (__int64)&v88,
              (__int64)&v87,
              v39,
              1,
              (__int64)&v86,
              v61,
              0,
              (__int64)&v53,
              v55,
              (char)TrustAnchorsCallback);
      Concurrency::cancellation_token::~cancellation_token((Concurrency::cancellation_token *)&v53);
      if ( pti )
        Microsoft::Diagnostics::OsEvents::CleanupThreadpoolTimer(pti);
      Microsoft::Diagnostics::UtcWatchdogHangingActionWrapper::~UtcWatchdogHangingActionWrapper((Microsoft::Diagnostics::UtcWatchdogHangingActionWrapper *)v49);
      if ( hProvider > 5u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x1000uLL) )
      {
        v40 = (const WCHAR *)pwsz;
        if ( pwsz[3] >= (LPCWSTR)8 )
          v40 = pwsz[0];
        TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v118, v40);
        v41 = (const WCHAR *)v55[0];
        if ( v55[0] )
          v42 = *((_DWORD *)v55[0] + 16);
        else
          v42 = 0;
        v51 = v42;
        v119 = &v51;
        v120 = 4LL;
        if ( v55[0] )
        {
          if ( *((_QWORD *)v55[0] + 3) >= 8uLL )
            v41 = *(const WCHAR **)v55[0];
        }
        else
        {
          v41 = &::pwsz;
        }
        TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v121, v41);
        if ( v55[0] )
        {
          v43 = (char *)v55[0] + 32;
          if ( *((_QWORD *)v55[0] + 7) >= 0x10uLL )
            v43 = *(const CHAR **)v43;
        }
        else
        {
          v43 = (const CHAR *)&byte_1802773EC;
        }
        TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v122, v43);
        v123 = &a5;
        v124 = 4LL;
        v125 = &v50;
        v126 = 4LL;
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802AC1E7, v44, v45, 8u, (EVENT_DATA_DESCRIPTOR *)v117);
      }
      if ( v50 >= 0 )
      {
        v48 = *((_DWORD *)v55[0] + 26);
        if ( v48 )
          Microsoft::Diagnostics::AsimovHttpClient::Backoff(a1, 1, 0, 1, v48);
        std::shared_ptr<Microsoft::Diagnostics::ITriggerInst>::operator=(v62, v55);
        if ( v55[1] )
          std::_Ref_count_base::_Decref(v55[1]);
        if ( v54 )
          Concurrency::details::_RefCounter::_Release(v54);
        std::wstring::_Tidy_deallocate((__int64)v114);
        std::wstring::_Tidy_deallocate((__int64)pwsz);
        Concurrency::cancellation_token::~cancellation_token(v10);
        result = 0LL;
      }
      else
      {
        Microsoft::Diagnostics::AsimovHttpClient::Backoff(a1, a3, 1, v32, 0);
        v46 = v50;
        if ( v55[1] )
          std::_Ref_count_base::_Decref(v55[1]);
        if ( v54 )
          Concurrency::details::_RefCounter::_Release(v54);
        std::wstring::_Tidy_deallocate((__int64)v114);
        std::wstring::_Tidy_deallocate((__int64)pwsz);
        Concurrency::cancellation_token::~cancellation_token(v10);
        result = v46;
      }
    }
    catch ( ... )
    {
      v51 = wil::details::in1diag3::Return_CaughtException(
              retaddr,
              (void *)0xD6,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\asimov\\asimovhttpclient.cpp",
              v47);
      Concurrency::cancellation_token::~cancellation_token(v63);
      return v51;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x4B,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\asimov\\asimovhttpclient.cpp",
      (const char *)0x80070770LL);
    Concurrency::cancellation_token::~cancellation_token(v10);
    return 2147944304LL;
  }
  return result;
}
