/*
 * XREFs of ?PerformDownload@SettingsDownloader@Diagnostics@Microsoft@@SAJAEBVSettingsEndpoint@23@_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@22AEAVAutoDeleteFile@@AEAVWideStringStream@23@AEAVHttpSessionManager@23@Vcancellation_token@Concurrency@@AEAV?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@6@AEA_KAEA_J@Z @ 0x1800CEF08
 * Callers:
 *     ?PerformNamespaceDownload@SettingsManager@Diagnostics@Microsoft@@QEAAJAEAVSettingsEndpoint@23@AEB_KAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_NAEBVcancellation_token@Concurrency@@AEA_N@Z @ 0x1800DCC4C (-PerformNamespaceDownload@SettingsManager@Diagnostics@Microsoft@@QEAAJAEAVSettingsEndpoint@23@AE.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001010 (_tlgKeywordOn.c)
 *     ??$Write@U_tlgWrapperBinary@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU_tlgWrapperBinary@@3@Z @ 0x180002E70 (--$Write@U_tlgWrapperBinary@@U1@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2I.c)
 *     ??$Write@U?$_tlgWrapSz@_W@@U1@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapperByVal@$07@@U3@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@_W@@3AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapperByVal@$07@@5@Z @ 0x18000842C (--$Write@U-$_tlgWrapSz@_W@@U1@U-$_tlgWrapperByVal@$03@@U-$_tlgWrapperByVal@$07@@U3@@-$_tlgWriteT.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180029160 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?Write@FileWrapStream@Diagnostics@Microsoft@@UEAAJPEBXKPEAK@Z @ 0x18002AA70 (-Write@FileWrapStream@Diagnostics@Microsoft@@UEAAJPEBXKPEAK@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002F43C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059B20 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x180062510 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z @ 0x180063A58 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800641D0 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x180079740 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??$?0Vsz_wstring_view@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBVsz_wstring_view@@AEBV?$allocator@_W@1@@Z @ 0x18008A4C0 (--$-0Vsz_wstring_view@@X@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AE.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180090600 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18009F3E0 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?DoSynchronousHttpRequest@HttpSessionManager@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0VNetworkCost@23@VHttpMethod@23@0AEBV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@5@PEAUISequentialStream@@AEBVcancellation_token@Concurrency@@AEAV?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@5@@Z @ 0x1800B5FDC (-DoSynchronousHttpRequest@HttpSessionManager@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@_W.c)
 *     ??0TimedCancellationTokenSource@Diagnostics@Microsoft@@QEAA@Vcancellation_token@Concurrency@@@Z @ 0x1800B6484 (--0TimedCancellationTokenSource@Diagnostics@Microsoft@@QEAA@Vcancellation_token@Concurrency@@@Z.c)
 *     ??0TimedCancellationTokenUsage@TimedCancellationTokenSource@Diagnostics@Microsoft@@QEAA@AEAVcancellation_token_source@Concurrency@@K@Z @ 0x1800B6500 (--0TimedCancellationTokenUsage@TimedCancellationTokenSource@Diagnostics@Microsoft@@QEAA@AEAVcanc.c)
 *     ??1TimedCancellationTokenSource@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800B65AC (--1TimedCancellationTokenSource@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?_Clear@cancellation_token@Concurrency@@AEAAXXZ @ 0x1800B6760 (-_Clear@cancellation_token@Concurrency@@AEAAXXZ.c)
 *     ?_Release@_RefCounter@details@Concurrency@@QEAAJXZ @ 0x1800B6854 (-_Release@_RefCounter@details@Concurrency@@QEAAJXZ.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@_K_W@Z @ 0x1800B8720 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@_K_W@Z.c)
 *     ?CleanupThreadpoolTimer@OsEvents@Diagnostics@Microsoft@@CAXAEAU_TP_TIMER@@@Z @ 0x1800C7C48 (-CleanupThreadpoolTimer@OsEvents@Diagnostics@Microsoft@@CAXAEAU_TP_TIMER@@@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1800CE830 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?ConstructUrl@SettingsDownloader@Diagnostics@Microsoft@@CA?AVWideStringStream@23@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@00@Z @ 0x1800CF920 (-ConstructUrl@SettingsDownloader@Diagnostics@Microsoft@@CA-AVWideStringStream@23@V-$basic_string.c)
 *     ?GetServerAndPathFromUri@Os@Utils@Diagnostics@Microsoft@@SA?AU?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@@Z @ 0x1800D0A40 (-GetServerAndPathFromUri@Os@Utils@Diagnostics@Microsoft@@SA-AU-$pair@V-$basic_string@_WU-$char_t.c)
 *     ?reset@?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x1801077D4 (-reset@-$unique_storage@U-$handle_invalid_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@detai.c)
 *     ??1?$unique_ptr@VInflateStream@@U?$default_delete@VInflateStream@@@std@@@std@@QEAA@XZ @ 0x180161394 (--1-$unique_ptr@VInflateStream@@U-$default_delete@VInflateStream@@@std@@@std@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180163610 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=16
__int64 __fastcall Microsoft::Diagnostics::SettingsDownloader::PerformDownload(
        __int64 a1,
        char a2,
        __m128i *a3,
        __m128i *a4,
        __int64 a5,
        Concurrency::details::_CancellationTokenState *a6,
        void *a7,
        __int64 a8,
        Concurrency::details::_RefCounter **a9,
        Concurrency::details::_RefCounter *a10,
        ULONGLONG *a11,
        LARGE_INTEGER *a12)
{
  Concurrency::details::_RefCounter *v14; // r13
  __int64 *v15; // r14
  __int64 v16; // rcx
  __int64 *v17; // rax
  const wchar_t **v18; // rdi
  const wchar_t *v19; // rcx
  const wchar_t *v20; // rax
  __int64 v21; // r8
  const char *v22; // r9
  _QWORD *v23; // r15
  _QWORD *v24; // rcx
  unsigned __int64 v25; // rsi
  __int64 v26; // r8
  int v27; // eax
  int v28; // esi
  unsigned __int64 *v29; // rax
  __int64 v30; // r8
  const char *v31; // r9
  __int64 v32; // rcx
  unsigned __int64 *appended; // rax
  _QWORD *v34; // r15
  unsigned __int64 *v35; // rax
  unsigned __int64 *v36; // rax
  unsigned __int64 *v37; // rax
  const char *v38; // r9
  unsigned __int64 *v39; // rax
  __int64 v40; // r8
  const char *v41; // r9
  unsigned __int64 *v42; // rax
  unsigned int LastError; // ebx
  Concurrency::details::_CancellationTokenState *v45; // rbx
  const WCHAR *v46; // rax
  const WCHAR *v47; // r8
  WCHAR *v48; // rcx
  int v49; // edi
  __int64 v50; // rcx
  __int64 v51; // xmm2_8
  __int128 *v52; // rdx
  ULONGLONG TickCount64; // rsi
  Concurrency::details::_RefCounter *v54; // rcx
  volatile signed __int32 *v55; // rcx
  __int128 *v56; // rax
  _QWORD *v57; // rax
  _QWORD *v58; // rax
  ULONGLONG v59; // rax
  ULONGLONG *v60; // rsi
  const char *v61; // r9
  std::_Ref_count_base *v62; // rcx
  std::_Ref_count_base *v63; // rax
  __int64 v64; // rax
  __int64 v65; // rcx
  __int64 v66; // rax
  __int64 v67; // rcx
  const WCHAR *v68; // rcx
  HANDLE FileW; // rax
  __int64 v70; // rcx
  __m128i *v71; // r8
  __int64 v72; // r9
  const wchar_t *v73; // rax
  __int128 *v74; // rax
  Concurrency::details::_RefCounter *v76; // [rsp+58h] [rbp-A8h] BYREF
  void *Src; // [rsp+60h] [rbp-A0h] BYREF
  Concurrency::details::_CancellationTokenState *v78; // [rsp+68h] [rbp-98h] BYREF
  LARGE_INTEGER FileSize; // [rsp+70h] [rbp-90h] BYREF
  __m128i v80; // [rsp+80h] [rbp-80h] BYREF
  __m128i *v81; // [rsp+90h] [rbp-70h] BYREF
  std::_Ref_count_base *v82[2]; // [rsp+98h] [rbp-68h] BYREF
  void **v83; // [rsp+A8h] [rbp-58h] BYREF
  int v84; // [rsp+B0h] [rbp-50h]
  __int64 v85; // [rsp+B8h] [rbp-48h]
  __int16 v86; // [rsp+C0h] [rbp-40h]
  __int64 v87; // [rsp+C8h] [rbp-38h] BYREF
  __int128 v88; // [rsp+D0h] [rbp-30h] BYREF
  __int64 v89; // [rsp+E0h] [rbp-20h]
  __int64 v90; // [rsp+E8h] [rbp-18h]
  ULONGLONG *v91; // [rsp+F0h] [rbp-10h]
  LARGE_INTEGER *v92; // [rsp+F8h] [rbp-8h]
  ULONGLONG v93; // [rsp+100h] [rbp+0h] BYREF
  const wchar_t *v94[3]; // [rsp+108h] [rbp+8h] BYREF
  __int64 v95; // [rsp+120h] [rbp+20h] BYREF
  __int16 v96; // [rsp+128h] [rbp+28h]
  __int64 v97; // [rsp+130h] [rbp+30h] BYREF
  __int16 v98; // [rsp+138h] [rbp+38h]
  __int128 v99; // [rsp+140h] [rbp+40h]
  __int128 v100; // [rsp+150h] [rbp+50h]
  __int128 v101; // [rsp+160h] [rbp+60h]
  __int128 v102; // [rsp+170h] [rbp+70h]
  volatile signed __int32 **pv; // [rsp+180h] [rbp+80h] BYREF
  PTP_TIMER pti; // [rsp+188h] [rbp+88h]
  __int64 *v105; // [rsp+190h] [rbp+90h]
  __int64 v106; // [rsp+198h] [rbp+98h]
  Concurrency::details::_CancellationTokenState *v107; // [rsp+1A0h] [rbp+A0h] BYREF
  char v108[24]; // [rsp+1A8h] [rbp+A8h] BYREF
  __m128i v109; // [rsp+1C0h] [rbp+C0h] BYREF
  __m128i v110; // [rsp+1D0h] [rbp+D0h] BYREF
  __m128i v111; // [rsp+1E0h] [rbp+E0h] BYREF
  __int128 v112; // [rsp+1F0h] [rbp+F0h] BYREF
  __int128 v113; // [rsp+200h] [rbp+100h] BYREF
  __int128 v114; // [rsp+210h] [rbp+110h] BYREF
  __int128 v115; // [rsp+220h] [rbp+120h] BYREF
  Concurrency::details::_RefCounter **v116; // [rsp+230h] [rbp+130h]
  __m128i v117; // [rsp+240h] [rbp+140h]
  __int128 v118; // [rsp+250h] [rbp+150h] BYREF
  __int128 v119; // [rsp+260h] [rbp+160h]
  PWSTR pszPathOut[3]; // [rsp+270h] [rbp+170h] BYREF
  unsigned __int64 v121; // [rsp+288h] [rbp+188h]
  __int128 v122; // [rsp+290h] [rbp+190h] BYREF
  __m128i v123; // [rsp+2A0h] [rbp+1A0h]
  __int128 v124; // [rsp+2B0h] [rbp+1B0h] BYREF
  __m128i si128; // [rsp+2C0h] [rbp+1C0h]
  _QWORD v126[4]; // [rsp+2E0h] [rbp+1E0h] BYREF
  _QWORD v127[4]; // [rsp+300h] [rbp+200h] BYREF
  _QWORD v128[4]; // [rsp+320h] [rbp+220h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+388h] [rbp+288h]

  v81 = a4;
  FileSize.QuadPart = a5;
  v78 = a6;
  Src = a7;
  v90 = a8;
  v116 = a9;
  v14 = a10;
  v76 = a10;
  v91 = a11;
  v92 = a12;
  v117 = *a3;
  v15 = (__int64 *)(a1 + 104);
  v16 = *(_QWORD *)(a1 + 120);
  v17 = v15;
  if ( (unsigned __int64)v15[3] >= 8 )
    v17 = (__int64 *)*v15;
  v105 = v17;
  v106 = v16;
  v18 = (const wchar_t **)(a1 + 72);
  v19 = *(const wchar_t **)(a1 + 88);
  v20 = (const wchar_t *)(a1 + 72);
  if ( *(_QWORD *)(a1 + 96) >= 8uLL )
    v20 = *v18;
  v94[1] = v20;
  v94[2] = v19;
  Microsoft::Diagnostics::SettingsDownloader::ConstructUrl(&v124);
  v23 = (_QWORD *)(a1 + 136);
  if ( *(_QWORD *)(a1 + 152) )
  {
    v80 = *a3;
    v24 = (_QWORD *)(a1 + 168);
    v25 = *(_QWORD *)(a1 + 184);
    if ( *(_QWORD *)(a1 + 192) >= 8uLL )
      v24 = (_QWORD *)*v24;
    v26 = *(_QWORD *)(a1 + 184);
    if ( v80.m128i_i64[1] < v25 )
      v26 = v80.m128i_i64[1];
    v27 = _o__wcsnicmp(v24, v80.m128i_i64[0], v26);
    if ( v27 )
      v28 = v27;
    else
      v28 = v25 - v80.m128i_i32[2];
    if ( v28 )
    {
      if ( *(_DWORD *)&CallbackContext > 4u && tlgKeywordOn((__int64)&CallbackContext, 512LL) )
      {
        v64 = *(_QWORD *)(a1 + 120);
        v65 = (__int64)v15;
        if ( *(_QWORD *)(a1 + 128) >= 8uLL )
          v65 = *v15;
        v95 = v65;
        v96 = 2 * v64;
        v66 = *(_QWORD *)(a1 + 88);
        v67 = a1 + 72;
        if ( *(_QWORD *)(a1 + 96) >= 8uLL )
          v67 = (__int64)*v18;
        v97 = v67;
        v98 = 2 * v66;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperBinary,_tlgWrapperBinary>(
          v67,
          (int)&unk_1803254A7,
          v21,
          (__int64)v22,
          &v97,
          &v95);
      }
    }
    else
    {
      v29 = Microsoft::Diagnostics::WideStringStream::operator<<((unsigned __int64 *)Src, L"If-None-Match: ");
      v32 = *(_QWORD *)(a1 + 152);
      if ( *(_QWORD *)(a1 + 160) >= 8uLL )
        v23 = (_QWORD *)*v23;
      v80.m128i_i64[0] = (__int64)v23;
      v80.m128i_i64[1] = v32;
      v109 = v80;
      appended = Microsoft::Diagnostics::WideStringStream::AppendString(v29, &v109, v30, v31);
      Microsoft::Diagnostics::WideStringStream::operator<<(appended, L"\r\n");
    }
    v14 = v76;
  }
  v110 = *(__m128i *)&Microsoft::Diagnostics::SettingsDownloader::k_refreshIntervalHeader;
  v34 = Src;
  v35 = Microsoft::Diagnostics::WideStringStream::AppendString((unsigned __int64 *)Src, &v110, v21, v22);
  v36 = Microsoft::Diagnostics::WideStringStream::operator<<(v35, L": ");
  v37 = (unsigned __int64 *)Microsoft::Diagnostics::WideStringStream::operator<<(v36, *(_DWORD *)(a1 + 16));
  Microsoft::Diagnostics::WideStringStream::operator<<(v37, L"\r\n");
  if ( *(_QWORD *)(FileSize.QuadPart + 8) )
  {
    v39 = Microsoft::Diagnostics::WideStringStream::operator<<((unsigned __int64 *)Src, L"Authorization: MsaToken ");
    v111 = *(__m128i *)FileSize.QuadPart;
    v42 = Microsoft::Diagnostics::WideStringStream::AppendString(v39, &v111, v40, v41);
    Microsoft::Diagnostics::WideStringStream::operator<<(v42, L"\r\n");
  }
  if ( *(_QWORD *)(a1 + 88) > 0x40uLL || (unsigned __int64)v15[2] > 0x88 )
  {
    LastError = wil::details::in1diag3::Return_Win32(
                  retaddr,
                  (void *)0x88,
                  (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsdownloader.cpp",
                  (const char *)0x5B6);
    std::wstring::_Tidy_deallocate((__int64)&v124);
    Concurrency::cancellation_token::_Clear(a9);
    return LastError;
  }
  v45 = v78;
  if ( ((*((_QWORD *)v78 + 1) + 1LL) & 0xFFFFFFFFFFFFFFFEuLL) != 0 )
  {
LABEL_31:
    v50 = *((_QWORD *)v78 + 1);
    if ( ((v50 + 1) & 0xFFFFFFFFFFFFFFFEuLL) != 0 )
    {
      v83 = &Microsoft::Diagnostics::FileWrapStream::`vftable';
      v84 = 1;
      v85 = v50;
      v86 = 1;
      v87 = 0LL;
      v122 = v124;
      v51 = si128.m128i_i64[0];
      v123 = si128;
      si128 = _mm_load_si128((const __m128i *)&_xmm);
      LOWORD(v124) = 0;
      v52 = &v122;
      if ( _mm_srli_si128(v123, 8).m128i_u64[0] >= 8 )
        v52 = (__int128 *)v122;
      *(_QWORD *)&v99 = v52;
      *((_QWORD *)&v99 + 1) = v51;
      v112 = v99;
      Microsoft::Diagnostics::Utils::Os::GetServerAndPathFromUri(v126, &v112);
      v118 = *(_OWORD *)Src;
      v119 = *((_OWORD *)Src + 1);
      *((_QWORD *)Src + 2) = 0LL;
      v34[3] = 7LL;
      *(_WORD *)v34 = 0;
      TickCount64 = GetTickCount64();
      v54 = *a9;
      if ( *a9 )
        _InterlockedAdd((volatile signed __int32 *)v54 + 2, 1u);
      v78 = v54;
      Microsoft::Diagnostics::TimedCancellationTokenSource::TimedCancellationTokenSource((__int64)&v107, &v78);
      *(_OWORD *)v82 = 0LL;
      Microsoft::Diagnostics::TimedCancellationTokenSource::TimedCancellationTokenUsage::TimedCancellationTokenUsage(
        (PTP_TIMER *)&pv,
        (struct Concurrency::cancellation_token_source *)v108,
        0x493E0u);
      v55 = *pv;
      v76 = (Concurrency::details::_RefCounter *)v55;
      if ( v55 == (volatile signed __int32 *)2 )
      {
        v76 = 0LL;
        v55 = 0LL;
      }
      if ( v55 )
        _InterlockedAdd(v55 + 2, 1u);
      v88 = 0LL;
      v89 = 0LL;
      v56 = &v118;
      if ( *((_QWORD *)&v119 + 1) >= 8uLL )
        v56 = (__int128 *)v118;
      *(_QWORD *)&v100 = v56;
      *((_QWORD *)&v100 + 1) = v119;
      v57 = v127;
      if ( v127[3] >= 8uLL )
        v57 = (_QWORD *)v127[0];
      *(_QWORD *)&v101 = v57;
      *((_QWORD *)&v101 + 1) = v127[2];
      v58 = v126;
      if ( v126[3] >= 8uLL )
        v58 = (_QWORD *)v126[0];
      *(_QWORD *)&v102 = v58;
      *((_QWORD *)&v102 + 1) = v126[2];
      v113 = v100;
      v114 = v101;
      v115 = v102;
      v49 = Microsoft::Diagnostics::HttpSessionManager::DoSynchronousHttpRequest(
              v90,
              (__int64)&v115,
              (__int64)&v114,
              a2,
              0,
              (__int64)&v113,
              &v88,
              (char)&v83,
              (__int64)&v76,
              v82);
      if ( (_QWORD)v88 )
      {
        std::_Deallocate<16,0>((char *)v88, (const struct std::nothrow_t *)(v89 - v88));
        v88 = 0LL;
        v89 = 0LL;
      }
      if ( v76 )
        Concurrency::details::_RefCounter::_Release(v76);
      v76 = 0LL;
      if ( pti )
        Microsoft::Diagnostics::OsEvents::CleanupThreadpoolTimer(pti);
      v59 = GetTickCount64() - TickCount64;
      v60 = v91;
      *v91 = v59;
      FileSize.QuadPart = 0LL;
      if ( GetFileSizeEx(*((HANDLE *)v45 + 1), &FileSize) )
      {
        *v92 = FileSize;
        if ( *(_DWORD *)&CallbackContext > 4u && tlgKeywordOn((__int64)&CallbackContext, 512LL) )
        {
          v81 = v71;
          v93 = *v60;
          LODWORD(Src) = v49;
          v73 = (const wchar_t *)&v118;
          if ( *((_QWORD *)&v119 + 1) >= 8uLL )
            v73 = (const wchar_t *)v118;
          v94[0] = v73;
          v74 = &v122;
          if ( v123.m128i_i64[1] >= 8uLL )
            v74 = (__int128 *)v122;
          v80.m128i_i64[0] = (__int64)v74;
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<wchar_t>,_tlgWrapSz<wchar_t>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>>(
            v70,
            byte_180325434,
            (__int64)v71,
            v72,
            (const wchar_t **)&v80,
            v94,
            (__int64)&Src,
            (__int64)&v93,
            (__int64)&v81);
        }
        if ( v49 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0xCE,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsdownloader.cpp",
            (const char *)(unsigned int)v49);
        v62 = v82[1];
        if ( v82[1] )
        {
          _InterlockedIncrement((volatile signed __int32 *)v82[1] + 2);
          v62 = v82[1];
        }
        *(std::_Ref_count_base **)v14 = v82[0];
        v63 = (std::_Ref_count_base *)*((_QWORD *)v14 + 1);
        *((_QWORD *)v14 + 1) = v62;
        if ( v63 )
        {
          std::_Ref_count_base::_Decref(v63);
          v62 = v82[1];
        }
        if ( v62 )
          std::_Ref_count_base::_Decref(v62);
        Microsoft::Diagnostics::TimedCancellationTokenSource::~TimedCancellationTokenSource(&v107);
        std::wstring::_Tidy_deallocate((__int64)&v118);
        std::wstring::_Tidy_deallocate((__int64)v127);
        std::wstring::_Tidy_deallocate((__int64)v126);
        std::wstring::_Tidy_deallocate((__int64)&v122);
        v83 = &Microsoft::Diagnostics::FileWrapStream::`vftable';
        if ( v86 == 2 )
          Microsoft::Diagnostics::FileWrapStream::Write((Microsoft::Diagnostics::FileWrapStream *)&v83, 0LL, 0, 0LL);
        std::unique_ptr<InflateStream>::~unique_ptr<InflateStream>(&v87);
        std::wstring::_Tidy_deallocate((__int64)&v124);
        Concurrency::cancellation_token::_Clear(a9);
        return (unsigned int)v49;
      }
      LastError = wil::details::in1diag3::Return_GetLastError(
                    retaddr,
                    (void *)0xC0,
                    (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsdownloader.cpp",
                    v61);
      if ( v82[1] )
        std::_Ref_count_base::_Decref(v82[1]);
      Microsoft::Diagnostics::TimedCancellationTokenSource::~TimedCancellationTokenSource(&v107);
      std::wstring::_Tidy_deallocate((__int64)&v118);
      std::wstring::_Tidy_deallocate((__int64)v127);
      std::wstring::_Tidy_deallocate((__int64)v126);
      std::wstring::_Tidy_deallocate((__int64)&v122);
      v83 = &Microsoft::Diagnostics::FileWrapStream::`vftable';
      if ( v86 == 2 )
        Microsoft::Diagnostics::FileWrapStream::Write((Microsoft::Diagnostics::FileWrapStream *)&v83, 0LL, 0, 0LL);
      std::unique_ptr<InflateStream>::~unique_ptr<InflateStream>(&v87);
      std::wstring::_Tidy_deallocate((__int64)&v124);
      Concurrency::cancellation_token::_Clear(a9);
    }
    else
    {
      LastError = wil::details::in1diag3::Return_GetLastError(
                    retaddr,
                    (void *)0x9A,
                    (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsdownloader.cpp",
                    v38);
      std::wstring::_Tidy_deallocate((__int64)&v124);
      Concurrency::cancellation_token::_Clear(a9);
    }
    return LastError;
  }
  std::wstring::wstring((__int64)pszPathOut, v81->m128i_u64[1], 0);
  v46 = (const WCHAR *)std::wstring::wstring(v128, v81);
  v47 = v46;
  if ( *((_QWORD *)v46 + 3) >= 8uLL )
    v47 = *(const WCHAR **)v46;
  v48 = (WCHAR *)pszPathOut;
  if ( v121 >= 8 )
    v48 = pszPathOut[0];
  v49 = PathCchCanonicalizeEx(v48, (size_t)pszPathOut[2] + 1, v47, 0);
  std::wstring::_Tidy_deallocate((__int64)v128);
  if ( v49 >= 0 )
  {
    v68 = (const WCHAR *)pszPathOut;
    if ( v121 >= 8 )
      v68 = pszPathOut[0];
    FileW = CreateFileW(v68, 0xC0010000, 1u, 0LL, 2u, 0x100u, 0LL);
    if ( FileW != *((HANDLE *)v78 + 1) )
      wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
        (char *)v78 + 8,
        FileW);
    std::wstring::_Tidy_deallocate((__int64)pszPathOut);
    goto LABEL_31;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x8F,
    (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsdownloader.cpp",
    (const char *)(unsigned int)v49);
  std::wstring::_Tidy_deallocate((__int64)pszPathOut);
  std::wstring::_Tidy_deallocate((__int64)&v124);
  Concurrency::cancellation_token::_Clear(a9);
  return (unsigned int)v49;
}
