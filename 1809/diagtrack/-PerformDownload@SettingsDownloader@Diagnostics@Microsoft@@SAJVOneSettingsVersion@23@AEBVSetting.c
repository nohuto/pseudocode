/*
 * XREFs of ?PerformDownload@SettingsDownloader@Diagnostics@Microsoft@@SAJVOneSettingsVersion@23@AEBVSettingsEndpoint@23@_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@33AEAVAutoDeleteFile@@AEAVWideStringStream@23@AEAVHttpSessionManager@23@Vcancellation_token@Concurrency@@AEAV?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@7@AEA_KAEA_J@Z @ 0x1800EE398
 * Callers:
 *     ?PerformNamespaceDownload@SettingsManager@Diagnostics@Microsoft@@QEAAJAEAVSettingsEndpoint@23@AEB_KAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEA_N@Z @ 0x1800B4C50 (-PerformNamespaceDownload@SettingsManager@Diagnostics@Microsoft@@QEAAJAEAVSettingsEndpoint@23@AE.c)
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180003AD4 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180003B9C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000B46C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180012B7C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetToken@TimedCancellationTokenSource@Diagnostics@Microsoft@@QEAA?AVTimedCancellationTokenUsage@123@K@Z @ 0x180014CFC (-GetToken@TimedCancellationTokenSource@Diagnostics@Microsoft@@QEAA-AVTimedCancellationTokenUsage.c)
 *     ?DoSynchronousHttpRequest@HttpSessionManager@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0VNetworkCost@23@VHttpMethod@23@0AEBV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@5@PEAUISequentialStream@@AEBVcancellation_token@Concurrency@@AEAV?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@5@P6A_NPEBU_CERT_CONTEXT@@@Z@Z @ 0x180020710 (-DoSynchronousHttpRequest@HttpSessionManager@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@_W.c)
 *     ?CleanupThreadpoolTimer@OsEvents@Diagnostics@Microsoft@@CAXAEAU_TP_TIMER@@@Z @ 0x18003A220 (-CleanupThreadpoolTimer@OsEvents@Diagnostics@Microsoft@@CAXAEAU_TP_TIMER@@@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003DE0C (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x18003DEC4 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@_K_W@Z @ 0x180040824 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@_K_W@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x180040E08 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180041900 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
 *     ?ICompare@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x1800430D0 (-ICompare@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@std@@@.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x180043ACC (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?reset@?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x180045AC4 (-reset@-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@.c)
 *     _TlgCreateWsz @ 0x1800469B4 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x180046A8C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046AB4 (_TlgWrite.c)
 *     ?_Tidy@?$vector@EV?$allocator@E@std@@@std@@AEAAXXZ @ 0x18005048C (-_Tidy@-$vector@EV-$allocator@E@std@@@std@@AEAAXXZ.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z @ 0x18005278C (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z.c)
 *     ?_Clear@cancellation_token@Concurrency@@AEAAXXZ @ 0x18006E5C0 (-_Clear@cancellation_token@Concurrency@@AEAAXXZ.c)
 *     ?_Release@_RefCounter@details@Concurrency@@QEAAJXZ @ 0x18006EC98 (-_Release@_RefCounter@details@Concurrency@@QEAAJXZ.c)
 *     ??0TimedCancellationTokenSource@Diagnostics@Microsoft@@QEAA@Vcancellation_token@Concurrency@@@Z @ 0x18008140C (--0TimedCancellationTokenSource@Diagnostics@Microsoft@@QEAA@Vcancellation_token@Concurrency@@@Z.c)
 *     ??4?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x1800815B8 (--4-$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ??1FileWrapStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800D5A90 (--1FileWrapStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?ConstructUrl@SettingsDownloader@Diagnostics@Microsoft@@CA?AVWideStringStream@23@VOneSettingsVersion@23@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@11@Z @ 0x1800EBF20 (-ConstructUrl@SettingsDownloader@Diagnostics@Microsoft@@CA-AVWideStringStream@23@VOneSettingsVer.c)
 *     ?GetServerAndPathFromUri@Os@Utils@Diagnostics@Microsoft@@SA?AU?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@@Z @ 0x1800EE194 (-GetServerAndPathFromUri@Os@Utils@Diagnostics@Microsoft@@SA-AU-$pair@V-$basic_string@_WU-$char_t.c)
 */

// Hidden C++ exception states: #wind=15
__int64 __fastcall Microsoft::Diagnostics::SettingsDownloader::PerformDownload(
        __int16 a1,
        __int64 a2,
        char a3,
        _OWORD *a4,
        __int64 a5,
        __int64 a6,
        Concurrency::details::_CancellationTokenState *a7,
        Concurrency::details::_RefCounter *a8,
        __int64 a9,
        Concurrency::details::_RefCounter **a10,
        _QWORD *a11,
        ULONGLONG *a12,
        LARGE_INTEGER *a13)
{
  __int64 *v16; // r14
  __int64 v17; // rcx
  __int64 v18; // rax
  __int64 *v19; // rsi
  __int64 v20; // rcx
  __int64 v21; // rax
  const GUID *v22; // r8
  const GUID *v23; // r9
  __int64 v24; // rcx
  __int64 v25; // rax
  __int64 v26; // rcx
  __int64 v27; // rax
  Concurrency::details::_RefCounter *v28; // r12
  _QWORD *v29; // rax
  __int64 v30; // r8
  const char *v31; // r9
  _QWORD *appended; // rax
  __int64 v33; // rcx
  _QWORD *v34; // rax
  __int64 v35; // rcx
  _QWORD *v36; // rax
  unsigned int v37; // ebx
  _QWORD *v38; // rax
  _QWORD *v39; // rax
  _QWORD *v40; // rax
  __int128 v41; // xmm6
  _QWORD *v42; // rax
  __int64 v43; // r8
  const char *v44; // r9
  _QWORD *v45; // rax
  void **v46; // rbx
  __m128i v47; // xmm1
  const WCHAR *v48; // r8
  WCHAR *v49; // rcx
  HRESULT v50; // edi
  const WCHAR *v52; // rcx
  HANDLE FileW; // rax
  void *v54; // rcx
  unsigned int LastError; // ebx
  __int64 v56; // xmm2_8
  LPCWSTR *v57; // rdx
  ULONGLONG TickCount64; // rdi
  Concurrency::details::_RefCounter *v59; // rcx
  volatile signed __int32 *v60; // rcx
  const char *v61; // r9
  LPCWSTR *v62; // rax
  _QWORD *v63; // rax
  _QWORD *v64; // rax
  ULONGLONG v65; // rax
  ULONGLONG *v66; // rdi
  const char *v67; // r9
  unsigned int v68; // edx
  const WCHAR *v69; // rdx
  const WCHAR *v70; // rdx
  __int64 v71; // r10
  LPCGUID v72; // r8
  LPCGUID v73; // r9
  unsigned int v74; // edx
  char v75; // [rsp+68h] [rbp-A0h]
  int v76; // [rsp+6Ch] [rbp-9Ch] BYREF
  Concurrency::details::_RefCounter *Src; // [rsp+70h] [rbp-98h] BYREF
  __m128i Src_8; // [rsp+78h] [rbp-90h] BYREF
  void **v79; // [rsp+88h] [rbp-80h] BYREF
  LARGE_INTEGER FileSize; // [rsp+90h] [rbp-78h] BYREF
  __int128 v81; // [rsp+98h] [rbp-70h]
  Concurrency::details::_RefCounter *v82[2]; // [rsp+A8h] [rbp-60h] BYREF
  __int128 v83; // [rsp+B8h] [rbp-50h]
  __int64 v84; // [rsp+C8h] [rbp-40h]
  ULONGLONG *v85; // [rsp+D0h] [rbp-38h]
  LARGE_INTEGER *v86; // [rsp+D8h] [rbp-30h]
  _QWORD *v87; // [rsp+E0h] [rbp-28h]
  void **v88; // [rsp+E8h] [rbp-20h] BYREF
  int v89; // [rsp+F0h] [rbp-18h]
  void *v90; // [rsp+F8h] [rbp-10h]
  __int16 v91; // [rsp+100h] [rbp-8h]
  __int64 v92; // [rsp+108h] [rbp+0h]
  __int128 v93; // [rsp+118h] [rbp+10h]
  __int128 v94; // [rsp+128h] [rbp+20h]
  __int128 v95; // [rsp+138h] [rbp+30h] BYREF
  __int64 v96; // [rsp+148h] [rbp+40h]
  unsigned int v97[4]; // [rsp+158h] [rbp+50h] BYREF
  __m128i v98; // [rsp+168h] [rbp+60h] BYREF
  __m128i v99; // [rsp+178h] [rbp+70h] BYREF
  __int128 v100; // [rsp+188h] [rbp+80h] BYREF
  __int128 v101; // [rsp+198h] [rbp+90h] BYREF
  __int128 v102; // [rsp+1A8h] [rbp+A0h] BYREF
  __int128 v103; // [rsp+1B8h] [rbp+B0h] BYREF
  __int128 v104; // [rsp+1C8h] [rbp+C0h] BYREF
  __int128 v105; // [rsp+1D8h] [rbp+D0h] BYREF
  __int128 v106; // [rsp+1E8h] [rbp+E0h] BYREF
  __int128 v107; // [rsp+1F8h] [rbp+F0h] BYREF
  __int128 v108; // [rsp+208h] [rbp+100h] BYREF
  _TP_TIMER *v109; // [rsp+218h] [rbp+110h] BYREF
  PTP_TIMER pti; // [rsp+220h] [rbp+118h]
  __int64 v111; // [rsp+228h] [rbp+120h]
  Concurrency::details::_RefCounter **v112; // [rsp+230h] [rbp+128h]
  LPCWSTR v113[2]; // [rsp+238h] [rbp+130h] BYREF
  __int128 v114; // [rsp+248h] [rbp+140h]
  PWSTR pszPathOut[3]; // [rsp+258h] [rbp+150h] BYREF
  unsigned __int64 v116; // [rsp+270h] [rbp+168h]
  LPCWSTR pwsz[2]; // [rsp+278h] [rbp+170h] BYREF
  __m128i v118; // [rsp+288h] [rbp+180h]
  PCWSTR pszPathIn[2]; // [rsp+298h] [rbp+190h] BYREF
  __m128i si128; // [rsp+2A8h] [rbp+1A0h]
  __int128 v121; // [rsp+2B8h] [rbp+1B0h] BYREF
  __m128i v122; // [rsp+2C8h] [rbp+1C0h]
  _QWORD v123[4]; // [rsp+2E8h] [rbp+1E0h] BYREF
  _QWORD v124[4]; // [rsp+308h] [rbp+200h] BYREF
  char pData[32]; // [rsp+328h] [rbp+220h] BYREF
  _DWORD *v126; // [rsp+348h] [rbp+240h]
  __int64 v127; // [rsp+350h] [rbp+248h]
  _QWORD *v128; // [rsp+358h] [rbp+250h]
  _DWORD v129[2]; // [rsp+360h] [rbp+258h] BYREF
  _DWORD *v130; // [rsp+368h] [rbp+260h]
  __int64 v131; // [rsp+370h] [rbp+268h]
  _QWORD *v132; // [rsp+378h] [rbp+270h]
  _DWORD v133[2]; // [rsp+380h] [rbp+278h] BYREF
  char v134[32]; // [rsp+388h] [rbp+280h] BYREF
  char v135[16]; // [rsp+3A8h] [rbp+2A0h] BYREF
  char v136[16]; // [rsp+3B8h] [rbp+2B0h] BYREF
  int *v137; // [rsp+3C8h] [rbp+2C0h]
  __int64 v138; // [rsp+3D0h] [rbp+2C8h]
  ULONGLONG *v139; // [rsp+3D8h] [rbp+2D0h]
  __int64 v140; // [rsp+3E0h] [rbp+2D8h]
  __int64 v141; // [rsp+3E8h] [rbp+2E0h]
  __int64 v142; // [rsp+3F0h] [rbp+2E8h]
  wil::details::in1diag3 *retaddr; // [rsp+450h] [rbp+348h]

  v111 = -2LL;
  v75 = a3;
  *(_QWORD *)&v83 = a5;
  FileSize.QuadPart = a6;
  v79 = (void **)a7;
  Src = a8;
  v84 = a9;
  v112 = a10;
  v87 = a11;
  v85 = a12;
  v86 = a13;
  *(_OWORD *)v97 = *a4;
  v16 = (__int64 *)(a2 + 104);
  v17 = a2 + 104;
  if ( *(_QWORD *)(a2 + 128) >= 8uLL )
    v17 = *v16;
  v18 = *(_QWORD *)(a2 + 120);
  Src_8.m128i_i64[0] = v17;
  Src_8.m128i_i64[1] = v18;
  v98 = Src_8;
  v19 = (__int64 *)(a2 + 72);
  v20 = a2 + 72;
  if ( *(_QWORD *)(a2 + 96) >= 8uLL )
    v20 = *v19;
  v21 = *(_QWORD *)(a2 + 88);
  Src_8.m128i_i64[0] = v20;
  Src_8.m128i_i64[1] = v21;
  v99 = Src_8;
  Microsoft::Diagnostics::SettingsDownloader::ConstructUrl(
    (Microsoft::Diagnostics::WideStringStream *)&v121,
    a1,
    &v99,
    &v98,
    (__m128i *)v97);
  if ( !*(_QWORD *)(a2 + 152) )
    goto LABEL_19;
  v100 = *a4;
  v24 = a2 + 168;
  if ( *(_QWORD *)(a2 + 192) >= 8uLL )
    v24 = *(_QWORD *)(a2 + 168);
  v25 = *(_QWORD *)(a2 + 184);
  *(_QWORD *)&v81 = v24;
  *((_QWORD *)&v81 + 1) = v25;
  v101 = v81;
  if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(&v101, &v100) )
  {
    if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x200uLL) )
    {
      v33 = *(_QWORD *)(a2 + 88);
      v34 = v19;
      if ( *(_QWORD *)(a2 + 96) >= 8uLL )
        v34 = (_QWORD *)*v19;
      v126 = v129;
      v127 = 2LL;
      v128 = v34;
      v129[0] = 2 * v33;
      v129[1] = 0;
      v35 = *(_QWORD *)(a2 + 120);
      v36 = v16;
      if ( *(_QWORD *)(a2 + 128) >= 8uLL )
        v36 = (_QWORD *)*v16;
      v130 = v133;
      v131 = 2LL;
      v132 = v36;
      v133[0] = 2 * v35;
      v133[1] = 0;
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802B1116, v22, v23, 6u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
LABEL_19:
    v28 = Src;
    goto LABEL_20;
  }
  v26 = a2 + 136;
  if ( *(_QWORD *)(a2 + 160) >= 8uLL )
    v26 = *(_QWORD *)(a2 + 136);
  v27 = *(_QWORD *)(a2 + 152);
  *(_QWORD *)&v81 = v26;
  *((_QWORD *)&v81 + 1) = v27;
  v28 = Src;
  v29 = (_QWORD *)Microsoft::Diagnostics::WideStringStream::operator<<(Src, (__int64)L"If-None-Match: ");
  v102 = v81;
  appended = Microsoft::Diagnostics::WideStringStream::AppendString(v29, (__int64)&v102, v30, v31);
  Microsoft::Diagnostics::WideStringStream::operator<<(appended, (__int64)L"\r\n");
LABEL_20:
  if ( a1 == 3 )
  {
    v37 = *(_DWORD *)(a2 + 16);
    v103 = *(_OWORD *)&Microsoft::Diagnostics::SettingsDownloader::k_refreshIntervalHeader;
    v38 = Microsoft::Diagnostics::WideStringStream::AppendString(v28, (__int64)&v103, (__int64)v22, (const char *)v23);
    v39 = (_QWORD *)Microsoft::Diagnostics::WideStringStream::operator<<(v38, (__int64)L": ");
    v40 = Microsoft::Diagnostics::WideStringStream::operator<<(v39, v37);
    Microsoft::Diagnostics::WideStringStream::operator<<(v40, (__int64)L"\r\n");
  }
  if ( *(_QWORD *)(FileSize.QuadPart + 8) )
  {
    v41 = *(_OWORD *)FileSize.QuadPart;
    v42 = (_QWORD *)Microsoft::Diagnostics::WideStringStream::operator<<(v28, (__int64)L"Authorization: MsaToken ");
    v104 = v41;
    v45 = Microsoft::Diagnostics::WideStringStream::AppendString(v42, (__int64)&v104, v43, v44);
    Microsoft::Diagnostics::WideStringStream::operator<<(v45, (__int64)L"\r\n");
  }
  if ( (unsigned __int64)v19[2] > 0x40 || (unsigned __int64)v16[2] > 0x88 )
  {
    LastError = wil::details::in1diag3::Return_Win32(
                  retaddr,
                  140LL,
                  (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsdownloader.cpp",
                  (const char *)0x5B6);
    std::wstring::_Tidy_deallocate((__int64)&v121);
    Concurrency::cancellation_token::_Clear(a10);
  }
  else
  {
    v46 = v79;
    if ( (((unsigned __int64)v79[1] + 1) & 0xFFFFFFFFFFFFFFFEuLL) == 0 )
    {
      std::wstring::wstring((__int64)pszPathOut, *(_QWORD *)(v83 + 8), 0LL);
      v47 = *(__m128i *)v83;
      si128 = _mm_load_si128((const __m128i *)&_xmm);
      LOWORD(pszPathIn[0]) = 0;
      std::wstring::assign((char *)pszPathIn, (const void *)v47.m128i_i64[0], _mm_srli_si128(v47, 8).m128i_u64[0]);
      v48 = (const WCHAR *)pszPathIn;
      if ( si128.m128i_i64[1] >= 8uLL )
        v48 = pszPathIn[0];
      v49 = (WCHAR *)pszPathOut;
      if ( v116 >= 8 )
        v49 = pszPathOut[0];
      v50 = PathCchCanonicalizeEx(v49, (size_t)pszPathOut[2] + 1, v48, 0);
      std::wstring::_Tidy_deallocate((__int64)pszPathIn);
      if ( v50 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x93,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsdownloader.cpp",
          (const char *)(unsigned int)v50);
        std::wstring::_Tidy_deallocate((__int64)pszPathOut);
        std::wstring::_Tidy_deallocate((__int64)&v121);
        Concurrency::cancellation_token::_Clear(a10);
        return (unsigned int)v50;
      }
      v52 = (const WCHAR *)pszPathOut;
      if ( v116 >= 8 )
        v52 = pszPathOut[0];
      FileW = CreateFileW(v52, 0xC0010000, 1u, 0LL, 2u, 0x100u, 0LL);
      if ( FileW != v79[1] )
        wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
          v79 + 1,
          FileW);
      std::wstring::_Tidy_deallocate((__int64)pszPathOut);
    }
    v54 = v79[1];
    if ( (((unsigned __int64)v54 + 1) & 0xFFFFFFFFFFFFFFFEuLL) != 0 )
    {
      v88 = &Microsoft::Diagnostics::FileWrapStream::`vftable';
      v89 = 1;
      v90 = v54;
      v91 = 1;
      v92 = 0LL;
      *(_OWORD *)pwsz = v121;
      v56 = v122.m128i_i64[0];
      v118 = v122;
      v122 = _mm_load_si128((const __m128i *)&_xmm);
      LOWORD(v121) = 0;
      v57 = pwsz;
      if ( _mm_srli_si128(v118, 8).m128i_u64[0] >= 8 )
        v57 = (LPCWSTR *)pwsz[0];
      *(_QWORD *)&v81 = v57;
      *((_QWORD *)&v81 + 1) = v56;
      v105 = v81;
      Microsoft::Diagnostics::Utils::Os::GetServerAndPathFromUri((__int64)v123, (__int64)&v105);
      *(_OWORD *)v113 = *(_OWORD *)v28;
      v114 = *((_OWORD *)v28 + 1);
      *((_QWORD *)v28 + 2) = 0LL;
      *((_QWORD *)v28 + 3) = 7LL;
      *(_WORD *)v28 = 0;
      TickCount64 = GetTickCount64();
      v59 = *a10;
      if ( *a10 )
        _InterlockedAdd((volatile signed __int32 *)v59 + 2, 1u);
      v79 = (void **)v59;
      Microsoft::Diagnostics::TimedCancellationTokenSource::TimedCancellationTokenSource(
        (Concurrency::cancellation_token_source *)v82,
        (Concurrency::details::_CancellationTokenState **)&v79);
      Src_8 = 0LL;
      v60 = *(volatile signed __int32 **)*Microsoft::Diagnostics::TimedCancellationTokenSource::GetToken(
                                            (_TP_TIMER *)v82,
                                            &v109);
      Src = (Concurrency::details::_RefCounter *)v60;
      if ( v60 == (volatile signed __int32 *)2 )
      {
        Src = 0LL;
        v60 = 0LL;
      }
      if ( v60 )
        _InterlockedAdd(v60 + 2, 1u);
      v95 = 0LL;
      v96 = 0LL;
      v62 = v113;
      if ( *((_QWORD *)&v114 + 1) >= 8uLL )
        v62 = (LPCWSTR *)v113[0];
      *(_QWORD *)&v83 = v62;
      *((_QWORD *)&v83 + 1) = v114;
      v106 = v83;
      v63 = v124;
      if ( v124[3] >= 8uLL )
        v63 = (_QWORD *)v124[0];
      *(_QWORD *)&v93 = v63;
      *((_QWORD *)&v93 + 1) = v124[2];
      v107 = v93;
      v64 = v123;
      if ( v123[3] >= 8uLL )
        v64 = (_QWORD *)v123[0];
      *(_QWORD *)&v94 = v64;
      *((_QWORD *)&v94 + 1) = v123[2];
      v108 = v94;
      LOBYTE(v61) = v75;
      v76 = Microsoft::Diagnostics::HttpSessionManager::DoSynchronousHttpRequest(
              v84,
              (__int64)&v108,
              (__int64)&v107,
              v61,
              0,
              (__int64)&v106,
              &v95,
              (char)&v88,
              (__int64)&Src,
              &Src_8,
              0);
      std::vector<unsigned char>::_Tidy((__int64)&v95);
      Concurrency::cancellation_token::_Clear(&Src);
      if ( pti )
        Microsoft::Diagnostics::OsEvents::CleanupThreadpoolTimer(pti);
      v65 = GetTickCount64() - TickCount64;
      v66 = v85;
      *v85 = v65;
      FileSize.QuadPart = 0LL;
      if ( GetFileSizeEx(v46[1], &FileSize) )
      {
        *v86 = FileSize;
        if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x200uLL) )
        {
          v69 = (const WCHAR *)pwsz;
          if ( v118.m128i_i64[1] >= 8uLL )
            v69 = pwsz[0];
          TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v135, v69);
          v70 = (const WCHAR *)v113;
          if ( *((_QWORD *)&v114 + 1) >= 8uLL )
            v70 = v113[0];
          TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v136, v70);
          v137 = &v76;
          v138 = 4LL;
          v139 = v66;
          v140 = 8LL;
          v141 = v71;
          v142 = 8LL;
          TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802B10A3, v72, v73, 7u, (EVENT_DATA_DESCRIPTOR *)v134);
        }
        if ( v76 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            210LL,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsdownloader.cpp",
            (const char *)(unsigned int)v76);
        std::shared_ptr<Microsoft::Diagnostics::ITriggerInst>::operator=(v87, &Src_8);
        LastError = v76;
        if ( Src_8.m128i_i64[1] )
          std::_Ref_count_base::_Decref((std::_Ref_count_base *)Src_8.m128i_i64[1]);
        if ( v82[0] )
          Concurrency::details::_RefCounter::_Release(v82[0]);
        std::wstring::_Tidy_deallocate((__int64)v113);
        std::wstring::_Tidy_deallocate((__int64)v124);
        std::wstring::_Tidy_deallocate((__int64)v123);
        std::wstring::_Tidy_deallocate((__int64)pwsz);
        Microsoft::Diagnostics::FileWrapStream::~FileWrapStream((InflateStream **)&v88, v74);
        std::wstring::_Tidy_deallocate((__int64)&v121);
        Concurrency::cancellation_token::_Clear(a10);
      }
      else
      {
        LastError = wil::details::in1diag3::Return_GetLastError(
                      retaddr,
                      (void *)0xC4,
                      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsdownloader.cpp",
                      v67);
        if ( Src_8.m128i_i64[1] )
          std::_Ref_count_base::_Decref((std::_Ref_count_base *)Src_8.m128i_i64[1]);
        if ( v82[0] )
          Concurrency::details::_RefCounter::_Release(v82[0]);
        std::wstring::_Tidy_deallocate((__int64)v113);
        std::wstring::_Tidy_deallocate((__int64)v124);
        std::wstring::_Tidy_deallocate((__int64)v123);
        std::wstring::_Tidy_deallocate((__int64)pwsz);
        Microsoft::Diagnostics::FileWrapStream::~FileWrapStream((InflateStream **)&v88, v68);
        std::wstring::_Tidy_deallocate((__int64)&v121);
        Concurrency::cancellation_token::_Clear(a10);
      }
    }
    else
    {
      LastError = wil::details::in1diag3::Return_GetLastError(
                    retaddr,
                    (void *)0x9E,
                    (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsdownloader.cpp",
                    (const char *)v23);
      std::wstring::_Tidy_deallocate((__int64)&v121);
      Concurrency::cancellation_token::_Clear(a10);
    }
  }
  return LastError;
}
