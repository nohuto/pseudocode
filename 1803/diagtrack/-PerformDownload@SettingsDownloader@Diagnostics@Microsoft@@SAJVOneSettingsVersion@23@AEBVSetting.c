/*
 * XREFs of ?PerformDownload@SettingsDownloader@Diagnostics@Microsoft@@SAJVOneSettingsVersion@23@AEBVSettingsEndpoint@23@_NQEBGAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@4AEAVAutoDeleteFile@@AEAVWideStringStream@23@AEAVHttpSessionManager@23@Vcancellation_token@Concurrency@@AEAV?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@7@AEA_KAEA_J@Z @ 0x1800C6464
 * Callers:
 *     ?PerformNamespaceDownload@SettingsManager@Diagnostics@Microsoft@@QEAAJAEAVSettingsEndpoint@23@AEB_KAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEA_N@Z @ 0x180098978 (-PerformNamespaceDownload@SettingsManager@Diagnostics@Microsoft@@QEAAJAEAVSettingsEndpoint@23@AE.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x180003CC0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003EF0 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ?c_str@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAPEBGXZ @ 0x180003F2C (-c_str@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBAPEBGXZ.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@_KG@Z @ 0x180003F94 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@_KG@Z.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1800052B4 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180005364 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000AF7C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000D738 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z @ 0x180035268 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1800368AC (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     _TlgCreateWsz @ 0x180038C88 (_TlgCreateWsz.c)
 *     _TlgWrite @ 0x180038CC4 (_TlgWrite.c)
 *     ?_Tidy@?$vector@EV?$allocator@E@std@@@std@@AEAAXXZ @ 0x18003F864 (-_Tidy@-$vector@EV-$allocator@E@std@@@std@@AEAAXXZ.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z @ 0x1800412A4 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z.c)
 *     ?_Clear@cancellation_token@Concurrency@@AEAAXXZ @ 0x18005C464 (-_Clear@cancellation_token@Concurrency@@AEAAXXZ.c)
 *     ?reset@?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x18007CD04 (-reset@-$unique_storage@U-$handle_invalid_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@detai.c)
 *     ?GetETag@SettingsEndpoint@Diagnostics@Microsoft@@QEBAPEBGXZ @ 0x18009301C (-GetETag@SettingsEndpoint@Diagnostics@Microsoft@@QEBAPEBGXZ.c)
 *     ??1FileWrapStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800C3CD8 (--1FileWrapStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?ConstructUrl@SettingsDownloader@Diagnostics@Microsoft@@CA?AVWideStringStream@23@VOneSettingsVersion@23@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@11@Z @ 0x1800C3DA0 (-ConstructUrl@SettingsDownloader@Diagnostics@Microsoft@@CA-AVWideStringStream@23@VOneSettingsVer.c)
 *     ?GetServerAndPathFromUri@Os@Utils@Diagnostics@Microsoft@@SA?AU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@6@@Z @ 0x1800C60E4 (-GetServerAndPathFromUri@Os@Utils@Diagnostics@Microsoft@@SA-AU-$pair@V-$basic_string@GU-$char_tr.c)
 *     ?DoSynchronousHttpRequest@HttpSessionManager@Diagnostics@Microsoft@@QEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0VNetworkCost@23@VHttpMethod@23@0AEBV?$vector@EV?$allocator@E@std@@@5@PEAUISequentialStream@@AEBVcancellation_token@Concurrency@@AEAV?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@5@@Z @ 0x1800CB8DC (-DoSynchronousHttpRequest@HttpSessionManager@Diagnostics@Microsoft@@QEAAJAEBV-$basic_string@GU-$.c)
 *     ??4?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x18015E250 (--4-$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@QEAAAEAV01@AEBV01@@Z.c)
 */

// Hidden C++ exception states: #wind=11
__int64 __fastcall Microsoft::Diagnostics::SettingsDownloader::PerformDownload(
        __int16 a1,
        __int64 a2,
        char a3,
        _WORD *a4,
        _QWORD *a5,
        unsigned __int16 *a6,
        __int64 a7,
        LARGE_INTEGER a8,
        __int64 a9,
        Concurrency::details::_RefCounter **a10,
        __int64 a11,
        ULONGLONG *a12,
        LARGE_INTEGER *a13)
{
  const unsigned __int16 *v16; // r14
  const WCHAR *v17; // r12
  const WCHAR *v18; // r15
  const char *v19; // r9
  _QWORD *v20; // rcx
  LARGE_INTEGER v21; // r15
  const unsigned __int16 *ETag; // rax
  Microsoft::Diagnostics::WideStringStream *v23; // r9
  unsigned __int64 v24; // r8
  Microsoft::Diagnostics::WideStringStream *appended; // rax
  LPCGUID v26; // r8
  LPCGUID v27; // r9
  unsigned int v28; // ebx
  Microsoft::Diagnostics::WideStringStream *v29; // rax
  Microsoft::Diagnostics::WideStringStream *v30; // rax
  Microsoft::Diagnostics::WideStringStream *v31; // rax
  Microsoft::Diagnostics::WideStringStream *v32; // rax
  Microsoft::Diagnostics::WideStringStream *v33; // rax
  __int64 v34; // rdi
  const WCHAR *v35; // rax
  PWSTR v36; // r10
  HRESULT v37; // eax
  unsigned int LastError; // ebx
  const WCHAR *v39; // rcx
  HANDLE FileW; // rax
  __int64 v41; // rcx
  ULONGLONG TickCount64; // rbx
  int v43; // r9d
  ULONGLONG v44; // rax
  ULONGLONG *v45; // rbx
  const char *v46; // r9
  const WCHAR *v47; // rdx
  const WCHAR *v48; // rdx
  __int64 v49; // r10
  LPCGUID v50; // r8
  LPCGUID v51; // r9
  char v53; // [rsp+58h] [rbp-B0h]
  int v54; // [rsp+5Ch] [rbp-ACh] BYREF
  LARGE_INTEGER FileSize; // [rsp+60h] [rbp-A8h] BYREF
  LARGE_INTEGER FileSize_8[2]; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v57; // [rsp+78h] [rbp-90h]
  _QWORD *v58; // [rsp+80h] [rbp-88h]
  __int64 v59; // [rsp+88h] [rbp-80h]
  ULONGLONG *v60; // [rsp+90h] [rbp-78h]
  LARGE_INTEGER *v61; // [rsp+98h] [rbp-70h]
  __int64 v62; // [rsp+A0h] [rbp-68h]
  void **v63; // [rsp+A8h] [rbp-60h] BYREF
  int v64; // [rsp+B0h] [rbp-58h]
  __int64 v65; // [rsp+B8h] [rbp-50h]
  __int16 v66; // [rsp+C0h] [rbp-48h]
  __int64 v67; // [rsp+C8h] [rbp-40h]
  __int64 v68; // [rsp+D0h] [rbp-38h]
  Concurrency::details::_RefCounter **v69; // [rsp+D8h] [rbp-30h]
  LPCWSTR v70[2]; // [rsp+E0h] [rbp-28h] BYREF
  __int128 v71; // [rsp+F0h] [rbp-18h]
  LPCWSTR pwsz[2]; // [rsp+100h] [rbp-8h] BYREF
  __m128i v73; // [rsp+110h] [rbp+8h]
  __int128 v74; // [rsp+120h] [rbp+18h] BYREF
  __m128i si128; // [rsp+130h] [rbp+28h]
  _BYTE v76[32]; // [rsp+158h] [rbp+50h] BYREF
  _BYTE v77[32]; // [rsp+178h] [rbp+70h] BYREF
  unsigned __int16 v78[16]; // [rsp+198h] [rbp+90h] BYREF
  LPCWSTR lpFileName[2]; // [rsp+1B8h] [rbp+B0h] BYREF
  __int64 v80; // [rsp+1C8h] [rbp+C0h]
  unsigned __int64 v81; // [rsp+1D0h] [rbp+C8h]
  _BYTE v82[16]; // [rsp+1D8h] [rbp+D0h] BYREF
  _BYTE v83[16]; // [rsp+1E8h] [rbp+E0h] BYREF
  int *v84; // [rsp+1F8h] [rbp+F0h]
  __int64 v85; // [rsp+200h] [rbp+F8h]
  ULONGLONG *v86; // [rsp+208h] [rbp+100h]
  __int64 v87; // [rsp+210h] [rbp+108h]
  __int64 v88; // [rsp+218h] [rbp+110h]
  __int64 v89; // [rsp+220h] [rbp+118h]
  wil::details::in1diag3 *retaddr; // [rsp+270h] [rbp+168h]

  v68 = -2LL;
  v53 = a3;
  v58 = a5;
  v16 = a6;
  v57 = a7;
  FileSize = a8;
  v59 = a9;
  v69 = a10;
  v62 = a11;
  v60 = a12;
  v61 = a13;
  std::wstring::wstring((char *)v78, a4);
  v17 = (const WCHAR *)(a2 + 104);
  v18 = (const WCHAR *)(a2 + 72);
  Microsoft::Diagnostics::SettingsDownloader::ConstructUrl(
    (Microsoft::Diagnostics::WideStringStream *)&v74,
    a1,
    (const unsigned __int16 *)(a2 + 72),
    (const unsigned __int16 *)(a2 + 104),
    v78);
  std::wstring::_Tidy_deallocate((__int64)v78);
  if ( !Microsoft::Diagnostics::SettingsEndpoint::GetETag((Microsoft::Diagnostics::SettingsEndpoint *)a2) )
  {
LABEL_16:
    v21 = FileSize;
    goto LABEL_17;
  }
  v20 = (_QWORD *)(a2 + 168);
  if ( *(_QWORD *)(a2 + 192) >= 8uLL )
    v20 = (_QWORD *)*v20;
  if ( (unsigned int)_o__wcsicmp(v20, a4) )
  {
    if ( (unsigned int)hProvider > 4 && (qword_1802D0100 & 0x200) != 0 && (qword_1802D0108 & 0x200) == qword_1802D0108 )
    {
      if ( *(_QWORD *)(a2 + 96) >= 8uLL )
        v18 = *(const WCHAR **)v18;
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v82, v18);
      if ( *(_QWORD *)(a2 + 128) >= 8uLL )
        v17 = *(const WCHAR **)v17;
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v83, v17);
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18022FC7E, v26, v27, 4u, (EVENT_DATA_DESCRIPTOR *)lpFileName);
    }
    goto LABEL_16;
  }
  v21 = FileSize;
  Microsoft::Diagnostics::WideStringStream::AppendString(
    (Microsoft::Diagnostics::WideStringStream *)FileSize.QuadPart,
    L"If-None-Match: ",
    0xFuLL);
  ETag = Microsoft::Diagnostics::SettingsEndpoint::GetETag((Microsoft::Diagnostics::SettingsEndpoint *)a2);
  v24 = -1LL;
  do
    ++v24;
  while ( ETag[v24] );
  appended = Microsoft::Diagnostics::WideStringStream::AppendString(v23, ETag, v24);
  Microsoft::Diagnostics::WideStringStream::AppendString(appended, L"\r\n", 2uLL);
LABEL_17:
  if ( a1 == 3 )
  {
    v28 = *(_DWORD *)(a2 + 16);
    v29 = Microsoft::Diagnostics::WideStringStream::AppendString(
            (Microsoft::Diagnostics::WideStringStream *)v21.QuadPart,
            L"x-ms-onesetinterval",
            0x13uLL);
    v30 = Microsoft::Diagnostics::WideStringStream::AppendString(v29, L": ", 2uLL);
    v31 = Microsoft::Diagnostics::WideStringStream::operator<<(v30, v28);
    Microsoft::Diagnostics::WideStringStream::AppendString(v31, L"\r\n", 2uLL);
  }
  if ( *((_QWORD *)a6 + 2) )
  {
    v32 = Microsoft::Diagnostics::WideStringStream::AppendString(
            (Microsoft::Diagnostics::WideStringStream *)v21.QuadPart,
            L"Authorization: MsaToken ",
            0x18uLL);
    if ( *((_QWORD *)a6 + 3) >= 8uLL )
      v16 = *(const unsigned __int16 **)a6;
    v33 = Microsoft::Diagnostics::WideStringStream::AppendString(v32, v16, *((_QWORD *)a6 + 2));
    Microsoft::Diagnostics::WideStringStream::AppendString(v33, L"\r\n", 2uLL);
  }
  if ( *(_QWORD *)(a2 + 88) > 0x40uLL || *(_QWORD *)(a2 + 120) > 0x88uLL )
  {
    LastError = wil::details::in1diag3::Return_Win32(
                  retaddr,
                  138LL,
                  (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsdownloader.cpp",
                  (const char *)0x5B6);
    std::wstring::_Tidy_deallocate((__int64)&v74);
    Concurrency::cancellation_token::_Clear(a10);
    return LastError;
  }
  v34 = v57;
  if ( ((*(_QWORD *)(v57 + 8) + 1LL) & 0xFFFFFFFFFFFFFFFEuLL) == 0 )
  {
    std::wstring::wstring((__int64)lpFileName, v58[2], 0LL);
    v35 = (const WCHAR *)std::wstring::c_str(v58);
    v37 = PathCchCanonicalizeEx(v36, v80 + 1, v35, 0);
    LastError = v37;
    if ( v37 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x91,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsdownloader.cpp",
        (const char *)(unsigned int)v37);
      std::wstring::_Tidy_deallocate((__int64)lpFileName);
      std::wstring::_Tidy_deallocate((__int64)&v74);
      Concurrency::cancellation_token::_Clear(a10);
      return LastError;
    }
    v39 = (const WCHAR *)lpFileName;
    if ( v81 >= 8 )
      v39 = lpFileName[0];
    FileW = CreateFileW(v39, 0xC0010000, 1u, 0LL, 2u, 0x100u, 0LL);
    if ( FileW != *(HANDLE *)(v57 + 8) )
      wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
        (void **)(v57 + 8),
        FileW);
    std::wstring::_Tidy_deallocate((__int64)lpFileName);
  }
  v41 = *(_QWORD *)(v57 + 8);
  if ( ((v41 + 1) & 0xFFFFFFFFFFFFFFFEuLL) != 0 )
  {
    v63 = &Microsoft::Diagnostics::FileWrapStream::`vftable';
    v64 = 1;
    v65 = v41;
    v66 = 1;
    v67 = 0LL;
    *(_OWORD *)pwsz = v74;
    v73 = si128;
    si128 = _mm_load_si128((const __m128i *)&_xmm);
    LOWORD(v74) = 0;
    Microsoft::Diagnostics::Utils::Os::GetServerAndPathFromUri((__int64)v76, (const WCHAR *)pwsz);
    *(_OWORD *)v70 = *(_OWORD *)v21.QuadPart;
    v71 = *(_OWORD *)(v21.QuadPart + 16);
    *(_QWORD *)(v21.QuadPart + 16) = 0LL;
    *(_QWORD *)(v21.QuadPart + 24) = 7LL;
    *(_WORD *)v21.QuadPart = 0;
    TickCount64 = GetTickCount64();
    *(_OWORD *)&FileSize_8[0].LowPart = 0LL;
    *(_OWORD *)lpFileName = 0LL;
    v80 = 0LL;
    LOBYTE(v43) = v53;
    v54 = Microsoft::Diagnostics::HttpSessionManager::DoSynchronousHttpRequest(
            v59,
            (unsigned int)v76,
            (unsigned int)v77,
            v43,
            0,
            (__int64)v70,
            (__int64)lpFileName,
            (char)&v63,
            (__int64)a10,
            (__int64)FileSize_8);
    std::vector<unsigned char>::_Tidy((__int64)lpFileName);
    v44 = GetTickCount64() - TickCount64;
    v45 = v60;
    *v60 = v44;
    FileSize.QuadPart = 0LL;
    if ( GetFileSizeEx(*(HANDLE *)(v34 + 8), &FileSize) )
    {
      *v61 = FileSize;
      if ( (unsigned int)hProvider > 4 && (qword_1802D0100 & 0x200) != 0 && (qword_1802D0108 & 0x200) == qword_1802D0108 )
      {
        v47 = (const WCHAR *)pwsz;
        if ( v73.m128i_i64[1] >= 8uLL )
          v47 = pwsz[0];
        TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v82, v47);
        v48 = (const WCHAR *)v70;
        if ( *((_QWORD *)&v71 + 1) >= 8uLL )
          v48 = v70[0];
        TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v83, v48);
        v84 = &v54;
        v85 = 4LL;
        v86 = v45;
        v87 = 8LL;
        v88 = v49;
        v89 = 8LL;
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18022FC0B, v50, v51, 7u, (EVENT_DATA_DESCRIPTOR *)lpFileName);
      }
      if ( v54 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          202LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsdownloader.cpp",
          (const char *)(unsigned int)v54);
      std::shared_ptr<Microsoft::Diagnostics::ITriggerInst>::operator=(v62, FileSize_8);
      LastError = v54;
      if ( FileSize_8[1].QuadPart )
        std::_Ref_count_base::_Decref((std::_Ref_count_base *)FileSize_8[1].QuadPart);
      std::wstring::_Tidy_deallocate((__int64)v70);
      std::wstring::_Tidy_deallocate((__int64)v77);
      std::wstring::_Tidy_deallocate((__int64)v76);
      std::wstring::_Tidy_deallocate((__int64)pwsz);
      Microsoft::Diagnostics::FileWrapStream::~FileWrapStream((Microsoft::Diagnostics::FileWrapStream *)&v63);
      std::wstring::_Tidy_deallocate((__int64)&v74);
      Concurrency::cancellation_token::_Clear(a10);
    }
    else
    {
      LastError = wil::details::in1diag3::Return_GetLastError(
                    retaddr,
                    (void *)0xBC,
                    (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsdownloader.cpp",
                    v46);
      if ( FileSize_8[1].QuadPart )
        std::_Ref_count_base::_Decref((std::_Ref_count_base *)FileSize_8[1].QuadPart);
      std::wstring::_Tidy_deallocate((__int64)v70);
      std::wstring::_Tidy_deallocate((__int64)v77);
      std::wstring::_Tidy_deallocate((__int64)v76);
      std::wstring::_Tidy_deallocate((__int64)pwsz);
      Microsoft::Diagnostics::FileWrapStream::~FileWrapStream((Microsoft::Diagnostics::FileWrapStream *)&v63);
      std::wstring::_Tidy_deallocate((__int64)&v74);
      Concurrency::cancellation_token::_Clear(a10);
    }
  }
  else
  {
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (void *)0x9C,
                  (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsdownloader.cpp",
                  v19);
    std::wstring::_Tidy_deallocate((__int64)&v74);
    Concurrency::cancellation_token::_Clear(a10);
  }
  return LastError;
}
