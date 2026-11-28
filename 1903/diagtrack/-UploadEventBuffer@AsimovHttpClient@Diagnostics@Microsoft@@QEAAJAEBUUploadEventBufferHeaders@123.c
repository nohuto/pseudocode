/*
 * XREFs of ?UploadEventBuffer@AsimovHttpClient@Diagnostics@Microsoft@@QEAAJAEBUUploadEventBufferHeaders@123@VNetworkCost@23@AEBV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@KVcancellation_token@Concurrency@@AEAV?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@7@@Z @ 0x18006A440
 * Callers:
 *     ?UploadBuffer@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAA_NAEAUEndpointTypeState@23@AEBUReadResult@23@VNetworkCost@23@Vcancellation_token@Concurrency@@PEAVTenant@23@@Z @ 0x180063E00 (-UploadBuffer@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAA_NAEAUEndpointTypeState@23@AEBURea.c)
 * Callees:
 *     ?reset@?$unique_storage@U?$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolTimer@USystemThreadPoolMethods@details@wil@@$0A@@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_TP_TIMER@@@Z @ 0x1800032A0 (-reset@-$unique_storage@U-$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1-Destroy@-$DestroyThread.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180003EBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000B38C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18000B450 (__security_check_cookie.c)
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180013438 (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?CleanupThreadpoolTimer@OsEvents@Diagnostics@Microsoft@@CAXAEAU_TP_TIMER@@@Z @ 0x180031320 (-CleanupThreadpoolTimer@OsEvents@Diagnostics@Microsoft@@CAXAEAU_TP_TIMER@@@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x1800350BC (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV01@@Z @ 0x180037810 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??0?$basic_string_view@_WU?$char_traits@_W@std@@@std@@QEAA@QEB_W@Z @ 0x1800378DC (--0-$basic_string_view@_WU-$char_traits@_W@std@@@std@@QEAA@QEB_W@Z.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x180037CE0 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ?empty@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA_NXZ @ 0x18003BA10 (-empty@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA_NXZ.c)
 *     _TlgCreateSz @ 0x18003C780 (_TlgCreateSz.c)
 *     _TlgCreateWsz @ 0x18003C7B8 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x18003C88C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18003C8B4 (_TlgWrite.c)
 *     ??0ThreadMonitor@UtcWatchdog@Diagnostics@Microsoft@@QEAA@KVExternalHangBucket@EnumDetails@23@AEBU_CONTEXT@@@Z @ 0x180048EB8 (--0ThreadMonitor@UtcWatchdog@Diagnostics@Microsoft@@QEAA@KVExternalHangBucket@EnumDetails@23@AEB.c)
 *     ??1ThreadMonitor@UtcWatchdog@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800499A0 (--1ThreadMonitor@UtcWatchdog@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??1cancellation_token@Concurrency@@QEAA@XZ @ 0x180049AEC (--1cancellation_token@Concurrency@@QEAA@XZ.c)
 *     ??$?0PEA_WX@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@PEA_W0AEBV?$allocator@_W@1@@Z @ 0x18004D708 (--$-0PEA_WX@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@PEA_W0AEBV-$all.c)
 *     ??$_UIntegral_to_buff@_W_K@std@@YAPEA_WPEA_W_K@Z @ 0x18004E5E4 (--$_UIntegral_to_buff@_W_K@std@@YAPEA_WPEA_W_K@Z.c)
 *     ??0TimedCancellationTokenSource@Diagnostics@Microsoft@@QEAA@Vcancellation_token@Concurrency@@@Z @ 0x180069218 (--0TimedCancellationTokenSource@Diagnostics@Microsoft@@QEAA@Vcancellation_token@Concurrency@@@Z.c)
 *     ??1TimedCancellationTokenSource@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800692B0 (--1TimedCancellationTokenSource@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??4?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x180069328 (--4-$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ?AddRequestHeader@AsimovHttpClient@Diagnostics@Microsoft@@CAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@1@Z @ 0x1800693AC (-AddRequestHeader@AsimovHttpClient@Diagnostics@Microsoft@@CAXAEAV-$basic_string@_WU-$char_traits.c)
 *     ?Backoff@AsimovHttpClient@Diagnostics@Microsoft@@AEAAXVNetworkCost@23@_N1K@Z @ 0x180069444 (-Backoff@AsimovHttpClient@Diagnostics@Microsoft@@AEAAXVNetworkCost@23@_N1K@Z.c)
 *     ?FileTimeToMillisecond8601@Time@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@@Z @ 0x1800695A4 (-FileTimeToMillisecond8601@Time@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_trait.c)
 *     ?GenerateClientVersionString@AsimovHttpClient@Diagnostics@Microsoft@@CA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1800698B8 (-GenerateClientVersionString@AsimovHttpClient@Diagnostics@Microsoft@@CA-AV-$basic_string@_WU-$ch.c)
 *     ?FreeNetworkAvailable@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ @ 0x18008CCF4 (-FreeNetworkAvailable@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?DoSynchronousHttpRequest@HttpSessionManager@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0VNetworkCost@23@VHttpMethod@23@0AEBV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@5@PEAUISequentialStream@@AEBVcancellation_token@Concurrency@@AEAV?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@5@@Z @ 0x1800EC168 (-DoSynchronousHttpRequest@HttpSessionManager@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@_W.c)
 */

// Hidden C++ exception states: #wind=11
__int64 __fastcall Microsoft::Diagnostics::AsimovHttpClient::UploadEventBuffer(
        __int64 a1,
        __int64 a2,
        char a3,
        __int64 a4,
        char a5,
        Concurrency::cancellation_token *a6,
        _QWORD *a7)
{
  Concurrency::cancellation_token *v11; // r12
  const GUID *v12; // r8
  const GUID *v13; // r9
  ULONGLONG v14; // r15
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
  volatile signed __int32 *v31; // rax
  char v32; // r15
  _CONTEXT *v33; // rdi
  _TP_TIMER *v34; // rax
  const char *v35; // r9
  __int64 v36; // rcx
  int v37; // r9d
  __int64 v38; // rdx
  __int64 v39; // r8
  const WCHAR *v40; // rdx
  const WCHAR *v41; // rdx
  const CHAR *v42; // rdx
  LPCGUID v43; // r8
  LPCGUID v44; // r9
  unsigned int v45; // ebx
  const char *v46; // r9
  int v47; // [rsp+50h] [rbp-4F8h] BYREF
  unsigned int v48; // [rsp+54h] [rbp-4F4h] BYREF
  char v49; // [rsp+58h] [rbp-4F0h]
  __int64 v50; // [rsp+60h] [rbp-4E8h] BYREF
  std::_Ref_count_base *v51[2]; // [rsp+68h] [rbp-4E0h] BYREF
  __int64 *pv; // [rsp+78h] [rbp-4D0h] BYREF
  PTP_TIMER pti; // [rsp+80h] [rbp-4C8h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+88h] [rbp-4C0h] BYREF
  Concurrency::details::_CancellationTokenState *v55; // [rsp+90h] [rbp-4B8h] BYREF
  _FILETIME pftDueTime; // [rsp+98h] [rbp-4B0h] BYREF
  _QWORD *v57; // [rsp+A0h] [rbp-4A8h]
  Concurrency::cancellation_token *v58; // [rsp+A8h] [rbp-4A0h]
  Concurrency::details::_CancellationTokenState *v59; // [rsp+B0h] [rbp-498h] BYREF
  char v60; // [rsp+B8h] [rbp-490h] BYREF
  __int128 v61; // [rsp+D0h] [rbp-478h] BYREF
  __int128 v62; // [rsp+E0h] [rbp-468h] BYREF
  __int128 v63; // [rsp+F0h] [rbp-458h] BYREF
  __int128 v64; // [rsp+100h] [rbp-448h] BYREF
  __int128 v65; // [rsp+110h] [rbp-438h] BYREF
  __int128 v66; // [rsp+120h] [rbp-428h] BYREF
  __int128 v67; // [rsp+130h] [rbp-418h] BYREF
  __int128 v68; // [rsp+140h] [rbp-408h] BYREF
  __int128 v69; // [rsp+150h] [rbp-3F8h] BYREF
  __int128 v70; // [rsp+160h] [rbp-3E8h] BYREF
  __int128 v71; // [rsp+170h] [rbp-3D8h] BYREF
  __int128 v72; // [rsp+180h] [rbp-3C8h] BYREF
  __int128 v73; // [rsp+190h] [rbp-3B8h] BYREF
  __int128 v74; // [rsp+1A0h] [rbp-3A8h] BYREF
  __int128 v75; // [rsp+1B0h] [rbp-398h] BYREF
  __int128 v76; // [rsp+1C0h] [rbp-388h] BYREF
  __int128 v77; // [rsp+1D0h] [rbp-378h] BYREF
  __int128 v78; // [rsp+1E0h] [rbp-368h] BYREF
  __int128 v79; // [rsp+1F0h] [rbp-358h] BYREF
  __int128 v80; // [rsp+200h] [rbp-348h] BYREF
  __int128 v81; // [rsp+210h] [rbp-338h] BYREF
  __int128 v82; // [rsp+220h] [rbp-328h] BYREF
  _BYTE v83[16]; // [rsp+230h] [rbp-318h] BYREF
  __int64 v84; // [rsp+240h] [rbp-308h]
  __int64 v85; // [rsp+248h] [rbp-300h] BYREF
  __int64 v86; // [rsp+258h] [rbp-2F0h] BYREF
  __int64 v87; // [rsp+268h] [rbp-2E0h] BYREF
  __int64 v88; // [rsp+278h] [rbp-2D0h] BYREF
  __int64 v89; // [rsp+288h] [rbp-2C0h] BYREF
  __int64 v90; // [rsp+298h] [rbp-2B0h] BYREF
  __int64 v91; // [rsp+2A8h] [rbp-2A0h] BYREF
  __int64 v92; // [rsp+2B8h] [rbp-290h] BYREF
  __int64 v93; // [rsp+2C8h] [rbp-280h] BYREF
  __int64 v94; // [rsp+2D8h] [rbp-270h] BYREF
  __int64 v95; // [rsp+2E8h] [rbp-260h] BYREF
  __int64 v96; // [rsp+2F8h] [rbp-250h] BYREF
  __int64 v97; // [rsp+308h] [rbp-240h] BYREF
  __int64 v98; // [rsp+318h] [rbp-230h] BYREF
  __int64 v99; // [rsp+328h] [rbp-220h] BYREF
  __int64 v100; // [rsp+338h] [rbp-210h] BYREF
  __int64 v101; // [rsp+348h] [rbp-200h] BYREF
  __int64 v102; // [rsp+358h] [rbp-1F0h] BYREF
  __int64 v103; // [rsp+368h] [rbp-1E0h] BYREF
  __int64 v104; // [rsp+378h] [rbp-1D0h] BYREF
  __int64 v105; // [rsp+388h] [rbp-1C0h] BYREF
  __int64 v106; // [rsp+398h] [rbp-1B0h] BYREF
  LPCWSTR pwsz[4]; // [rsp+3A8h] [rbp-1A0h] BYREF
  _QWORD v108[4]; // [rsp+3C8h] [rbp-180h] BYREF
  _QWORD pszDest[4]; // [rsp+3E8h] [rbp-160h] BYREF
  _BYTE v110[40]; // [rsp+408h] [rbp-140h] BYREF
  _BYTE v111[32]; // [rsp+430h] [rbp-118h] BYREF
  _BYTE v112[16]; // [rsp+450h] [rbp-F8h] BYREF
  unsigned int *v113; // [rsp+460h] [rbp-E8h]
  __int64 v114; // [rsp+468h] [rbp-E0h]
  _BYTE v115[16]; // [rsp+470h] [rbp-D8h] BYREF
  _BYTE v116[16]; // [rsp+480h] [rbp-C8h] BYREF
  char *v117; // [rsp+490h] [rbp-B8h]
  __int64 v118; // [rsp+498h] [rbp-B0h]
  int *v119; // [rsp+4A0h] [rbp-A8h]
  __int64 v120; // [rsp+4A8h] [rbp-A0h]
  _BYTE pData[74]; // [rsp+4B0h] [rbp-98h] BYREF
  _WORD v122[3]; // [rsp+4FAh] [rbp-4Eh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+548h] [rbp+0h]

  v84 = -2LL;
  v11 = a6;
  v58 = a6;
  v57 = a7;
  if ( hProvider > 5u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x1000uLL) )
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802D381E, v12, v13, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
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
      v17 = std::_UIntegral_to_buff<wchar_t,unsigned __int64>(v122, *(_QWORD *)&SystemTimeAsFileTime);
      std::wstring::wstring((__int64)v108, v17, v122);
      v61 = *(_OWORD *)std::wstring::operator std::wstring_view(v108, &v106);
      v18 = Microsoft::Diagnostics::Utils::Time::FileTimeToMillisecond8601(pszDest, &v61);
      v62 = *(_OWORD *)std::wstring::operator std::wstring_view(v18, &v85);
      v19 = L"Upload-Time";
      if ( !*(_BYTE *)(a1 + 136) )
        v19 = L"X-UploadTime";
      v63 = *(_OWORD *)std::wstring_view::basic_string_view<wchar_t,std::char_traits<wchar_t>>(&v86, (__int64)v19);
      Microsoft::Diagnostics::AsimovHttpClient::AddRequestHeader(
        (void **)pwsz,
        (const void **)&v63,
        (const void **)&v62);
      std::wstring::_Tidy_deallocate((__int64)pszDest);
      if ( *(_BYTE *)(a1 + 136) )
      {
        v64 = *(_OWORD *)std::wstring::operator std::wstring_view((_QWORD *)(a2 + 32), &v87);
        v65 = *(_OWORD *)std::wstring_view::basic_string_view<wchar_t,std::char_traits<wchar_t>>(
                           &v88,
                           (__int64)L"Reliability-Mode");
        Microsoft::Diagnostics::AsimovHttpClient::AddRequestHeader(
          (void **)pwsz,
          (const void **)&v65,
          (const void **)&v64);
        ClientVersionString = (_QWORD *)Microsoft::Diagnostics::AsimovHttpClient::GenerateClientVersionString((__int64)v110);
        v66 = *(_OWORD *)std::wstring::operator std::wstring_view(ClientVersionString, &v89);
        v67 = *(_OWORD *)std::wstring_view::basic_string_view<wchar_t,std::char_traits<wchar_t>>(
                           &v90,
                           (__int64)L"Client-Version");
        Microsoft::Diagnostics::AsimovHttpClient::AddRequestHeader(
          (void **)pwsz,
          (const void **)&v67,
          (const void **)&v66);
        std::wstring::_Tidy_deallocate((__int64)v110);
        v68 = *(_OWORD *)std::wstring::operator std::wstring_view((_QWORD *)(a2 + 64), &v91);
        v69 = *(_OWORD *)std::wstring_view::basic_string_view<wchar_t,std::char_traits<wchar_t>>(
                           &v92,
                           (__int64)L"ApiKey");
        Microsoft::Diagnostics::AsimovHttpClient::AddRequestHeader(
          (void **)pwsz,
          (const void **)&v69,
          (const void **)&v68);
      }
      if ( !std::wstring::empty(a2) )
      {
        v70 = *(_OWORD *)std::wstring::operator std::wstring_view(v21, &v93);
        v22 = L"AuthMsaDeviceTicket";
        if ( !*(_BYTE *)(a1 + 136) )
          v22 = L"X-AuthMsaDeviceTicket";
        v71 = *(_OWORD *)std::wstring_view::basic_string_view<wchar_t,std::char_traits<wchar_t>>(&v94, (__int64)v22);
        Microsoft::Diagnostics::AsimovHttpClient::AddRequestHeader(
          (void **)pwsz,
          (const void **)&v71,
          (const void **)&v70);
      }
      if ( !std::wstring::empty(a2 + 128) )
      {
        v72 = *(_OWORD *)std::wstring::operator std::wstring_view(v23, &v95);
        v24 = L"AuthXToken";
        if ( !*(_BYTE *)(a1 + 136) )
          v24 = L"X-AuthXToken";
        v73 = *(_OWORD *)std::wstring_view::basic_string_view<wchar_t,std::char_traits<wchar_t>>(&v96, (__int64)v24);
        Microsoft::Diagnostics::AsimovHttpClient::AddRequestHeader(
          (void **)pwsz,
          (const void **)&v73,
          (const void **)&v72);
      }
      if ( !std::wstring::empty(a2 + 96) )
      {
        v74 = *(_OWORD *)std::wstring::operator std::wstring_view(v25, &v97);
        v26 = L"Tickets";
        if ( !*(_BYTE *)(a1 + 136) )
          v26 = L"X-Tickets";
        v75 = *(_OWORD *)std::wstring_view::basic_string_view<wchar_t,std::char_traits<wchar_t>>(&v98, (__int64)v26);
        Microsoft::Diagnostics::AsimovHttpClient::AddRequestHeader(
          (void **)pwsz,
          (const void **)&v75,
          (const void **)&v74);
      }
      if ( !std::wstring::empty(a2 + 160) )
      {
        v76 = *(_OWORD *)std::wstring::operator std::wstring_view(v27, &v99);
        v28 = L"Aad-Token";
        if ( !*(_BYTE *)(a1 + 136) )
          v28 = L"X-Aad-Token";
        v77 = *(_OWORD *)std::wstring_view::basic_string_view<wchar_t,std::char_traits<wchar_t>>(&v100, (__int64)v28);
        Microsoft::Diagnostics::AsimovHttpClient::AddRequestHeader(
          (void **)pwsz,
          (const void **)&v77,
          (const void **)&v76);
      }
      if ( !std::wstring::empty(a2 + 192) )
      {
        v78 = *(_OWORD *)std::wstring::operator std::wstring_view(v29, &v101);
        v30 = L"AadDeviceToken";
        if ( !*(_BYTE *)(a1 + 136) )
          v30 = L"X-AadDeviceToken";
        v79 = *(_OWORD *)std::wstring_view::basic_string_view<wchar_t,std::char_traits<wchar_t>>(&v102, (__int64)v30);
        Microsoft::Diagnostics::AsimovHttpClient::AddRequestHeader(
          (void **)pwsz,
          (const void **)&v79,
          (const void **)&v78);
      }
      v31 = *(volatile signed __int32 **)v11;
      if ( *(_QWORD *)v11 )
        _InterlockedIncrement(v31 + 2);
      v55 = (Concurrency::details::_CancellationTokenState *)v31;
      Microsoft::Diagnostics::TimedCancellationTokenSource::TimedCancellationTokenSource((__int64)&v59, &v55);
      v32 = Microsoft::Diagnostics::SystemStateManager::FreeNetworkAvailable(xmmword_1803812E0);
      *(_OWORD *)v51 = 0LL;
      v47 = 0;
      v33 = (_CONTEXT *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index) + 32LL);
      RtlCaptureContext(v33);
      v49 = 4;
      Microsoft::Diagnostics::UtcWatchdog::ThreadMonitor::ThreadMonitor((__int64)v83, 0x927C0u, 4, v33);
      pv = (__int64 *)&v60;
      pti = 0LL;
      v34 = CreateThreadpoolTimer(
              (PTP_TIMER_CALLBACK)Microsoft::Diagnostics::Utils::Os::MethodToTpTimerCallbackAdapter<Microsoft::Diagnostics::TimedCancellationTokenSource::TimedCancellationTokenUsage,&private: void Microsoft::Diagnostics::TimedCancellationTokenSource::TimedCancellationTokenUsage::OnTimerExpire(void)>,
              &pv,
              0LL);
      if ( !v34 )
      {
        wil::details::in1diag3::Throw_GetLastError(
          retaddr,
          (void *)0x1E,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\TimedCancellationTokenSource.h",
          v35);
        JUMPOUT(0x18006AE1DLL);
      }
      wil::details::unique_storage<wil::details::resource_policy<_TP_TIMER *,void (*)(_TP_TIMER *),&public: static void wil::details::DestroyThreadPoolTimer<wil::details::SystemThreadPoolMethods,0>::Destroy(_TP_TIMER *),wistd::integral_constant<unsigned __int64,0>,_TP_TIMER *,_TP_TIMER *,0,std::nullptr_t>>::reset(
        &pti,
        v34);
      pftDueTime = (_FILETIME)-3000000000LL;
      SetThreadpoolTimer(pti, &pftDueTime, 0, 0);
      v36 = *pv;
      v50 = v36;
      if ( v36 == 2 )
      {
        v50 = 0LL;
        v36 = 0LL;
      }
      if ( v36 )
        _InterlockedIncrement((volatile signed __int32 *)(v36 + 8));
      v80 = *(_OWORD *)std::wstring::operator std::wstring_view(pwsz, &v103);
      v81 = *(_OWORD *)std::wstring::operator std::wstring_view((_QWORD *)(a1 + 40), &v104);
      v82 = *(_OWORD *)std::wstring::operator std::wstring_view((_QWORD *)(a1 + 72), &v105);
      LOBYTE(v37) = a3;
      v47 = Microsoft::Diagnostics::HttpSessionManager::DoSynchronousHttpRequest(
              (int)a1 + 1968,
              (unsigned int)&v82,
              (unsigned int)&v81,
              v37,
              1,
              (__int64)&v80,
              a4,
              0,
              (__int64)&v50,
              (__int64)v51);
      Concurrency::cancellation_token::~cancellation_token((Concurrency::cancellation_token *)&v50);
      if ( pti )
        Microsoft::Diagnostics::OsEvents::CleanupThreadpoolTimer(pti);
      Microsoft::Diagnostics::UtcWatchdog::ThreadMonitor::~ThreadMonitor(
        (Microsoft::Diagnostics::UtcWatchdog::ThreadMonitor *)v83,
        v38,
        v39);
      if ( hProvider > 5u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x1000uLL) )
      {
        v40 = (const WCHAR *)pwsz;
        if ( pwsz[3] >= (LPCWSTR)8 )
          v40 = pwsz[0];
        TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v112, v40);
        v41 = (const WCHAR *)v51[0];
        if ( v51[0] )
          v48 = *((_DWORD *)v51[0] + 16);
        else
          v48 = 0;
        v113 = &v48;
        v114 = 4LL;
        if ( v51[0] )
        {
          if ( *((_QWORD *)v51[0] + 3) >= 8uLL )
            v41 = *(const WCHAR **)v51[0];
        }
        else
        {
          v41 = &::pwsz;
        }
        TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v115, v41);
        if ( v51[0] )
        {
          v42 = (char *)v51[0] + 32;
          if ( *((_QWORD *)v51[0] + 7) >= 0x10uLL )
            v42 = *(const CHAR **)v42;
        }
        else
        {
          v42 = (const CHAR *)&psz;
        }
        TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v116, v42);
        v117 = &a5;
        v118 = 4LL;
        v119 = &v47;
        v120 = 4LL;
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802D3725, v43, v44, 8u, (EVENT_DATA_DESCRIPTOR *)v111);
      }
      if ( v47 >= 0 )
      {
        if ( *((_DWORD *)v51[0] + 26) )
          Microsoft::Diagnostics::AsimovHttpClient::Backoff(a1, 1, 0, 1, *((_DWORD *)v51[0] + 26));
        std::shared_ptr<Microsoft::Diagnostics::ITriggerInst>::operator=(v57, v51);
        if ( v51[1] )
          std::_Ref_count_base::_Decref(v51[1]);
        Microsoft::Diagnostics::TimedCancellationTokenSource::~TimedCancellationTokenSource(&v59);
        std::wstring::_Tidy_deallocate((__int64)v108);
        std::wstring::_Tidy_deallocate((__int64)pwsz);
        Concurrency::cancellation_token::~cancellation_token(v11);
        result = 0LL;
      }
      else
      {
        Microsoft::Diagnostics::AsimovHttpClient::Backoff(a1, a3, 1, v32, 0);
        v45 = v47;
        if ( v51[1] )
          std::_Ref_count_base::_Decref(v51[1]);
        Microsoft::Diagnostics::TimedCancellationTokenSource::~TimedCancellationTokenSource(&v59);
        std::wstring::_Tidy_deallocate((__int64)v108);
        std::wstring::_Tidy_deallocate((__int64)pwsz);
        Concurrency::cancellation_token::~cancellation_token(v11);
        result = v45;
      }
    }
    catch ( ... )
    {
      v48 = wil::details::in1diag3::Return_CaughtException(
              retaddr,
              (void *)0xBC,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\asimov\\asimovhttpclient.cpp",
              v46);
      Concurrency::cancellation_token::~cancellation_token(v58);
      return v48;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x4A,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\asimov\\asimovhttpclient.cpp",
      (const char *)0x80070770LL);
    Concurrency::cancellation_token::~cancellation_token(v11);
    return 2147944304LL;
  }
  return result;
}
