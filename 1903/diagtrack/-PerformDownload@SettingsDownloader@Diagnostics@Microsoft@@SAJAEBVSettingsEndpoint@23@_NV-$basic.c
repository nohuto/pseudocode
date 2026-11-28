/*
 * XREFs of ?PerformDownload@SettingsDownloader@Diagnostics@Microsoft@@SAJAEBVSettingsEndpoint@23@_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@22AEAVAutoDeleteFile@@AEAVWideStringStream@23@AEAVHttpSessionManager@23@Vcancellation_token@Concurrency@@AEAV?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@6@AEA_KAEA_J@Z @ 0x1800E3828
 * Callers:
 *     ?PerformNamespaceDownload@SettingsManager@Diagnostics@Microsoft@@QEAAJAEAVSettingsEndpoint@23@AEB_KAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_NAEA_N@Z @ 0x1800A2790 (-PerformNamespaceDownload@SettingsManager@Diagnostics@Microsoft@@QEAAJAEAVSettingsEndpoint@23@AE.c)
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180003DF8 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180003EBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000B38C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18000B450 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013404 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetToken@TimedCancellationTokenSource@Diagnostics@Microsoft@@QEAA?AVTimedCancellationTokenUsage@123@K@Z @ 0x180014B10 (-GetToken@TimedCancellationTokenSource@Diagnostics@Microsoft@@QEAA-AVTimedCancellationTokenUsage.c)
 *     ?CleanupThreadpoolTimer@OsEvents@Diagnostics@Microsoft@@CAXAEAU_TP_TIMER@@@Z @ 0x180031320 (-CleanupThreadpoolTimer@OsEvents@Diagnostics@Microsoft@@CAXAEAU_TP_TIMER@@@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x1800350BC (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ??$?0Vsz_wstring_view@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBVsz_wstring_view@@AEBV?$allocator@_W@1@@Z @ 0x180036988 (--$-0Vsz_wstring_view@@X@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AE.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@_K_W@Z @ 0x180037854 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@_K_W@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x180039F88 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?reset@?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x18003BCA4 (-reset@-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@.c)
 *     _TlgCreateWsz @ 0x18003C7B8 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x18003C88C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18003C8B4 (_TlgWrite.c)
 *     ?ICompare@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x18003DAC8 (-ICompare@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@std@@@.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z @ 0x18004241C (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x180042458 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800427D8 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
 *     ?_Clear@cancellation_token@Concurrency@@AEAAXXZ @ 0x18004C6A0 (-_Clear@cancellation_token@Concurrency@@AEAAXXZ.c)
 *     ?_Tidy@?$vector@EV?$allocator@E@std@@@std@@AEAAXXZ @ 0x18005486C (-_Tidy@-$vector@EV-$allocator@E@std@@@std@@AEAAXXZ.c)
 *     ??0TimedCancellationTokenSource@Diagnostics@Microsoft@@QEAA@Vcancellation_token@Concurrency@@@Z @ 0x180069218 (--0TimedCancellationTokenSource@Diagnostics@Microsoft@@QEAA@Vcancellation_token@Concurrency@@@Z.c)
 *     ??1TimedCancellationTokenSource@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800692B0 (--1TimedCancellationTokenSource@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??4?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x180069328 (--4-$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ??1FileWrapStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800C3358 (--1FileWrapStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?ConstructUrl@SettingsDownloader@Diagnostics@Microsoft@@CA?AVWideStringStream@23@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@00@Z @ 0x1800DFD90 (-ConstructUrl@SettingsDownloader@Diagnostics@Microsoft@@CA-AVWideStringStream@23@V-$basic_string.c)
 *     ?GetServerAndPathFromUri@Os@Utils@Diagnostics@Microsoft@@SA?AU?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@@Z @ 0x1800E35F0 (-GetServerAndPathFromUri@Os@Utils@Diagnostics@Microsoft@@SA-AU-$pair@V-$basic_string@_WU-$char_t.c)
 *     ?DoSynchronousHttpRequest@HttpSessionManager@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0VNetworkCost@23@VHttpMethod@23@0AEBV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@5@PEAUISequentialStream@@AEBVcancellation_token@Concurrency@@AEAV?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@5@@Z @ 0x1800EC168 (-DoSynchronousHttpRequest@HttpSessionManager@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@_W.c)
 */

// Hidden C++ exception states: #wind=14
__int64 __fastcall Microsoft::Diagnostics::SettingsDownloader::PerformDownload(
        __int64 a1,
        char a2,
        __int128 *a3,
        Concurrency::details::_RefCounter *a4,
        __int64 a5,
        Concurrency::details::_CancellationTokenState *a6,
        _OWORD *Src,
        __int64 a8,
        Concurrency::details::_RefCounter **a9,
        _QWORD *a10,
        ULONGLONG *a11,
        LARGE_INTEGER *a12)
{
  _QWORD *v14; // rsi
  _QWORD *v15; // rcx
  __int64 v16; // rax
  __int64 *v17; // rdi
  __int64 v18; // rcx
  __int64 v19; // rax
  const GUID *v20; // r8
  const GUID *v21; // r9
  __int64 v22; // rcx
  __int64 v23; // rax
  _QWORD *v24; // rax
  __int64 v25; // r8
  const char *v26; // r9
  unsigned __int64 v27; // rdx
  _QWORD *appended; // rax
  __int64 v29; // rcx
  __int64 v30; // rax
  __int64 v31; // rcx
  _QWORD *v32; // rax
  _QWORD *v33; // rax
  _WORD *v34; // rax
  _WORD *v35; // rax
  const char *v36; // r9
  _QWORD *v37; // rax
  __int64 v38; // r8
  const char *v39; // r9
  _QWORD *v40; // rax
  void **v41; // rbx
  __int64 v42; // rax
  WCHAR *v43; // rcx
  HRESULT v44; // edi
  const WCHAR *v46; // rcx
  HANDLE FileW; // rax
  void *v48; // rcx
  unsigned int LastError; // ebx
  __int64 v50; // xmm2_8
  LPCWSTR *v51; // rdx
  ULONGLONG TickCount64; // rdi
  Concurrency::details::_RefCounter *v53; // rcx
  volatile signed __int32 *v54; // rcx
  int v55; // r9d
  LPCWSTR *v56; // rax
  _QWORD *v57; // rax
  _QWORD *v58; // rax
  ULONGLONG v59; // rax
  ULONGLONG *v60; // rdi
  const char *v61; // r9
  unsigned int v62; // edx
  const WCHAR *v63; // rdx
  const WCHAR *v64; // rdx
  __int64 v65; // r10
  LPCGUID v66; // r8
  LPCGUID v67; // r9
  unsigned int v68; // edx
  char v69; // [rsp+58h] [rbp-B0h]
  int v70; // [rsp+5Ch] [rbp-ACh] BYREF
  Concurrency::details::_RefCounter *v71; // [rsp+60h] [rbp-A8h] BYREF
  LARGE_INTEGER FileSize; // [rsp+68h] [rbp-A0h] BYREF
  _QWORD v73[3]; // [rsp+70h] [rbp-98h] BYREF
  void **v74; // [rsp+88h] [rbp-80h] BYREF
  unsigned __int128 v75; // [rsp+98h] [rbp-70h]
  __int64 v76; // [rsp+A8h] [rbp-60h]
  ULONGLONG *v77; // [rsp+B0h] [rbp-58h]
  LARGE_INTEGER *v78; // [rsp+B8h] [rbp-50h]
  _QWORD *v79; // [rsp+C0h] [rbp-48h]
  void **v80; // [rsp+C8h] [rbp-40h] BYREF
  int v81; // [rsp+D0h] [rbp-38h]
  void *v82; // [rsp+D8h] [rbp-30h]
  __int16 v83; // [rsp+E0h] [rbp-28h]
  __int64 v84; // [rsp+E8h] [rbp-20h]
  __int128 v85; // [rsp+F8h] [rbp-10h]
  __int128 v86; // [rsp+108h] [rbp+0h]
  __int128 v87; // [rsp+118h] [rbp+10h]
  __int128 v88; // [rsp+128h] [rbp+20h] BYREF
  __int64 v89; // [rsp+138h] [rbp+30h]
  Concurrency::details::_CancellationTokenState *v90[3]; // [rsp+140h] [rbp+38h] BYREF
  __int128 v91; // [rsp+158h] [rbp+50h] BYREF
  __int128 v92; // [rsp+168h] [rbp+60h] BYREF
  __int128 v93; // [rsp+178h] [rbp+70h] BYREF
  unsigned __int128 v94; // [rsp+188h] [rbp+80h] BYREF
  unsigned __int128 v95; // [rsp+198h] [rbp+90h] BYREF
  __int128 v96; // [rsp+1A8h] [rbp+A0h] BYREF
  __int128 v97; // [rsp+1B8h] [rbp+B0h] BYREF
  unsigned __int128 v98; // [rsp+1C8h] [rbp+C0h] BYREF
  __int128 v99; // [rsp+1D8h] [rbp+D0h] BYREF
  __int128 v100; // [rsp+1E8h] [rbp+E0h] BYREF
  __int128 v101; // [rsp+1F8h] [rbp+F0h] BYREF
  _TP_TIMER *v102; // [rsp+208h] [rbp+100h] BYREF
  PTP_TIMER pti; // [rsp+210h] [rbp+108h]
  __int64 v104; // [rsp+218h] [rbp+110h]
  Concurrency::details::_RefCounter **v105; // [rsp+220h] [rbp+118h]
  __int128 v106; // [rsp+228h] [rbp+120h] BYREF
  LPCWSTR v107[2]; // [rsp+238h] [rbp+130h] BYREF
  __int128 v108; // [rsp+248h] [rbp+140h]
  PWSTR pszPathOut[3]; // [rsp+258h] [rbp+150h] BYREF
  unsigned __int64 v110; // [rsp+270h] [rbp+168h]
  LPCWSTR pwsz[2]; // [rsp+278h] [rbp+170h] BYREF
  __m128i v112; // [rsp+288h] [rbp+180h]
  __int128 v113; // [rsp+298h] [rbp+190h] BYREF
  __m128i si128; // [rsp+2A8h] [rbp+1A0h]
  _QWORD v115[4]; // [rsp+2C8h] [rbp+1C0h] BYREF
  _QWORD v116[4]; // [rsp+2E8h] [rbp+1E0h] BYREF
  _BYTE v117[32]; // [rsp+308h] [rbp+200h] BYREF
  char pData[32]; // [rsp+328h] [rbp+220h] BYREF
  _DWORD *v119; // [rsp+348h] [rbp+240h]
  __int64 v120; // [rsp+350h] [rbp+248h]
  __int64 v121; // [rsp+358h] [rbp+250h]
  _DWORD v122[2]; // [rsp+360h] [rbp+258h] BYREF
  _DWORD *v123; // [rsp+368h] [rbp+260h]
  __int64 v124; // [rsp+370h] [rbp+268h]
  _QWORD *v125; // [rsp+378h] [rbp+270h]
  _DWORD v126[2]; // [rsp+380h] [rbp+278h] BYREF
  char v127[32]; // [rsp+388h] [rbp+280h] BYREF
  char v128[16]; // [rsp+3A8h] [rbp+2A0h] BYREF
  char v129[16]; // [rsp+3B8h] [rbp+2B0h] BYREF
  int *v130; // [rsp+3C8h] [rbp+2C0h]
  __int64 v131; // [rsp+3D0h] [rbp+2C8h]
  ULONGLONG *v132; // [rsp+3D8h] [rbp+2D0h]
  __int64 v133; // [rsp+3E0h] [rbp+2D8h]
  __int64 v134; // [rsp+3E8h] [rbp+2E0h]
  __int64 v135; // [rsp+3F0h] [rbp+2E8h]
  wil::details::in1diag3 *retaddr; // [rsp+440h] [rbp+338h]

  v104 = -2LL;
  v71 = a4;
  v69 = a2;
  FileSize.QuadPart = a5;
  v74 = (void **)a6;
  v76 = a8;
  v105 = a9;
  v79 = a10;
  v77 = a11;
  v78 = a12;
  v106 = *a3;
  v14 = (_QWORD *)(a1 + 104);
  v15 = v14;
  if ( v14[3] >= 8uLL )
    v15 = (_QWORD *)*v14;
  v16 = v14[2];
  v73[1] = v15;
  v73[2] = v16;
  v91 = *(_OWORD *)&v73[1];
  v17 = (__int64 *)(a1 + 72);
  v18 = a1 + 72;
  if ( *(_QWORD *)(a1 + 96) >= 8uLL )
    v18 = *v17;
  v19 = *(_QWORD *)(a1 + 88);
  v73[1] = v18;
  v73[2] = v19;
  v92 = *(_OWORD *)&v73[1];
  Microsoft::Diagnostics::SettingsDownloader::ConstructUrl(
    (Microsoft::Diagnostics::WideStringStream *)&v113,
    &v92,
    &v91,
    &v106);
  if ( *(_QWORD *)(a1 + 152) )
  {
    v93 = *a3;
    v22 = a1 + 168;
    if ( *(_QWORD *)(a1 + 192) >= 8uLL )
      v22 = *(_QWORD *)(a1 + 168);
    v23 = *(_QWORD *)(a1 + 184);
    *(_QWORD *)&v75 = v22;
    *((_QWORD *)&v75 + 1) = v23;
    v94 = v75;
    if ( Microsoft::Diagnostics::Utils::String::ICompare((__int64)&v94, (__int64)&v93) )
    {
      if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x200uLL) )
      {
        v29 = *(_QWORD *)(a1 + 88);
        v30 = a1 + 72;
        if ( *(_QWORD *)(a1 + 96) >= 8uLL )
          v30 = *v17;
        v119 = v122;
        v120 = 2LL;
        v121 = v30;
        v122[0] = 2 * v29;
        v122[1] = 0;
        v31 = *(_QWORD *)(a1 + 120);
        v32 = v14;
        if ( *(_QWORD *)(a1 + 128) >= 8uLL )
          v32 = (_QWORD *)*v14;
        v123 = v126;
        v124 = 2LL;
        v125 = v32;
        v126[0] = 2 * v31;
        v126[1] = 0;
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802D8C16, v20, v21, 6u, (EVENT_DATA_DESCRIPTOR *)pData);
      }
    }
    else
    {
      v24 = (_QWORD *)Microsoft::Diagnostics::WideStringStream::operator<<(Src, (__int64)L"If-None-Match: ");
      v27 = a1 + 136;
      if ( *(_QWORD *)(a1 + 160) >= 8uLL )
        v27 = *(_QWORD *)(a1 + 136);
      v75 = __PAIR128__(*(_QWORD *)(a1 + 152), v27);
      v95 = v75;
      appended = Microsoft::Diagnostics::WideStringStream::AppendString(v24, (__int64)&v95, v25, v26);
      Microsoft::Diagnostics::WideStringStream::operator<<(appended, (__int64)L"\r\n");
    }
  }
  v96 = *(_OWORD *)&Microsoft::Diagnostics::SettingsDownloader::k_refreshIntervalHeader;
  v33 = Microsoft::Diagnostics::WideStringStream::AppendString(Src, (__int64)&v96, (__int64)v20, (const char *)v21);
  v34 = (_WORD *)Microsoft::Diagnostics::WideStringStream::operator<<(v33, (__int64)L": ");
  v35 = Microsoft::Diagnostics::WideStringStream::operator<<(v34, *(_DWORD *)(a1 + 16));
  Microsoft::Diagnostics::WideStringStream::operator<<(v35, (__int64)L"\r\n");
  if ( *(_QWORD *)(FileSize.QuadPart + 8) )
  {
    v37 = (_QWORD *)Microsoft::Diagnostics::WideStringStream::operator<<(Src, (__int64)L"Authorization: MsaToken ");
    v97 = *(_OWORD *)FileSize.QuadPart;
    v40 = Microsoft::Diagnostics::WideStringStream::AppendString(v37, (__int64)&v97, v38, v39);
    Microsoft::Diagnostics::WideStringStream::operator<<(v40, (__int64)L"\r\n");
  }
  if ( *(_QWORD *)(a1 + 88) > 0x40uLL || v14[2] > 0x88uLL )
  {
    LastError = wil::details::in1diag3::Return_Win32(
                  retaddr,
                  136LL,
                  (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsdownloader.cpp",
                  (const char *)0x5B6);
    std::wstring::_Tidy_deallocate((__int64)&v113);
    Concurrency::cancellation_token::_Clear(a9);
  }
  else
  {
    v41 = v74;
    if ( (((unsigned __int64)v74[1] + 1) & 0xFFFFFFFFFFFFFFFEuLL) == 0 )
    {
      std::wstring::wstring((__int64)pszPathOut, *((_QWORD *)v71 + 1), 0LL);
      v42 = std::wstring::wstring((__int64)v117, (const void **)v71);
      if ( *(_QWORD *)(v42 + 24) >= 8uLL )
        v42 = *(_QWORD *)v42;
      v43 = (WCHAR *)pszPathOut;
      if ( v110 >= 8 )
        v43 = pszPathOut[0];
      v44 = PathCchCanonicalizeEx(v43, (size_t)pszPathOut[2] + 1, (PCWSTR)v42, 0);
      std::wstring::_Tidy_deallocate((__int64)v117);
      if ( v44 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x8F,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsdownloader.cpp",
          (const char *)(unsigned int)v44);
        std::wstring::_Tidy_deallocate((__int64)pszPathOut);
        std::wstring::_Tidy_deallocate((__int64)&v113);
        Concurrency::cancellation_token::_Clear(a9);
        return (unsigned int)v44;
      }
      v46 = (const WCHAR *)pszPathOut;
      if ( v110 >= 8 )
        v46 = pszPathOut[0];
      FileW = CreateFileW(v46, 0xC0010000, 1u, 0LL, 2u, 0x100u, 0LL);
      if ( FileW != v74[1] )
        wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
          v74 + 1,
          FileW);
      std::wstring::_Tidy_deallocate((__int64)pszPathOut);
    }
    v48 = v74[1];
    if ( (((unsigned __int64)v48 + 1) & 0xFFFFFFFFFFFFFFFEuLL) != 0 )
    {
      v80 = &Microsoft::Diagnostics::FileWrapStream::`vftable';
      v81 = 1;
      v82 = v48;
      v83 = 1;
      v84 = 0LL;
      *(_OWORD *)pwsz = v113;
      v50 = si128.m128i_i64[0];
      v112 = si128;
      si128 = _mm_load_si128((const __m128i *)&_xmm);
      LOWORD(v113) = 0;
      v51 = pwsz;
      if ( _mm_srli_si128(v112, 8).m128i_u64[0] >= 8 )
        v51 = (LPCWSTR *)pwsz[0];
      *(_QWORD *)&v75 = v51;
      *((_QWORD *)&v75 + 1) = v50;
      v98 = v75;
      Microsoft::Diagnostics::Utils::Os::GetServerAndPathFromUri((__int64)v115, (__int64)&v98);
      *(_OWORD *)v107 = *Src;
      v108 = Src[1];
      *((_QWORD *)Src + 2) = 0LL;
      *((_QWORD *)Src + 3) = 7LL;
      *(_WORD *)Src = 0;
      TickCount64 = GetTickCount64();
      v53 = *a9;
      if ( *a9 )
        _InterlockedAdd((volatile signed __int32 *)v53 + 2, 1u);
      v74 = (void **)v53;
      Microsoft::Diagnostics::TimedCancellationTokenSource::TimedCancellationTokenSource(
        (__int64)v90,
        (Concurrency::details::_CancellationTokenState **)&v74);
      *(_OWORD *)&v73[1] = 0LL;
      v54 = *(volatile signed __int32 **)*Microsoft::Diagnostics::TimedCancellationTokenSource::GetToken(
                                            (__int64)v90,
                                            &v102);
      v71 = (Concurrency::details::_RefCounter *)v54;
      if ( v54 == (volatile signed __int32 *)2 )
      {
        v71 = 0LL;
        v54 = 0LL;
      }
      if ( v54 )
        _InterlockedAdd(v54 + 2, 1u);
      v88 = 0LL;
      v89 = 0LL;
      v56 = v107;
      if ( *((_QWORD *)&v108 + 1) >= 8uLL )
        v56 = (LPCWSTR *)v107[0];
      *(_QWORD *)&v87 = v56;
      *((_QWORD *)&v87 + 1) = v108;
      v99 = v87;
      v57 = v116;
      if ( v116[3] >= 8uLL )
        v57 = (_QWORD *)v116[0];
      *(_QWORD *)&v85 = v57;
      *((_QWORD *)&v85 + 1) = v116[2];
      v100 = v85;
      v58 = v115;
      if ( v115[3] >= 8uLL )
        v58 = (_QWORD *)v115[0];
      *(_QWORD *)&v86 = v58;
      *((_QWORD *)&v86 + 1) = v115[2];
      v101 = v86;
      LOBYTE(v55) = v69;
      v70 = Microsoft::Diagnostics::HttpSessionManager::DoSynchronousHttpRequest(
              v76,
              (unsigned int)&v101,
              (unsigned int)&v100,
              v55,
              0,
              (__int64)&v99,
              (__int64)&v88,
              (char)&v80,
              (__int64)&v71,
              (__int64)&v73[1]);
      std::vector<unsigned char>::_Tidy((__int64)&v88);
      Concurrency::cancellation_token::_Clear(&v71);
      if ( pti )
        Microsoft::Diagnostics::OsEvents::CleanupThreadpoolTimer(pti);
      v59 = GetTickCount64() - TickCount64;
      v60 = v77;
      *v77 = v59;
      FileSize.QuadPart = 0LL;
      if ( GetFileSizeEx(v41[1], &FileSize) )
      {
        *v78 = FileSize;
        if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x200uLL) )
        {
          v63 = (const WCHAR *)pwsz;
          if ( v112.m128i_i64[1] >= 8uLL )
            v63 = pwsz[0];
          TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v128, v63);
          v64 = (const WCHAR *)v107;
          if ( *((_QWORD *)&v108 + 1) >= 8uLL )
            v64 = v107[0];
          TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v129, v64);
          v130 = &v70;
          v131 = 4LL;
          v132 = v60;
          v133 = 8LL;
          v134 = v65;
          v135 = 8LL;
          TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802D8BA3, v66, v67, 7u, (EVENT_DATA_DESCRIPTOR *)v127);
        }
        if ( v70 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            206LL,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsdownloader.cpp",
            (const char *)(unsigned int)v70);
        std::shared_ptr<Microsoft::Diagnostics::ITriggerInst>::operator=(v79, &v73[1]);
        LastError = v70;
        if ( v73[2] )
          std::_Ref_count_base::_Decref((std::_Ref_count_base *)v73[2]);
        Microsoft::Diagnostics::TimedCancellationTokenSource::~TimedCancellationTokenSource(v90);
        std::wstring::_Tidy_deallocate((__int64)v107);
        std::wstring::_Tidy_deallocate((__int64)v116);
        std::wstring::_Tidy_deallocate((__int64)v115);
        std::wstring::_Tidy_deallocate((__int64)pwsz);
        Microsoft::Diagnostics::FileWrapStream::~FileWrapStream((InflateStream **)&v80, v68);
        std::wstring::_Tidy_deallocate((__int64)&v113);
        Concurrency::cancellation_token::_Clear(a9);
      }
      else
      {
        LastError = wil::details::in1diag3::Return_GetLastError(
                      retaddr,
                      (void *)0xC0,
                      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsdownloader.cpp",
                      v61);
        if ( v73[2] )
          std::_Ref_count_base::_Decref((std::_Ref_count_base *)v73[2]);
        Microsoft::Diagnostics::TimedCancellationTokenSource::~TimedCancellationTokenSource(v90);
        std::wstring::_Tidy_deallocate((__int64)v107);
        std::wstring::_Tidy_deallocate((__int64)v116);
        std::wstring::_Tidy_deallocate((__int64)v115);
        std::wstring::_Tidy_deallocate((__int64)pwsz);
        Microsoft::Diagnostics::FileWrapStream::~FileWrapStream((InflateStream **)&v80, v62);
        std::wstring::_Tidy_deallocate((__int64)&v113);
        Concurrency::cancellation_token::_Clear(a9);
      }
    }
    else
    {
      LastError = wil::details::in1diag3::Return_GetLastError(
                    retaddr,
                    (void *)0x9A,
                    (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsdownloader.cpp",
                    v36);
      std::wstring::_Tidy_deallocate((__int64)&v113);
      Concurrency::cancellation_token::_Clear(a9);
    }
  }
  return LastError;
}
