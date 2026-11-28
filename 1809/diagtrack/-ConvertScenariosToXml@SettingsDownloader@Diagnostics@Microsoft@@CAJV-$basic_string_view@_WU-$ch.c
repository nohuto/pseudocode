/*
 * XREFs of ?ConvertScenariosToXml@SettingsDownloader@Diagnostics@Microsoft@@CAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@PEAXK@Z @ 0x1800EC0EC
 * Callers:
 *     ?PersistDownload@SettingsDownloader@Diagnostics@Microsoft@@SAJ_NVBackupState@23@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@2AEAVAutoDeleteFile@@@Z @ 0x1800EEE44 (-PersistDownload@SettingsDownloader@Diagnostics@Microsoft@@SAJ_NVBackupState@23@V-$basic_string_.c)
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180003AD4 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180003B9C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18000BDBC (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18002C400 (_guard_dispatch_icall_nop.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003DE0C (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x18003DEC4 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ?append@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x1800453F8 (-append@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ?reset@?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x180045AC4 (-reset@-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@.c)
 *     ?Close@AutoDeleteFile@@QEAAXXZ @ 0x1800AB440 (-Close@AutoDeleteFile@@QEAAXXZ.c)
 *     ?Create@MemoryMappedStream@Diagnostics@Microsoft@@SAJPEAPEAV123@PEAXK@Z @ 0x1800ECEA0 (-Create@MemoryMappedStream@Diagnostics@Microsoft@@SAJPEAPEAV123@PEAXK@Z.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall Microsoft::Diagnostics::SettingsDownloader::ConvertScenariosToXml(
        __m128i *a1,
        void *a2,
        unsigned int a3)
{
  __int64 v3; // rdi
  int v5; // eax
  unsigned int v6; // ebx
  const char *v7; // r9
  __int64 result; // rax
  struct Microsoft::Diagnostics::MemoryMappedStream *v9; // rbx
  __m128i v10; // xmm1
  const WCHAR *v11; // rcx
  HANDLE FileW; // rax
  const char *v13; // r9
  HANDLE v14; // r15
  const char *v15; // r9
  unsigned int v16; // edi
  const void *v17; // rcx
  const char *v18; // r9
  unsigned int v19; // edi
  const void *v20; // rcx
  int v21; // eax
  unsigned int v22; // edi
  const void *v23; // rcx
  struct Microsoft::Diagnostics::MemoryMappedStream *v24; // rdi
  unsigned __int8 v25; // r12
  DWORD v26; // r13d
  unsigned int v27; // esi
  int v28; // eax
  unsigned int v29; // r14d
  const void *v30; // rcx
  const void *v31; // rcx
  const void *v32; // rcx
  const void *v33; // rcx
  int v34; // r14d
  int v35; // eax
  unsigned int v36; // r14d
  const void *v37; // rcx
  const void *v38; // rcx
  const void *v39; // rcx
  const void *v40; // rcx
  const char *v41; // r9
  unsigned int v42; // esi
  const void *v43; // rcx
  const void *v44; // rcx
  int v45; // eax
  unsigned int v46; // r14d
  const void *v47; // rcx
  const void *v48; // rcx
  const void *v49; // rcx
  const void *v50; // rcx
  int v51; // eax
  unsigned int v52; // r14d
  const void *v53; // rcx
  const void *v54; // rcx
  const void *v55; // rcx
  const void *v56; // rcx
  unsigned int v57; // esi
  const void *v58; // rcx
  const char *v59; // r9
  unsigned int v60; // edi
  const void *v61; // rcx
  const char *v62; // r9
  unsigned int v63; // edi
  const void *v64; // rcx
  __m128i v65; // xmm1
  const WCHAR *v66; // rdx
  const WCHAR *v67; // rcx
  BOOL v68; // edi
  const char *v69; // r9
  unsigned int v70; // edi
  const void *v71; // rcx
  const void *v72; // rcx
  unsigned int LastError; // edi
  const void *v74; // rcx
  char v75; // [rsp+40h] [rbp-D8h] BYREF
  unsigned __int8 v76; // [rsp+41h] [rbp-D7h]
  char v77[8]; // [rsp+48h] [rbp-D0h] BYREF
  HANDLE hFile; // [rsp+50h] [rbp-C8h] BYREF
  int v79; // [rsp+58h] [rbp-C0h] BYREF
  int v80; // [rsp+5Ch] [rbp-BCh]
  unsigned int v81; // [rsp+60h] [rbp-B8h]
  int v82; // [rsp+64h] [rbp-B4h] BYREF
  DWORD pcbBinary; // [rsp+68h] [rbp-B0h] BYREF
  struct Microsoft::Diagnostics::MemoryMappedStream *v84; // [rsp+70h] [rbp-A8h] BYREF
  struct Microsoft::Diagnostics::MemoryMappedStream *v85; // [rsp+78h] [rbp-A0h] BYREF
  struct Microsoft::Diagnostics::MemoryMappedStream *v86; // [rsp+80h] [rbp-98h]
  __m128i *v87; // [rsp+88h] [rbp-90h]
  __int64 v88; // [rsp+90h] [rbp-88h]
  LPCWSTR lpFileName[2]; // [rsp+98h] [rbp-80h] BYREF
  __m128i si128; // [rsp+A8h] [rbp-70h]
  LPCWSTR lpNewFileName[2]; // [rsp+B8h] [rbp-60h] BYREF
  __m128i v92; // [rsp+C8h] [rbp-50h]
  wil::details::in1diag3 *retaddr; // [rsp+118h] [rbp+0h]

  v88 = -2LL;
  v3 = a3;
  v81 = a3;
  v87 = a1;
  v86 = 0LL;
  try
  {
    v5 = Microsoft::Diagnostics::MemoryMappedStream::Create(&v85, a2, 2u);
    v6 = v5;
    if ( v5 >= 0 )
    {
      v9 = v85;
      v86 = v85;
      v10 = *a1;
      si128 = _mm_load_si128((const __m128i *)&_xmm);
      LOWORD(lpFileName[0]) = 0;
      std::wstring::assign((char *)lpFileName, (const void *)v10.m128i_i64[0], _mm_srli_si128(v10, 8).m128i_u64[0]);
      std::wstring::append((void **)lpFileName, L".temp", 5uLL);
      v77[0] = 0;
      hFile = (HANDLE)-1LL;
      v11 = (const WCHAR *)lpFileName;
      if ( si128.m128i_i64[1] >= 8uLL )
        v11 = lpFileName[0];
      FileW = CreateFileW(v11, 0xC0010000, 1u, 0LL, 2u, 0x100u, 0LL);
      if ( FileW == (HANDLE)-1LL
        || (wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
              &hFile,
              FileW),
            v14 = hFile,
            (((unsigned __int64)hFile + 1) & 0xFFFFFFFFFFFFFFFEuLL) == 0) )
      {
        LastError = wil::details::in1diag3::Return_GetLastError(
                      retaddr,
                      (void *)0x2C3,
                      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsdownloader.cpp",
                      v13);
        AutoDeleteFile::Close((AutoDeleteFile *)v77);
        if ( (char *)hFile - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
          CloseHandle(hFile);
        std::wstring::_Tidy_deallocate((__int64)lpFileName);
        if ( v9 )
        {
          v74 = (const void *)*((_QWORD *)v9 + 1);
          if ( v74 )
            UnmapViewOfFile(v74);
          operator delete(v9, (const struct std::nothrow_t *)0x20);
        }
        result = LastError;
      }
      else if ( SetFilePointerEx(hFile, (LARGE_INTEGER)(v3 + 87), 0LL, 0) )
      {
        if ( SetEndOfFile(v14) )
        {
          v85 = 0LL;
          v21 = Microsoft::Diagnostics::MemoryMappedStream::Create(&v84, v14, 4u);
          v22 = v21;
          if ( v21 >= 0 )
          {
            v24 = v84;
            v85 = v84;
            v75 = 0;
            v82 = 0;
            v79 = 0;
            v76 = 0;
            v25 = 0;
            v26 = 0;
            v27 = 61;
            v28 = (*(__int64 (__fastcall **)(struct Microsoft::Diagnostics::MemoryMappedStream *, const char *, __int64, int *))(*(_QWORD *)v84 + 32LL))(
                    v84,
                    "<?xml version=\"1.0\" encoding=\"utf-8\" ?><diagrules><scenarios>",
                    61LL,
                    &v79);
            v29 = v28;
            if ( v28 >= 0 )
            {
              if ( v79 == 61 )
              {
                LODWORD(v84) = 61;
                v34 = 0;
                while ( !(*(unsigned int (__fastcall **)(struct Microsoft::Diagnostics::MemoryMappedStream *, char *, __int64, int *))(*(_QWORD *)v9 + 24LL))(
                           v9,
                           &v75,
                           1LL,
                           &v82) )
                {
                  v34 += v82;
                  v80 = v34;
                  if ( v76 >= 2u )
                  {
                    if ( v25 >= 3u )
                    {
                      if ( v75 == 34 )
                      {
                        pcbBinary = v26;
                        if ( !CryptStringToBinaryA(
                                (LPCSTR)((unsigned int)v84 + *((_QWORD *)v24 + 1)),
                                v26,
                                1u,
                                (BYTE *)((unsigned int)v84 + *((_QWORD *)v24 + 1)),
                                &pcbBinary,
                                0LL,
                                0LL) )
                        {
                          v42 = wil::details::in1diag3::Return_GetLastError(
                                  retaddr,
                                  (void *)0x32E,
                                  (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsdownloader.cpp",
                                  v41);
                          if ( v24 )
                          {
                            v43 = (const void *)*((_QWORD *)v24 + 1);
                            if ( v43 )
                              UnmapViewOfFile(v43);
                            operator delete(v24, (const struct std::nothrow_t *)0x20);
                          }
                          AutoDeleteFile::Close((AutoDeleteFile *)v77);
                          if ( (char *)hFile - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
                            CloseHandle(hFile);
                          std::wstring::_Tidy_deallocate((__int64)lpFileName);
                          if ( v9 )
                          {
                            v44 = (const void *)*((_QWORD *)v9 + 1);
                            if ( v44 )
                              UnmapViewOfFile(v44);
                            operator delete(v9, (const struct std::nothrow_t *)0x20);
                          }
                          return v42;
                        }
                        v27 += pcbBinary - v26;
                        v45 = (*(__int64 (__fastcall **)(struct Microsoft::Diagnostics::MemoryMappedStream *, _QWORD, _QWORD, _QWORD))(*(_QWORD *)v24 + 40LL))(
                                v24,
                                v27,
                                0LL,
                                0LL);
                        v46 = v45;
                        if ( v45 < 0 )
                        {
                          wil::details::in1diag3::Return_Hr(
                            retaddr,
                            (void *)0x335,
                            (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsdownloader.cpp",
                            (const char *)(unsigned int)v45);
                          if ( v24 )
                          {
                            v47 = (const void *)*((_QWORD *)v24 + 1);
                            if ( v47 )
                              UnmapViewOfFile(v47);
                            operator delete(v24, (const struct std::nothrow_t *)0x20);
                          }
                          AutoDeleteFile::Close((AutoDeleteFile *)v77);
                          if ( (char *)hFile - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
                            CloseHandle(hFile);
                          std::wstring::_Tidy_deallocate((__int64)lpFileName);
                          if ( v9 )
                          {
                            v48 = (const void *)*((_QWORD *)v9 + 1);
                            if ( v48 )
                              UnmapViewOfFile(v48);
                            operator delete(v9, (const struct std::nothrow_t *)0x20);
                          }
                          return v46;
                        }
                        LODWORD(v84) = v27;
                        v25 = 0;
                        v26 = 0;
                      }
                      else
                      {
                        v35 = (*(__int64 (__fastcall **)(struct Microsoft::Diagnostics::MemoryMappedStream *, char *, __int64, int *))(*(_QWORD *)v24 + 32LL))(
                                v24,
                                &v75,
                                1LL,
                                &v79);
                        v36 = v35;
                        if ( v35 < 0 )
                        {
                          wil::details::in1diag3::Return_Hr(
                            retaddr,
                            (void *)0x319,
                            (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsdownloader.cpp",
                            (const char *)(unsigned int)v35);
                          if ( v24 )
                          {
                            v37 = (const void *)*((_QWORD *)v24 + 1);
                            if ( v37 )
                              UnmapViewOfFile(v37);
                            operator delete(v24, (const struct std::nothrow_t *)0x20);
                          }
                          AutoDeleteFile::Close((AutoDeleteFile *)v77);
                          if ( (char *)hFile - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
                            CloseHandle(hFile);
                          std::wstring::_Tidy_deallocate((__int64)lpFileName);
                          if ( v9 )
                          {
                            v38 = (const void *)*((_QWORD *)v9 + 1);
                            if ( v38 )
                              UnmapViewOfFile(v38);
                            operator delete(v9, (const struct std::nothrow_t *)0x20);
                          }
                          return v36;
                        }
                        if ( v79 != 1 )
                        {
                          wil::details::in1diag3::Return_Hr(
                            retaddr,
                            (void *)0x31A,
                            (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsdownloader.cpp",
                            (const char *)0x8007000DLL);
                          if ( v24 )
                          {
                            v39 = (const void *)*((_QWORD *)v24 + 1);
                            if ( v39 )
                              UnmapViewOfFile(v39);
                            operator delete(v24, (const struct std::nothrow_t *)0x20);
                          }
                          AutoDeleteFile::Close((AutoDeleteFile *)v77);
                          if ( (char *)hFile - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
                            CloseHandle(hFile);
                          std::wstring::_Tidy_deallocate((__int64)lpFileName);
                          if ( v9 )
                          {
                            v40 = (const void *)*((_QWORD *)v9 + 1);
                            if ( v40 )
                              UnmapViewOfFile(v40);
                            operator delete(v9, (const struct std::nothrow_t *)0x20);
                          }
                          return 2147942413LL;
                        }
                        ++v27;
                        ++v26;
                      }
                      v34 = v80;
                    }
                    else if ( v75 == 34 )
                    {
                      ++v25;
                    }
                  }
                  else if ( v75 == 123 )
                  {
                    ++v76;
                  }
                }
                if ( v34 == v81 )
                {
                  v51 = (*(__int64 (__fastcall **)(struct Microsoft::Diagnostics::MemoryMappedStream *, const char *, __int64, int *))(*(_QWORD *)v24 + 32LL))(
                          v24,
                          "</scenarios></diagrules>",
                          24LL,
                          &v79);
                  v52 = v51;
                  if ( v51 >= 0 )
                  {
                    if ( v79 == 24 )
                    {
                      v57 = v27 + 24;
                      v85 = 0LL;
                      if ( v24 )
                      {
                        v58 = (const void *)*((_QWORD *)v24 + 1);
                        if ( v58 )
                          UnmapViewOfFile(v58);
                        operator delete(v24, (const struct std::nothrow_t *)0x20);
                      }
                      if ( SetFilePointerEx(v14, (LARGE_INTEGER)v57, 0LL, 0) )
                      {
                        if ( SetEndOfFile(v14) )
                        {
                          v77[0] = 1;
                          AutoDeleteFile::Close((AutoDeleteFile *)v77);
                          v65 = *v87;
                          v92 = _mm_load_si128((const __m128i *)&_xmm);
                          LOWORD(lpNewFileName[0]) = 0;
                          std::wstring::assign(
                            (char *)lpNewFileName,
                            (const void *)v65.m128i_i64[0],
                            _mm_srli_si128(v65, 8).m128i_u64[0]);
                          v66 = (const WCHAR *)lpNewFileName;
                          if ( v92.m128i_i64[1] >= 8uLL )
                            v66 = lpNewFileName[0];
                          v67 = (const WCHAR *)lpFileName;
                          if ( si128.m128i_i64[1] >= 8uLL )
                            v67 = lpFileName[0];
                          v68 = MoveFileExW(v67, v66, 1u);
                          std::wstring::_Tidy_deallocate((__int64)lpNewFileName);
                          if ( v68 )
                          {
                            AutoDeleteFile::Close((AutoDeleteFile *)v77);
                            if ( (char *)hFile - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
                              CloseHandle(hFile);
                            std::wstring::_Tidy_deallocate((__int64)lpFileName);
                            if ( v9 )
                            {
                              v72 = (const void *)*((_QWORD *)v9 + 1);
                              if ( v72 )
                                UnmapViewOfFile(v72);
                              operator delete(v9, (const struct std::nothrow_t *)0x20);
                            }
                            result = 0LL;
                          }
                          else
                          {
                            v70 = wil::details::in1diag3::Return_GetLastError(
                                    retaddr,
                                    (void *)0x350,
                                    (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsdownloader.cpp",
                                    v69);
                            AutoDeleteFile::Close((AutoDeleteFile *)v77);
                            if ( (char *)hFile - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
                              CloseHandle(hFile);
                            std::wstring::_Tidy_deallocate((__int64)lpFileName);
                            if ( v9 )
                            {
                              v71 = (const void *)*((_QWORD *)v9 + 1);
                              if ( v71 )
                                UnmapViewOfFile(v71);
                              operator delete(v9, (const struct std::nothrow_t *)0x20);
                            }
                            result = v70;
                          }
                        }
                        else
                        {
                          v63 = wil::details::in1diag3::Return_GetLastError(
                                  retaddr,
                                  (void *)0x34B,
                                  (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsdownloader.cpp",
                                  v62);
                          AutoDeleteFile::Close((AutoDeleteFile *)v77);
                          if ( (char *)hFile - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
                            CloseHandle(hFile);
                          std::wstring::_Tidy_deallocate((__int64)lpFileName);
                          if ( v9 )
                          {
                            v64 = (const void *)*((_QWORD *)v9 + 1);
                            if ( v64 )
                              UnmapViewOfFile(v64);
                            operator delete(v9, (const struct std::nothrow_t *)0x20);
                          }
                          result = v63;
                        }
                      }
                      else
                      {
                        v60 = wil::details::in1diag3::Return_GetLastError(
                                retaddr,
                                (void *)0x34A,
                                (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsdownloader.cpp",
                                v59);
                        AutoDeleteFile::Close((AutoDeleteFile *)v77);
                        if ( (char *)hFile - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
                          CloseHandle(hFile);
                        std::wstring::_Tidy_deallocate((__int64)lpFileName);
                        if ( v9 )
                        {
                          v61 = (const void *)*((_QWORD *)v9 + 1);
                          if ( v61 )
                            UnmapViewOfFile(v61);
                          operator delete(v9, (const struct std::nothrow_t *)0x20);
                        }
                        result = v60;
                      }
                    }
                    else
                    {
                      wil::details::in1diag3::Return_Hr(
                        retaddr,
                        (void *)0x344,
                        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsdownloader.cpp",
                        (const char *)0x8007000DLL);
                      if ( v24 )
                      {
                        v55 = (const void *)*((_QWORD *)v24 + 1);
                        if ( v55 )
                          UnmapViewOfFile(v55);
                        operator delete(v24, (const struct std::nothrow_t *)0x20);
                      }
                      AutoDeleteFile::Close((AutoDeleteFile *)v77);
                      if ( (char *)hFile - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
                        CloseHandle(hFile);
                      std::wstring::_Tidy_deallocate((__int64)lpFileName);
                      if ( v9 )
                      {
                        v56 = (const void *)*((_QWORD *)v9 + 1);
                        if ( v56 )
                          UnmapViewOfFile(v56);
                        operator delete(v9, (const struct std::nothrow_t *)0x20);
                      }
                      result = 2147942413LL;
                    }
                  }
                  else
                  {
                    wil::details::in1diag3::Return_Hr(
                      retaddr,
                      (void *)0x343,
                      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsdownloader.cpp",
                      (const char *)(unsigned int)v51);
                    if ( v24 )
                    {
                      v53 = (const void *)*((_QWORD *)v24 + 1);
                      if ( v53 )
                        UnmapViewOfFile(v53);
                      operator delete(v24, (const struct std::nothrow_t *)0x20);
                    }
                    AutoDeleteFile::Close((AutoDeleteFile *)v77);
                    if ( (char *)hFile - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
                      CloseHandle(hFile);
                    std::wstring::_Tidy_deallocate((__int64)lpFileName);
                    if ( v9 )
                    {
                      v54 = (const void *)*((_QWORD *)v9 + 1);
                      if ( v54 )
                        UnmapViewOfFile(v54);
                      operator delete(v9, (const struct std::nothrow_t *)0x20);
                    }
                    result = v52;
                  }
                }
                else
                {
                  wil::details::in1diag3::Return_Hr(
                    retaddr,
                    (void *)0x340,
                    (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsdownloader.cpp",
                    (const char *)0x8007000DLL);
                  if ( v24 )
                  {
                    v49 = (const void *)*((_QWORD *)v24 + 1);
                    if ( v49 )
                      UnmapViewOfFile(v49);
                    operator delete(v24, (const struct std::nothrow_t *)0x20);
                  }
                  AutoDeleteFile::Close((AutoDeleteFile *)v77);
                  if ( (char *)hFile - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
                    CloseHandle(hFile);
                  std::wstring::_Tidy_deallocate((__int64)lpFileName);
                  if ( v9 )
                  {
                    v50 = (const void *)*((_QWORD *)v9 + 1);
                    if ( v50 )
                      UnmapViewOfFile(v50);
                    operator delete(v9, (const struct std::nothrow_t *)0x20);
                  }
                  result = 2147942413LL;
                }
              }
              else
              {
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  (void *)0x2E1,
                  (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsdownloader.cpp",
                  (const char *)0x8007000DLL);
                v32 = (const void *)*((_QWORD *)v24 + 1);
                if ( v32 )
                  UnmapViewOfFile(v32);
                operator delete(v24, (const struct std::nothrow_t *)0x20);
                AutoDeleteFile::Close((AutoDeleteFile *)v77);
                if ( (char *)hFile - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
                  CloseHandle(hFile);
                std::wstring::_Tidy_deallocate((__int64)lpFileName);
                if ( v9 )
                {
                  v33 = (const void *)*((_QWORD *)v9 + 1);
                  if ( v33 )
                    UnmapViewOfFile(v33);
                  operator delete(v9, (const struct std::nothrow_t *)0x20);
                }
                result = 2147942413LL;
              }
            }
            else
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x2E0,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsdownloader.cpp",
                (const char *)(unsigned int)v28);
              v30 = (const void *)*((_QWORD *)v24 + 1);
              if ( v30 )
                UnmapViewOfFile(v30);
              operator delete(v24, (const struct std::nothrow_t *)0x20);
              AutoDeleteFile::Close((AutoDeleteFile *)v77);
              if ( (char *)hFile - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
                CloseHandle(hFile);
              std::wstring::_Tidy_deallocate((__int64)lpFileName);
              if ( v9 )
              {
                v31 = (const void *)*((_QWORD *)v9 + 1);
                if ( v31 )
                  UnmapViewOfFile(v31);
                operator delete(v9, (const struct std::nothrow_t *)0x20);
              }
              result = v29;
            }
          }
          else
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x2D2,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsdownloader.cpp",
              (const char *)(unsigned int)v21);
            AutoDeleteFile::Close((AutoDeleteFile *)v77);
            if ( (char *)hFile - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
              CloseHandle(hFile);
            std::wstring::_Tidy_deallocate((__int64)lpFileName);
            if ( v9 )
            {
              v23 = (const void *)*((_QWORD *)v9 + 1);
              if ( v23 )
                UnmapViewOfFile(v23);
              operator delete(v9, (const struct std::nothrow_t *)0x20);
            }
            result = v22;
          }
        }
        else
        {
          v19 = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (void *)0x2CD,
                  (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsdownloader.cpp",
                  v18);
          AutoDeleteFile::Close((AutoDeleteFile *)v77);
          if ( (char *)hFile - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
            CloseHandle(hFile);
          std::wstring::_Tidy_deallocate((__int64)lpFileName);
          if ( v9 )
          {
            v20 = (const void *)*((_QWORD *)v9 + 1);
            if ( v20 )
              UnmapViewOfFile(v20);
            operator delete(v9, (const struct std::nothrow_t *)0x20);
          }
          result = v19;
        }
      }
      else
      {
        v16 = wil::details::in1diag3::Return_GetLastError(
                retaddr,
                (void *)0x2CC,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsdownloader.cpp",
                v15);
        AutoDeleteFile::Close((AutoDeleteFile *)v77);
        if ( (char *)hFile - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
          CloseHandle(hFile);
        std::wstring::_Tidy_deallocate((__int64)lpFileName);
        if ( v9 )
        {
          v17 = (const void *)*((_QWORD *)v9 + 1);
          if ( v17 )
            UnmapViewOfFile(v17);
          operator delete(v9, (const struct std::nothrow_t *)0x20);
        }
        result = v16;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x2B3,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsdownloader.cpp",
        (const char *)(unsigned int)v5);
      result = v6;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x354,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsdownloader.cpp",
                           v7);
  }
  return result;
}
