/*
 * XREFs of ?PerformDownload@SettingsDownloader@Diagnostics@Microsoft@@SAJAEBVSettingsEndpoint@23@_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@22AEAVAutoDeleteFile@@AEAVWideStringStream@23@PEAUOneSettingsDownloadSession@@V?$optional@K@6@PEAXAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@6@7AEAV?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@6@AEA_KAEA_J@Z @ 0x18002042C
 * Callers:
 *     ?PerformNamespaceDownload@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAVSettingsEndpoint@23@PEAUOneSettingsDownloadSession@@AEB_KAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_NV?$optional@K@7@AEA_N@Z @ 0x180017BBC (-PerformNamespaceDownload@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAVSettingsEndpoint@23@PE.c)
 * Callees:
 *     ??1?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@XZ @ 0x180002A50 (--1-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@XZ.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180003FA8 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000406C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000B554 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013734 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013B94 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??4?$shared_ptr@U?$_Task_impl@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@details@Concurrency@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x1800149B0 (--4-$shared_ptr@U-$_Task_impl@V-$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@details@.c)
 *     ??$_Try_emplace@W4OneSettingsDownloadConfigBoolProperty@@$$V@?$map@W4OneSettingsDownloadConfigBoolProperty@@V?$optional@_N@std@@U?$less@W4OneSettingsDownloadConfigBoolProperty@@@3@V?$allocator@U?$pair@$$CBW4OneSettingsDownloadConfigBoolProperty@@V?$optional@_N@std@@@std@@@3@@std@@QEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBW4OneSettingsDownloadConfigBoolProperty@@V?$optional@_N@std@@@std@@@std@@@std@@@std@@_N@1@$$QEAW4OneSettingsDownloadConfigBoolProperty@@@Z @ 0x18001FAF0 (--$_Try_emplace@W4OneSettingsDownloadConfigBoolProperty@@$$V@-$map@W4OneSettingsDownloadConfigBo.c)
 *     ??$_Try_emplace@W4OneSettingsDownloadConfigDwordProperty@@$$V@?$map@W4OneSettingsDownloadConfigDwordProperty@@V?$optional@K@std@@U?$less@W4OneSettingsDownloadConfigDwordProperty@@@3@V?$allocator@U?$pair@$$CBW4OneSettingsDownloadConfigDwordProperty@@V?$optional@K@std@@@std@@@3@@std@@QEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBW4OneSettingsDownloadConfigDwordProperty@@V?$optional@K@std@@@std@@@std@@@std@@@std@@_N@1@$$QEAW4OneSettingsDownloadConfigDwordProperty@@@Z @ 0x18001FB90 (--$_Try_emplace@W4OneSettingsDownloadConfigDwordProperty@@$$V@-$map@W4OneSettingsDownloadConfigD.c)
 *     ??0OneSettingsClientWrapper@Diagnostics@Microsoft@@QEAA@XZ @ 0x18001FD70 (--0OneSettingsClientWrapper@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??1OneSettingsClientWrapper@Diagnostics@Microsoft@@QEAA@XZ @ 0x18001FFA0 (--1OneSettingsClientWrapper@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??A?$map@W4OneSettingsDownloadConfigHandleProperty@@V?$optional@PEAX@std@@U?$less@W4OneSettingsDownloadConfigHandleProperty@@@3@V?$allocator@U?$pair@$$CBW4OneSettingsDownloadConfigHandleProperty@@V?$optional@PEAX@std@@@std@@@3@@std@@QEAAAEAV?$optional@PEAX@1@$$QEAW4OneSettingsDownloadConfigHandleProperty@@@Z @ 0x180020084 (--A-$map@W4OneSettingsDownloadConfigHandleProperty@@V-$optional@PEAX@std@@U-$less@W4OneSettingsD.c)
 *     ??A?$map@W4OneSettingsDownloadConfigWideStringProperty@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@U?$less@W4OneSettingsDownloadConfigWideStringProperty@@@3@V?$allocator@U?$pair@$$CBW4OneSettingsDownloadConfigWideStringProperty@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@std@@@3@@std@@QEAAAEAV?$basic_string_view@_WU?$char_traits@_W@std@@@1@$$QEAW4OneSettingsDownloadConfigWideStringProperty@@@Z @ 0x1800200AC (--A-$map@W4OneSettingsDownloadConfigWideStringProperty@@V-$basic_string_view@_WU-$char_traits@_W.c)
 *     ?Download@OneSettingsClientWrapper@Diagnostics@Microsoft@@QEAAJPEAUOneSettingsDownloadSession@@PEB_W11@Z @ 0x180020120 (-Download@OneSettingsClientWrapper@Diagnostics@Microsoft@@QEAAJPEAUOneSettingsDownloadSession@@P.c)
 *     ?GetDwordResponseProperty@OneSettingsClientWrapper@Diagnostics@Microsoft@@AEAAXW4OneSettingsDownloadResponseDwordProperty@@AEAV?$optional@K@std@@@Z @ 0x1800203C8 (-GetDwordResponseProperty@OneSettingsClientWrapper@Diagnostics@Microsoft@@AEAAXW4OneSettingsDown.c)
 *     ?value@?$optional@K@std@@QEGAAAEAKXZ @ 0x18002176C (-value@-$optional@K@std@@QEGAAAEAKXZ.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x18003F608 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ??$?0Vsz_wstring_view@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBVsz_wstring_view@@AEBV?$allocator@_W@1@@Z @ 0x180040D48 (--$-0Vsz_wstring_view@@X@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AE.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@_K_W@Z @ 0x180041BBC (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@_K_W@Z.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x18004205C (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ?IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180043770 (-IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV-$basic_string_view@_WU-$char_trait.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x180044320 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?reset@?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x180046078 (-reset@-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@.c)
 *     _TlgCreateWsz @ 0x180046B88 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x180046C5C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046C84 (_TlgWrite.c)
 *     ?ICompare@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x180047E98 (-ICompare@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@std@@@.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z @ 0x18004C7C8 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x18004C804 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18004CB38 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
 *     ?IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@6@@Z @ 0x18004D0C8 (-IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV-$basic_string_view@_W_ea_18004D0C8.c)
 *     ??$make_shared@UHttpResponse@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@0@XZ @ 0x1800E6F90 (--$make_shared@UHttpResponse@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_ptr@UHttpResponse@Dia.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall Microsoft::Diagnostics::SettingsDownloader::PerformDownload(
        __int64 a1,
        char a2,
        LARGE_INTEGER *a3,
        __int64 a4,
        __int64 a5,
        LARGE_INTEGER a6,
        _OWORD *Src,
        struct OneSettingsDownloadSession *a8,
        __int64 a9,
        LARGE_INTEGER a10,
        LARGE_INTEGER *a11,
        LARGE_INTEGER a12,
        _QWORD *a13,
        __int64 a14,
        __int64 a15)
{
  __int64 v17; // rsi
  __int128 *v18; // r8
  void *v19; // r8
  __int64 appended; // rax
  __int64 v21; // rcx
  __int64 v22; // rcx
  LPCGUID v23; // r8
  LPCGUID v24; // r9
  __int64 v25; // rax
  __int64 v26; // rax
  __int64 v27; // rax
  void *v28; // rax
  __int64 v29; // rax
  __int64 v30; // r12
  const char *v31; // r9
  LARGE_INTEGER v32; // rsi
  __int64 v33; // rax
  WCHAR *v34; // rcx
  int LastError; // ebx
  void *v36; // rcx
  const WCHAR *v38; // rcx
  HANDLE FileW; // rax
  DWORD v40; // r13d
  LARGE_INTEGER v41; // rdx
  __int64 v42; // rbx
  LARGE_INTEGER v43; // rcx
  _OWORD *v44; // rax
  LPCWSTR *v45; // rcx
  LARGE_INTEGER v46; // rax
  _OWORD *v47; // rax
  LARGE_INTEGER v48; // rax
  LARGE_INTEGER v49; // rcx
  _OWORD *v50; // rax
  _OWORD *v51; // rax
  _OWORD *v52; // rax
  _OWORD *v53; // rax
  _QWORD *v54; // rcx
  LARGE_INTEGER v55; // rax
  _OWORD *v56; // rax
  __int64 v57; // rdi
  int v58; // eax
  ULONGLONG TickCount64; // rax
  __int64 v60; // r13
  __int64 *v61; // rax
  int ResponseWideStringProperty; // eax
  const char *v63; // r9
  const char *v64; // r9
  __int64 v65; // rcx
  __int64 v66; // rcx
  const WCHAR *v67; // rdx
  __int64 v68; // r10
  LPCGUID v69; // r8
  LPCGUID v70; // r9
  UINT32 cData; // [rsp+20h] [rbp-2C8h]
  __int16 v72; // [rsp+40h] [rbp-2A8h]
  __int16 v73; // [rsp+40h] [rbp-2A8h]
  LARGE_INTEGER *v74; // [rsp+48h] [rbp-2A0h] BYREF
  LARGE_INTEGER FileSize[2]; // [rsp+50h] [rbp-298h] BYREF
  int v76; // [rsp+60h] [rbp-288h] BYREF
  __int128 v77; // [rsp+70h] [rbp-278h] BYREF
  _QWORD v78[2]; // [rsp+80h] [rbp-268h] BYREF
  __int128 v79; // [rsp+90h] [rbp-258h]
  struct OneSettingsDownloadSession *v80; // [rsp+A0h] [rbp-248h]
  __int64 v81; // [rsp+A8h] [rbp-240h]
  _BYTE v82[16]; // [rsp+B0h] [rbp-238h] BYREF
  __int64 v83; // [rsp+C0h] [rbp-228h]
  __int64 v84[2]; // [rsp+C8h] [rbp-220h] BYREF
  __int64 v85; // [rsp+D8h] [rbp-210h] BYREF
  __int64 v86[2]; // [rsp+E8h] [rbp-200h] BYREF
  __int64 v87[2]; // [rsp+F8h] [rbp-1F0h] BYREF
  char v88[8]; // [rsp+108h] [rbp-1E0h] BYREF
  _BYTE v89[48]; // [rsp+110h] [rbp-1D8h] BYREF
  __int128 v90; // [rsp+140h] [rbp-1A8h]
  _OWORD v91[2]; // [rsp+180h] [rbp-168h] BYREF
  PWSTR pszPathOut[2]; // [rsp+1A0h] [rbp-148h] BYREF
  __int64 v93; // [rsp+1B0h] [rbp-138h]
  unsigned __int64 v94; // [rsp+1B8h] [rbp-130h]
  LPCWSTR pwsz[2]; // [rsp+1C0h] [rbp-128h] BYREF
  __int128 v96; // [rsp+1D0h] [rbp-118h]
  _QWORD v97[2]; // [rsp+1E0h] [rbp-108h] BYREF
  __m128i si128; // [rsp+1F0h] [rbp-F8h]
  _BYTE pData[32]; // [rsp+200h] [rbp-E8h] BYREF
  int *v100; // [rsp+220h] [rbp-C8h]
  __int64 v101; // [rsp+228h] [rbp-C0h]
  __int64 v102; // [rsp+230h] [rbp-B8h]
  int v103; // [rsp+238h] [rbp-B0h] BYREF
  int v104; // [rsp+23Ch] [rbp-ACh]
  int *v105; // [rsp+240h] [rbp-A8h]
  __int64 v106; // [rsp+248h] [rbp-A0h]
  __int64 v107; // [rsp+250h] [rbp-98h]
  int v108; // [rsp+258h] [rbp-90h] BYREF
  int v109; // [rsp+25Ch] [rbp-8Ch]
  char v110[16]; // [rsp+260h] [rbp-88h] BYREF
  int *v111; // [rsp+270h] [rbp-78h]
  __int64 v112; // [rsp+278h] [rbp-70h]
  __int64 v113; // [rsp+280h] [rbp-68h]
  __int64 v114; // [rsp+288h] [rbp-60h]
  __int64 v115; // [rsp+290h] [rbp-58h]
  __int64 v116; // [rsp+298h] [rbp-50h]
  wil::details::in1diag3 *retaddr; // [rsp+2E8h] [rbp+0h]

  v81 = -2LL;
  v74 = a3;
  LOBYTE(v72) = a2;
  FileSize[0] = a6;
  v80 = a8;
  *(_QWORD *)&v79 = a14;
  v78[0] = a15;
  v17 = a1 + 136;
  std::wstring::operator std::wstring_view(a1 + 136, v91);
  if ( *((_QWORD *)&v91[0] + 1) )
  {
    v77 = *v18;
    std::wstring::operator std::wstring_view(a1 + 168, v91);
    if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(v91, &v77) )
    {
      if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x200uLL) )
      {
        std::wstring::operator std::wstring_view(a1 + 72, v91);
        std::wstring::operator std::wstring_view(v21, &v77);
        v100 = &v103;
        v101 = 2LL;
        v102 = v77;
        v103 = 2 * DWORD2(v91[0]);
        v104 = 0;
        std::wstring::operator std::wstring_view(a1 + 104, v91);
        std::wstring::operator std::wstring_view(v22, &v77);
        v105 = &v108;
        v106 = 2LL;
        v107 = v77;
        v108 = 2 * DWORD2(v91[0]);
        v109 = 0;
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802DF82E, v23, v24, 6u, (EVENT_DATA_DESCRIPTOR *)pData);
      }
    }
    else
    {
      Microsoft::Diagnostics::WideStringStream::operator<<(Src, L"If-None-Match: ");
      std::wstring::operator std::wstring_view(v17, v91);
      appended = Microsoft::Diagnostics::WideStringStream::AppendString(v19);
      Microsoft::Diagnostics::WideStringStream::operator<<(appended, L"\r\n");
    }
  }
  v91[0] = *(_OWORD *)&Microsoft::Diagnostics::SettingsDownloader::k_refreshIntervalHeader;
  v25 = Microsoft::Diagnostics::WideStringStream::AppendString(Src);
  v26 = Microsoft::Diagnostics::WideStringStream::operator<<(v25, L": ");
  v27 = Microsoft::Diagnostics::WideStringStream::operator<<(v26, *(unsigned int *)(a1 + 16));
  Microsoft::Diagnostics::WideStringStream::operator<<(v27, L"\r\n");
  if ( *(_QWORD *)(a5 + 8) )
  {
    v28 = (void *)Microsoft::Diagnostics::WideStringStream::operator<<(Src, L"Authorization: MsaToken ");
    v91[0] = *(_OWORD *)a5;
    v29 = Microsoft::Diagnostics::WideStringStream::AppendString(v28);
    Microsoft::Diagnostics::WideStringStream::operator<<(v29, L"\r\n");
  }
  *(_QWORD *)&v77 = a1 + 72;
  std::wstring::operator std::wstring_view(a1 + 72, v91);
  if ( *((_QWORD *)&v91[0] + 1) > 0x40uLL )
    return wil::details::in1diag3::Return_Win32(
             retaddr,
             (void *)0x8B,
             (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsdownloader.cpp",
             (const char *)0x5B6,
             cData);
  v30 = a1 + 104;
  std::wstring::operator std::wstring_view(a1 + 104, v91);
  if ( *((_QWORD *)&v91[0] + 1) > 0x88uLL )
    return wil::details::in1diag3::Return_Win32(
             retaddr,
             (void *)0x8B,
             (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsdownloader.cpp",
             (const char *)0x5B6,
             cData);
  v32 = FileSize[0];
  if ( ((*(_QWORD *)(FileSize[0].QuadPart + 8) + 1LL) & 0xFFFFFFFFFFFFFFFEuLL) == 0 )
  {
    std::wstring::wstring(pszPathOut, *(_QWORD *)(a4 + 8), 0LL);
    v33 = std::wstring::wstring(v91, a4);
    if ( *(_QWORD *)(v33 + 24) >= 8uLL )
      v33 = *(_QWORD *)v33;
    v34 = (WCHAR *)pszPathOut;
    if ( v94 >= 8 )
      v34 = pszPathOut[0];
    LastError = PathCchCanonicalizeEx(v34, v93 + 1, (PCWSTR)v33, 0);
    std::wstring::~wstring((__int64)v91);
    if ( LastError < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x92,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsdownloader.cpp",
        (const char *)(unsigned int)LastError);
      v36 = pszPathOut;
LABEL_18:
      std::wstring::~wstring((__int64)v36);
      return (unsigned int)LastError;
    }
    v38 = (const WCHAR *)pszPathOut;
    if ( v94 >= 8 )
      v38 = pszPathOut[0];
    FileW = CreateFileW(v38, 0xC0010000, 1u, 0LL, 2u, 0x100u, 0LL);
    if ( FileW != *(HANDLE *)(FileSize[0].QuadPart + 8) )
      wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
        FileSize[0].QuadPart + 8,
        FileW);
    std::wstring::~wstring((__int64)pszPathOut);
  }
  if ( ((*(_QWORD *)(FileSize[0].QuadPart + 8) + 1LL) & 0xFFFFFFFFFFFFFFFEuLL) != 0 )
  {
    v40 = 300000;
    if ( BYTE4(a9) )
      v40 = a9;
    *(_OWORD *)pwsz = *Src;
    v96 = Src[1];
    *((_QWORD *)Src + 2) = 0LL;
    *((_QWORD *)Src + 3) = 7LL;
    *(_WORD *)Src = 0;
    *(_QWORD *)&v91[0] = GetTickCount64();
    Microsoft::Diagnostics::OneSettingsClientWrapper::OneSettingsClientWrapper((Microsoft::Diagnostics::OneSettingsClientWrapper *)v82);
    v41 = *v74;
    FileSize[0] = *v74;
    v42 = -1LL;
    v43.QuadPart = -1LL;
    do
      ++v43.QuadPart;
    while ( *(_WORD *)(v41.QuadPart + 2 * v43.QuadPart) );
    FileSize[1] = v43;
    LODWORD(v74) = 0;
    v44 = (_OWORD *)std::map<enum OneSettingsDownloadConfigWideStringProperty,std::wstring_view>::operator[](v87, &v74);
    *v44 = *(_OWORD *)&FileSize[0].LowPart;
    v45 = pwsz;
    if ( *((_QWORD *)&v96 + 1) >= 8uLL )
      v45 = (LPCWSTR *)pwsz[0];
    FileSize[0].QuadPart = (LONGLONG)v45;
    v46.QuadPart = -1LL;
    do
      ++v46.QuadPart;
    while ( *((_WORD *)v45 + v46.QuadPart) );
    FileSize[1] = v46;
    LODWORD(v74) = 1;
    v47 = (_OWORD *)std::map<enum OneSettingsDownloadConfigWideStringProperty,std::wstring_view>::operator[](v87, &v74);
    *v47 = *(_OWORD *)&FileSize[0].LowPart;
    v48.QuadPart = (LONGLONG)a11;
    if ( a11[3].QuadPart >= 8uLL )
      v48 = *a11;
    FileSize[0] = v48;
    v49.QuadPart = -1LL;
    do
      ++v49.QuadPart;
    while ( *(_WORD *)(v48.QuadPart + 2 * v49.QuadPart) );
    FileSize[1] = v49;
    LODWORD(v74) = 2;
    v50 = (_OWORD *)std::map<enum OneSettingsDownloadConfigWideStringProperty,std::wstring_view>::operator[](v87, &v74);
    *v50 = *(_OWORD *)&FileSize[0].LowPart;
    HIBYTE(v72) = 1;
    LODWORD(v74) = 0;
    std::map<enum OneSettingsDownloadConfigBoolProperty,std::optional<bool>>::_Try_emplace<enum OneSettingsDownloadConfigBoolProperty,>(
      v84,
      (__int64)FileSize,
      &v74);
    *(_WORD *)(FileSize[0].QuadPart + 32) = v72;
    *(_OWORD *)&FileSize[0].LowPart = *(_OWORD *)&off_1802970F0;
    LOBYTE(v73) = (unsigned __int8)Microsoft::Diagnostics::Utils::General::IsTestHookEnabled(FileSize) == 0;
    HIBYTE(v73) = 1;
    LODWORD(v74) = 2;
    std::map<enum OneSettingsDownloadConfigBoolProperty,std::optional<bool>>::_Try_emplace<enum OneSettingsDownloadConfigBoolProperty,>(
      v84,
      (__int64)FileSize,
      &v74);
    *(_WORD *)(FileSize[0].QuadPart + 32) = v73;
    FileSize[0].LowPart = v40;
    BYTE4(FileSize[0].QuadPart) = 1;
    LODWORD(v74) = 0;
    std::map<enum OneSettingsDownloadConfigDwordProperty,std::optional<unsigned long>>::_Try_emplace<enum OneSettingsDownloadConfigDwordProperty,>(
      &v85,
      (__int64)pszPathOut,
      &v74);
    *((LARGE_INTEGER *)pszPathOut[0] + 4) = FileSize[0];
    FileSize[0] = a10;
    LOBYTE(FileSize[1].LowPart) = 1;
    LODWORD(v74) = 0;
    v51 = (_OWORD *)std::map<enum OneSettingsDownloadConfigHandleProperty,std::optional<void *>>::operator[](v86, &v74);
    *v51 = *(_OWORD *)&FileSize[0].LowPart;
    FileSize[0] = a12;
    LOBYTE(FileSize[1].LowPart) = 1;
    LODWORD(v74) = 1;
    v52 = (_OWORD *)std::map<enum OneSettingsDownloadConfigHandleProperty,std::optional<void *>>::operator[](v86, &v74);
    *v52 = *(_OWORD *)&FileSize[0].LowPart;
    FileSize[0] = *(LARGE_INTEGER *)(v32.QuadPart + 8);
    LOBYTE(FileSize[1].LowPart) = 1;
    LODWORD(v74) = 2;
    v53 = (_OWORD *)std::map<enum OneSettingsDownloadConfigHandleProperty,std::optional<void *>>::operator[](v86, &v74);
    *v53 = *(_OWORD *)&FileSize[0].LowPart;
    si128 = _mm_load_si128((const __m128i *)&_xmm);
    LOWORD(v97[0]) = 0;
    *(_OWORD *)pszPathOut = *(_OWORD *)&off_1802970E0;
    if ( (unsigned __int8)Microsoft::Diagnostics::Utils::General::IsTestHookEnabled(pszPathOut, v97) )
    {
      v54 = v97;
      if ( si128.m128i_i64[1] >= 8uLL )
        v54 = (_QWORD *)v97[0];
      FileSize[0].QuadPart = (LONGLONG)v54;
      v55.QuadPart = -1LL;
      do
        ++v55.QuadPart;
      while ( *((_WORD *)v54 + v55.QuadPart) );
      FileSize[1] = v55;
      LODWORD(v74) = 5;
      v56 = (_OWORD *)std::map<enum OneSettingsDownloadConfigWideStringProperty,std::wstring_view>::operator[](
                        v87,
                        &v74);
      *v56 = *(_OWORD *)&FileSize[0].LowPart;
    }
    std::wstring::operator std::wstring_view(v30, pszPathOut);
    v57 = v77;
    std::wstring::operator std::wstring_view(v77, FileSize);
    v58 = Microsoft::Diagnostics::OneSettingsClientWrapper::Download(
            (Microsoft::Diagnostics::OneSettingsClientWrapper *)v82,
            v80,
            (const wchar_t *)FileSize[0].QuadPart,
            (const wchar_t *)pszPathOut[0]);
    v76 = v58;
    if ( v58 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        187LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsdownloader.cpp",
        (const char *)(unsigned int)v58);
    TickCount64 = GetTickCount64();
    v60 = v79;
    *(_QWORD *)v79 = TickCount64 - *(_QWORD *)&v91[0];
    try
    {
      v61 = (__int64 *)std::make_shared<Microsoft::Diagnostics::HttpResponse,>(pszPathOut);
      std::shared_ptr<Concurrency::details::_Task_impl<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>>::operator=(
        a13,
        v61);
      if ( pszPathOut[1] )
        std::_Ref_count_base::_Decref((std::_Ref_count_base *)pszPathOut[1]);
      Microsoft::Diagnostics::OneSettingsClientWrapper::GetDwordResponseProperty((__int64)v82, 0LL, (__int64)v88);
      *(_DWORD *)(*a13 + 64LL) = *(_DWORD *)std::optional<unsigned long>::value(v88);
      Microsoft::Diagnostics::OneSettingsClientWrapper::GetDwordResponseProperty((__int64)v82, 1LL, (__int64)v89);
      *(_DWORD *)(*a13 + 108LL) = *(_DWORD *)std::optional<unsigned long>::value(v89);
      if ( !*((_QWORD *)&v90 + 1) )
      {
        FileSize[0].QuadPart = 0LL;
        ResponseWideStringProperty = OneSettingsGetResponseWideStringProperty(v83, 0LL, FileSize);
        if ( ResponseWideStringProperty < 0 )
        {
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            283LL,
            (__int64)"onecore\\internal\\base\\inc\\OneSettingsClientWrapper.h",
            (const char *)(unsigned int)ResponseWideStringProperty);
          JUMPOUT(0x180020FB1LL);
        }
        *(LARGE_INTEGER *)&v79 = FileSize[0];
        do
          ++v42;
        while ( *(_WORD *)(FileSize[0].QuadPart + 2 * v42) );
        *((_QWORD *)&v79 + 1) = v42;
        v90 = v79;
      }
      std::wstring::assign((void *)(*a13 + 72LL));
    }
    catch ( ... )
    {
      LODWORD(v74) = wil::details::in1diag3::Return_CaughtException(
                       retaddr,
                       (void *)0xC6,
                       (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsdownloader.cpp",
                       v63);
      LastError = (int)v74;
      goto LABEL_63;
    }
    FileSize[0].QuadPart = 0LL;
    if ( GetFileSizeEx(*(HANDLE *)(v32.QuadPart + 8), FileSize) )
    {
      *(_QWORD *)v78[0] = FileSize[0].QuadPart;
      if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x200uLL) )
      {
        std::wstring::operator std::wstring_view(v57, pszPathOut);
        std::wstring::operator std::wstring_view(v65, v78);
        v100 = &v103;
        v101 = 2LL;
        v102 = v78[0];
        v103 = 2 * LODWORD(pszPathOut[1]);
        v104 = 0;
        std::wstring::operator std::wstring_view(v30, pszPathOut);
        std::wstring::operator std::wstring_view(v66, v78);
        v105 = &v108;
        v106 = 2LL;
        v107 = v78[0];
        v108 = 2 * LODWORD(pszPathOut[1]);
        v109 = 0;
        v67 = (const WCHAR *)pwsz;
        if ( *((_QWORD *)&v96 + 1) >= 8uLL )
          v67 = pwsz[0];
        TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v110, v67);
        v111 = &v76;
        v112 = 4LL;
        v113 = v60;
        v114 = 8LL;
        v115 = v68;
        v116 = 8LL;
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802DF7AE, v69, v70, 0xAu, (EVENT_DATA_DESCRIPTOR *)pData);
      }
      LastError = v76;
    }
    else
    {
      LastError = wil::details::in1diag3::Return_GetLastError(
                    retaddr,
                    (void *)0xCE,
                    (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsdownloader.cpp",
                    v64);
    }
LABEL_63:
    std::wstring::~wstring((__int64)v97);
    Microsoft::Diagnostics::OneSettingsClientWrapper::~OneSettingsClientWrapper((Microsoft::Diagnostics::OneSettingsClientWrapper *)v82);
    v36 = pwsz;
    goto LABEL_18;
  }
  return wil::details::in1diag3::Return_GetLastError(
           retaddr,
           (void *)0x9D,
           (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsdownloader.cpp",
           v31);
}
