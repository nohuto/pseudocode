/*
 * XREFs of ?DoGetDesktopBinaryFriendlyName@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@5@@Z @ 0x1800B2F40
 * Callers:
 *     ?GetDesktopBinaryFriendlyName@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@5@@Z @ 0x18004DE00 (-GetDesktopBinaryFriendlyName@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJAEBV-$basic_str.c)
 *     ?DoGetModernBinaryFriendlyName@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJKAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@0V?$basic_string_view@_WU?$char_traits@_W@std@@@5@AEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@5@@Z @ 0x1802598B8 (-DoGetModernBinaryFriendlyName@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJKAEBV-$basic_s.c)
 * Callees:
 *     ??1?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@IEAA@XZ @ 0x180019ECC (--1-$unique_storage@U-$handle_invalid_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@w.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180019EF0 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_NPEAX@Z @ 0x180031A28 (-ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@_WU-.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV01@@Z @ 0x180031DE0 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x1800487E0 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     ?WideStringToMultiByteString@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@K@Z @ 0x180059060 (-WideStringToMultiByteString@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@DU-$char_tr.c)
 *     ??4?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x1800599D0 (--4-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAAXXZ @ 0x18005A1C0 (-_Tidy_deallocate@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@AEAAXXZ.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18005A240 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??$?6_WU?$char_traits@_W@std@@@std@@YAAEAV?$basic_ostream@_WU?$char_traits@_W@std@@@0@AEAV10@PEB_W@Z @ 0x1800B3B60 (--$-6_WU-$char_traits@_W@std@@@std@@YAAEAV-$basic_ostream@_WU-$char_traits@_W@std@@@0@AEAV10@PEB.c)
 *     ??0?$basic_stringstream@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@H@Z @ 0x1800B41C4 (--0-$basic_stringstream@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@H@Z.c)
 *     _lambda_b288bbef2b1bd1b5c7f94249bc57cba4_::operator() @ 0x1800B4284 (_lambda_b288bbef2b1bd1b5c7f94249bc57cba4_--operator().c)
 *     ??$?6_WU?$char_traits@_W@std@@_J@std@@YAAEAV?$basic_ostream@_WU?$char_traits@_W@std@@@0@AEAV10@AEBU?$_Smanip@_J@0@@Z @ 0x1800B42FC (--$-6_WU-$char_traits@_W@std@@_J@std@@YAAEAV-$basic_ostream@_WU-$char_traits@_W@std@@@0@AEAV10@A.c)
 *     ??$make_unique@$$BY0A@E$0A@@std@@YA?AV?$unique_ptr@$$BY0A@EU?$default_delete@$$BY0A@E@std@@@0@_K@Z @ 0x1800B4330 (--$make_unique@$$BY0A@E$0A@@std@@YA-AV-$unique_ptr@$$BY0A@EU-$default_delete@$$BY0A@E@std@@@0@_K.c)
 *     ?ReplaceAll@String@Utils@Diagnostics@Microsoft@@SAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@1_N@Z @ 0x1800B4954 (-ReplaceAll@String@Utils@Diagnostics@Microsoft@@SAJAEAV-$basic_string@_WU-$char_traits@_W@std@@V.c)
 *     ??_D?$basic_stringstream@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x1800B4EC0 (--_D-$basic_stringstream@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ??1?$basic_stringstream@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UEAA@XZ @ 0x1800B4EF0 (--1-$basic_stringstream@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@UEAA@XZ.c)
 *     ?str@?$basic_stringbuf@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@2@XZ @ 0x1800B4F78 (-str@-$basic_stringbuf@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string@_W.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800EE050 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18015D200 (__security_check_cookie.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18015DA50 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x18015E5B8 (memset_0.c)
 */

// Hidden C++ exception states: #wind=6 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::EventTranscriptManager::DoGetDesktopBinaryFriendlyName(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  LPCWSTR *v5; // rax
  unsigned __int64 v6; // rbx
  int v7; // eax
  int v8; // ebx
  int v9; // eax
  unsigned int v10; // ebx
  LPCWSTR *v11; // rax
  int v12; // eax
  int v14; // eax
  unsigned int v15; // ebx
  const WCHAR *v16; // rcx
  HANDLE FileW; // rbx
  const char *v18; // r9
  unsigned int LastError; // ebx
  DWORD FinalPathNameByHandleW; // eax
  int v21; // eax
  unsigned int v22; // edi
  const WCHAR *v23; // rdx
  DWORD FileVersionInfoSize; // eax
  DWORD v25; // edi
  const WCHAR *v26; // rdx
  const char *v27; // r9
  const struct std::nothrow_t *v28; // rdx
  unsigned int v29; // ebx
  const char *v30; // r9
  const struct std::nothrow_t *v31; // rdx
  const struct std::nothrow_t *v32; // rdx
  __int64 v33; // rax
  __int64 v34; // rdi
  __int64 v35; // rax
  __int64 v36; // rax
  __int64 v37; // rax
  __int64 v38; // rdi
  __int64 v39; // rax
  __int64 v40; // rax
  __int64 v41; // rax
  const WCHAR *v42; // rdx
  bool v43; // di
  const struct std::nothrow_t *v44; // rdx
  __int64 v45; // rax
  const struct std::nothrow_t *v46; // rdx
  __int64 v47; // rax
  const struct std::nothrow_t *v48; // rdx
  __int64 v49; // rax
  const struct std::nothrow_t *v50; // rdx
  __int64 v51; // rax
  const struct std::nothrow_t *v52; // rdx
  int dwCreationDisposition; // [rsp+20h] [rbp-418h]
  int dwCreationDispositiona; // [rsp+20h] [rbp-418h]
  unsigned int v55[4]; // [rsp+40h] [rbp-3F8h] BYREF
  __int128 v56; // [rsp+50h] [rbp-3E8h] BYREF
  LPVOID lpData; // [rsp+60h] [rbp-3D8h] BYREF
  unsigned int puLen; // [rsp+68h] [rbp-3D0h] BYREF
  LPVOID v59; // [rsp+70h] [rbp-3C8h] BYREF
  LPVOID lpBuffer; // [rsp+78h] [rbp-3C0h] BYREF
  DWORD dwHandle[4]; // [rsp+80h] [rbp-3B8h] BYREF
  _BYTE v62[16]; // [rsp+90h] [rbp-3A8h] BYREF
  _BYTE v63[8]; // [rsp+A0h] [rbp-398h] BYREF
  _BYTE v64[128]; // [rsp+A8h] [rbp-390h] BYREF
  _BYTE v65[104]; // [rsp+128h] [rbp-310h] BYREF
  LPCWSTR lpSubBlock[3]; // [rsp+190h] [rbp-2A8h] BYREF
  unsigned __int64 v67; // [rsp+1A8h] [rbp-290h]
  LPCWSTR lpFileName[2]; // [rsp+1B0h] [rbp-288h] BYREF
  unsigned __int64 v69; // [rsp+1C0h] [rbp-278h]
  unsigned __int64 v70; // [rsp+1C8h] [rbp-270h]
  LPCWSTR lpwstrFilename[3]; // [rsp+1D0h] [rbp-268h] BYREF
  unsigned __int64 v72; // [rsp+1E8h] [rbp-250h]
  __int128 v73; // [rsp+1F0h] [rbp-248h] BYREF
  __int64 v74; // [rsp+200h] [rbp-238h]
  char v75; // [rsp+208h] [rbp-230h]
  WCHAR szFilePath[264]; // [rsp+210h] [rbp-228h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+438h] [rbp+0h]

  if ( *(_QWORD *)(a3 + 16) )
  {
    _o_terminate(a1, a2, a3);
    __debugbreak();
    __debugbreak();
    JUMPOUT(0x1800B3B5ALL);
  }
  if ( !*(_QWORD *)(a2 + 16) )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x10C7,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
      (const char *)0x80004005LL,
      dwCreationDisposition);
    return 2147500037LL;
  }
  std::wstring::wstring((__int64)lpFileName, a2);
  v5 = lpFileName;
  if ( v70 >= 8 )
    v5 = (LPCWSTR *)lpFileName[0];
  *(_QWORD *)&v56 = v5;
  v6 = v69;
  *((_QWORD *)&v56 + 1) = v69;
  *(_OWORD *)lpSubBlock = v56;
  if ( v69 >= 8 )
  {
    v56 = *(_OWORD *)&off_1802CEE70;
    v7 = _o__wcsnicmp(lpSubBlock[0], L"\\device\\", 8LL);
    if ( v7 )
      v8 = v7;
    else
      v8 = 8 - DWORD2(v56);
    if ( !v8 )
    {
      *(_QWORD *)&v56 = L"\\\\?\\";
      *((_QWORD *)&v56 + 1) = 4LL;
      *(_OWORD *)lpSubBlock = v56;
      v56 = *(_OWORD *)&off_1802CEE70;
      v9 = Microsoft::Diagnostics::Utils::String::ReplaceAll(lpFileName, &v56, lpSubBlock, 0LL);
      v10 = v9;
      if ( v9 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x10CF,
          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
          (const char *)(unsigned int)v9,
          dwCreationDisposition);
        std::wstring::_Tidy_deallocate((__int64)lpFileName);
        return v10;
      }
      goto LABEL_24;
    }
    v6 = v69;
  }
  v11 = lpFileName;
  if ( v70 >= 8 )
    v11 = (LPCWSTR *)lpFileName[0];
  *(_QWORD *)&v56 = v11;
  *((_QWORD *)&v56 + 1) = v6;
  *(_OWORD *)lpSubBlock = v56;
  if ( v6 >= 0xC )
  {
    v56 = *(_OWORD *)&off_1802CEE80;
    v12 = _o__wcsnicmp(lpSubBlock[0], L"\\systemroot\\", 12LL);
    if ( !(v12 ? v12 : 12 - DWORD2(v56)) )
    {
      *(_QWORD *)&v56 = L"%SYSTEMROOT%\\";
      *((_QWORD *)&v56 + 1) = 13LL;
      *(_OWORD *)lpSubBlock = v56;
      v56 = *(_OWORD *)&off_1802CEE80;
      v14 = Microsoft::Diagnostics::Utils::String::ReplaceAll(lpFileName, &v56, lpSubBlock, 0LL);
      v15 = v14;
      if ( v14 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x10D3,
          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
          (const char *)(unsigned int)v14,
          dwCreationDisposition);
        std::wstring::_Tidy_deallocate((__int64)lpFileName);
        return v15;
      }
      Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString((WCHAR *)lpFileName, 1);
    }
  }
LABEL_24:
  v16 = (const WCHAR *)lpFileName;
  if ( v70 >= 8 )
    v16 = lpFileName[0];
  FileW = CreateFileW(v16, 0x80000000, 7u, 0LL, 3u, 0, 0LL);
  *(_QWORD *)&v56 = FileW;
  if ( (((unsigned __int64)FileW + 1) & 0xFFFFFFFFFFFFFFFEuLL) == 0 )
  {
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (void *)0x10DB,
                  (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
                  v18);
    wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>((void **)&v56);
    std::wstring::_Tidy_deallocate((__int64)lpFileName);
    return LastError;
  }
  memset_0(szFilePath, 0, 0x20AuLL);
  FinalPathNameByHandleW = GetFinalPathNameByHandleW(FileW, szFilePath, 0x104u, 0);
  if ( !FinalPathNameByHandleW )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x10E0,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
      (const char *)0x80004005LL,
      dwCreationDispositiona);
    wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>((void **)&v56);
    std::wstring::_Tidy_deallocate((__int64)lpFileName);
    return 2147500037LL;
  }
  if ( FinalPathNameByHandleW >= 0x105 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x10E1,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
      (const char *)0x80004005LL,
      dwCreationDispositiona);
    wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>((void **)&v56);
    std::wstring::_Tidy_deallocate((__int64)lpFileName);
    return 2147500037LL;
  }
  std::wstring::wstring((char **)lpwstrFilename, szFilePath);
  v73 = (unsigned __int64)word_1802EBAA0;
  lpSubBlock[0] = (LPCWSTR)L"\\\\?\\";
  lpSubBlock[1] = (LPCWSTR)4;
  v21 = Microsoft::Diagnostics::Utils::String::ReplaceAll(lpwstrFilename, lpSubBlock, &v73, 0LL);
  v22 = v21;
  if ( v21 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x10E4,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
      (const char *)(unsigned int)v21,
      dwCreationDispositiona);
    std::wstring::_Tidy_deallocate((__int64)lpwstrFilename);
    wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>((void **)&v56);
    std::wstring::_Tidy_deallocate((__int64)lpFileName);
    return v22;
  }
  v23 = (const WCHAR *)lpwstrFilename;
  if ( v72 >= 8 )
    v23 = lpwstrFilename[0];
  FileVersionInfoSize = GetFileVersionInfoSizeExW(3u, v23, dwHandle);
  v25 = FileVersionInfoSize;
  if ( !FileVersionInfoSize )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x10EC,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
      (const char *)0x80004005LL,
      dwCreationDispositiona);
    std::wstring::_Tidy_deallocate((__int64)lpwstrFilename);
    wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>((void **)&v56);
    std::wstring::_Tidy_deallocate((__int64)lpFileName);
    return 2147500037LL;
  }
  std::make_unique<unsigned char [0],0>(&lpData, FileVersionInfoSize);
  v59 = 0LL;
  v55[0] = 0;
  v26 = (const WCHAR *)lpwstrFilename;
  if ( v72 >= 8 )
    v26 = lpwstrFilename[0];
  if ( !GetFileVersionInfoExW(3u, v26, 0, v25, lpData) )
  {
    v29 = wil::details::in1diag3::Return_GetLastError(
            retaddr,
            (void *)0x10F8,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
            v27);
    if ( lpData )
      operator delete(lpData, v28);
LABEL_51:
    std::wstring::_Tidy_deallocate((__int64)lpwstrFilename);
    wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>((void **)&v56);
    std::wstring::_Tidy_deallocate((__int64)lpFileName);
    return v29;
  }
  puLen = 0;
  if ( !VerQueryValueW(lpData, L"\\VarFileInfo\\Translation", &lpBuffer, &puLen) )
  {
    v29 = wil::details::in1diag3::Return_GetLastError(
            retaddr,
            (void *)0x1103,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
            v30);
    if ( lpData )
      operator delete(lpData, v31);
    goto LABEL_51;
  }
  if ( !puLen )
  {
    v29 = wil::details::in1diag3::Return_GetLastError(
            retaddr,
            (void *)0x1104,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
            v30);
    if ( lpData )
      operator delete(lpData, v32);
    goto LABEL_51;
  }
  std::basic_stringstream<wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t>>::basic_stringstream<wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t>>(v62);
  v33 = std::operator<<<wchar_t,std::char_traits<wchar_t>>(v63, L"\\StringFileInfo\\");
  v34 = std::wostream::operator<<(v33, std::uppercase);
  std::wios::fill(v34 + *(int *)(*(_QWORD *)v34 + 4LL), 48LL);
  v35 = std::setw(&v73, 4LL);
  v36 = std::operator<<<wchar_t,std::char_traits<wchar_t>,__int64>(v34, v35);
  v37 = std::wostream::operator<<(v36, std::hex);
  v38 = std::wostream::operator<<(v37, *(unsigned __int16 *)lpBuffer);
  v39 = std::setw(lpSubBlock, 4LL);
  v40 = std::operator<<<wchar_t,std::char_traits<wchar_t>,__int64>(v38, v39);
  v41 = std::wostream::operator<<(v40, *((unsigned __int16 *)lpBuffer + 1));
  std::operator<<<wchar_t,std::char_traits<wchar_t>>(v41, L"\\FileDescription");
  *(_QWORD *)&v73 = &v59;
  *((_QWORD *)&v73 + 1) = v55;
  v74 = a3;
  v75 = 1;
  std::wstringbuf::str(v64, lpSubBlock);
  v42 = (const WCHAR *)lpSubBlock;
  if ( v67 >= 8 )
    v42 = lpSubBlock[0];
  v43 = VerQueryValueW(lpData, v42, &v59, v55);
  std::wstring::_Tidy_deallocate((__int64)lpSubBlock);
  if ( v43 )
  {
    v75 = 0;
    lambda_b288bbef2b1bd1b5c7f94249bc57cba4_::operator()(&v73);
    std::basic_stringstream<wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t>>::~basic_stringstream<wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t>>(v65);
    std::wios::~wios<wchar_t,std::char_traits<wchar_t>>(v65);
    if ( lpData )
      operator delete(lpData, v44);
    std::wstring::_Tidy_deallocate((__int64)lpwstrFilename);
    CloseHandle(FileW);
    std::wstring::_Tidy_deallocate((__int64)lpFileName);
    return 0LL;
  }
  if ( VerQueryValueW(lpData, L"\\StringFileInfo\\040904B0\\FileDescription", &v59, v55) )
  {
    if ( v59 && v55[0] )
    {
      lpSubBlock[0] = (LPCWSTR)v59;
      lpSubBlock[1] = (LPCWSTR)v55[0];
      v45 = Microsoft::Diagnostics::Utils::String::WideStringToMultiByteString((__int64)&v73, (__int64)lpSubBlock);
      std::string::operator=((_OWORD *)a3, v45);
      std::string::_Tidy_deallocate((char **)&v73);
    }
    std::basic_stringstream<wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t>>::`vbase destructor'(v62);
    if ( lpData )
      operator delete(lpData, v46);
LABEL_78:
    std::wstring::_Tidy_deallocate((__int64)lpwstrFilename);
    wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>((void **)&v56);
    std::wstring::_Tidy_deallocate((__int64)lpFileName);
    return 0LL;
  }
  if ( VerQueryValueW(lpData, L"\\StringFileInfo\\040904E4\\FileDescription", &v59, v55) )
  {
    if ( v59 && v55[0] )
    {
      lpSubBlock[0] = (LPCWSTR)v59;
      lpSubBlock[1] = (LPCWSTR)v55[0];
      v47 = Microsoft::Diagnostics::Utils::String::WideStringToMultiByteString((__int64)&v73, (__int64)lpSubBlock);
      std::string::operator=((_OWORD *)a3, v47);
      std::string::_Tidy_deallocate((char **)&v73);
    }
    std::basic_stringstream<wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t>>::`vbase destructor'(v62);
    if ( lpData )
      operator delete(lpData, v48);
    goto LABEL_78;
  }
  if ( VerQueryValueW(lpData, L"\\StringFileInfo\\04090000\\FileDescription", &v59, v55) )
  {
    if ( v59 && v55[0] )
    {
      lpSubBlock[0] = (LPCWSTR)v59;
      lpSubBlock[1] = (LPCWSTR)v55[0];
      v49 = Microsoft::Diagnostics::Utils::String::WideStringToMultiByteString((__int64)&v73, (__int64)lpSubBlock);
      std::string::operator=((_OWORD *)a3, v49);
      std::string::_Tidy_deallocate((char **)&v73);
    }
    std::basic_stringstream<wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t>>::`vbase destructor'(v62);
    if ( lpData )
      operator delete(lpData, v50);
    goto LABEL_78;
  }
  if ( v59 && v55[0] )
  {
    lpSubBlock[0] = (LPCWSTR)v59;
    lpSubBlock[1] = (LPCWSTR)v55[0];
    v51 = Microsoft::Diagnostics::Utils::String::WideStringToMultiByteString((__int64)&v73, (__int64)lpSubBlock);
    std::string::operator=((_OWORD *)a3, v51);
    std::string::_Tidy_deallocate((char **)&v73);
  }
  std::basic_stringstream<wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t>>::`vbase destructor'(v62);
  if ( lpData )
    operator delete(lpData, v52);
  std::wstring::_Tidy_deallocate((__int64)lpwstrFilename);
  wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>((void **)&v56);
  std::wstring::_Tidy_deallocate((__int64)lpFileName);
  return 2147500037LL;
}
