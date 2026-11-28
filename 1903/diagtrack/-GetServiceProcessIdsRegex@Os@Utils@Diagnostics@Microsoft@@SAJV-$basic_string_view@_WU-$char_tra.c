/*
 * XREFs of ?GetServiceProcessIdsRegex@Os@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$vector@KV?$allocator@K@std@@@6@AEAVEscalationWorkItemState@34@@Z @ 0x180273F94
 * Callers:
 *     ?Execute@GetProcessDumpActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x180272AA0 (-Execute@GetProcessDumpActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string_view@_WU-$char_trai.c)
 * Callees:
 *     ??1locale@std@@QEAA@XZ @ 0x18000B308 (--1locale@std@@QEAA@XZ.c)
 *     ??3@YAXPEAX_K@Z @ 0x18000BCDC (--3@YAXPEAX_K@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x180039F88 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z @ 0x18004241C (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x180042458 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@UStreamManipulator@12@@Z @ 0x180042494 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@UStreamManipulator@12@@Z.c)
 *     ??$make_unique@$$BY0A@E$0A@@std@@YA?AV?$unique_ptr@$$BY0A@EU?$default_delete@$$BY0A@E@std@@@0@_K@Z @ 0x18004E998 (--$make_unique@$$BY0A@E$0A@@std@@YA-AV-$unique_ptr@$$BY0A@EU-$default_delete@$$BY0A@E@std@@@0@_K.c)
 *     ??$emplace_back@AEAK@?$vector@KV?$allocator@K@std@@@std@@QEAAAEAKAEAK@Z @ 0x1800CB1B0 (--$emplace_back@AEAK@-$vector@KV-$allocator@K@std@@@std@@QEAAAEAKAEAK@Z.c)
 *     ?_Tidy@?$basic_regex@_WV?$regex_traits@_W@std@@@std@@AEAAXXZ @ 0x1801888E0 (-_Tidy@-$basic_regex@_WV-$regex_traits@_W@std@@@std@@AEAAXXZ.c)
 *     ??$regex_search@_WV?$regex_traits@_W@std@@@std@@YA_NPEB_WAEBV?$basic_regex@_WV?$regex_traits@_W@std@@@0@W4match_flag_type@regex_constants@0@@Z @ 0x1802716E0 (--$regex_search@_WV-$regex_traits@_W@std@@@std@@YA_NPEB_WAEBV-$basic_regex@_WV-$regex_traits@_W@.c)
 *     ??0?$basic_regex@_WV?$regex_traits@_W@std@@@std@@QEAA@PEB_W_KW4syntax_option_type@regex_constants@1@@Z @ 0x18027171C (--0-$basic_regex@_WV-$regex_traits@_W@std@@@std@@QEAA@PEB_W_KW4syntax_option_type@regex_constant.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall Microsoft::Diagnostics::Utils::Os::GetServiceProcessIdsRegex(__int64 *a1, __int64 a2, __int64 a3)
{
  SC_HANDLE v5; // rax
  SC_HANDLE v6; // rbx
  DWORD v7; // r13d
  DWORD v8; // ebx
  __int64 v9; // rax
  _WORD *v10; // rax
  _WORD *v11; // rax
  void *v12; // rax
  const char *v13; // r9
  __int64 result; // rax
  DWORD v15; // edi
  __int64 v16; // rax
  _WORD *v17; // rax
  _WORD *v18; // rax
  void *v19; // rax
  unsigned int v20; // edi
  LPBYTE v21; // r12
  __int64 v22; // r15
  SC_HANDLE v23; // rdi
  DWORD v24; // edi
  void *v25; // rax
  void *v26; // rax
  __int64 v27; // rax
  _WORD *v28; // rax
  _WORD *v29; // rax
  void *v30; // rax
  void *v31; // rax
  void *v32; // rax
  __int64 v33; // rax
  _WORD *v34; // rax
  _WORD *v35; // rax
  void *v36; // rax
  void *v37; // rax
  void *v38; // rax
  _WORD *v39; // rax
  void *v40; // rax
  void *v41; // rax
  __int64 v42; // rax
  _WORD *v43; // rax
  _WORD *v44; // rax
  void *v45; // rax
  DWORD LastError; // edi
  __int64 v47; // rax
  _WORD *v48; // rax
  _WORD *v49; // rax
  void *v50; // rax
  unsigned int v51; // edi
  DWORD v52; // [rsp+50h] [rbp-138h] BYREF
  DWORD v53[3]; // [rsp+54h] [rbp-134h] BYREF
  __int128 v54; // [rsp+60h] [rbp-128h] BYREF
  LPBYTE lpBuffer[2]; // [rsp+70h] [rbp-118h] BYREF
  DWORD ServicesReturned[4]; // [rsp+80h] [rbp-108h] BYREF
  __int128 v57; // [rsp+90h] [rbp-F8h] BYREF
  __int128 v58; // [rsp+A0h] [rbp-E8h]
  DWORD ResumeHandle; // [rsp+B0h] [rbp-D8h] BYREF
  LPBYTE lpServices; // [rsp+B8h] [rbp-D0h] BYREF
  __int128 v61; // [rsp+C0h] [rbp-C8h]
  __int128 v62; // [rsp+D0h] [rbp-B8h]
  __int128 v63; // [rsp+E0h] [rbp-A8h]
  __int128 v64; // [rsp+F0h] [rbp-98h]
  __int128 v65; // [rsp+100h] [rbp-88h]
  __int64 v66; // [rsp+110h] [rbp-78h]
  SC_HANDLE v67; // [rsp+118h] [rbp-70h]
  struct std::_Node_base *v68[3]; // [rsp+120h] [rbp-68h] BYREF
  _BYTE v69[80]; // [rsp+138h] [rbp-50h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+188h] [rbp+0h]
  DWORD pcbBytesNeeded; // [rsp+1A8h] [rbp+20h] BYREF

  v66 = -2LL;
  v5 = OpenSCManagerW(0LL, 0LL, 4u);
  try
  {
    v6 = v5;
    v67 = v5;
    v7 = 0;
    if ( v5 )
    {
      pcbBytesNeeded = 0;
      ServicesReturned[0] = 0;
      ResumeHandle = 0;
      if ( EnumServicesStatusExW(
             v5,
             SC_ENUM_PROCESS_INFO,
             0x30u,
             3u,
             0LL,
             0,
             &pcbBytesNeeded,
             ServicesReturned,
             &ResumeHandle,
             0LL)
        || GetLastError() != 234 )
      {
        LastError = GetLastError();
        LOBYTE(v54) = 1;
        *(_DWORD *)((char *)&v54 + 2) = 0x10000;
        WORD3(v54) = 32;
        *((_QWORD *)&v54 + 1) = 0LL;
        LOBYTE(v61) = 1;
        *(_DWORD *)((char *)&v61 + 2) = 0;
        WORD3(v61) = 32;
        *((_QWORD *)&v61 + 1) = 0LL;
        v47 = Microsoft::Diagnostics::WideStringStream::operator<<(
                (void *)(a3 + 152),
                (__int64)L"Failed to query services (1): 0x");
        v57 = (unsigned __int64)v54;
        v48 = (_WORD *)Microsoft::Diagnostics::WideStringStream::operator<<(v47, (__int64)&v57);
        v49 = Microsoft::Diagnostics::WideStringStream::operator<<(v48, LastError);
        v57 = v61;
        v50 = (void *)Microsoft::Diagnostics::WideStringStream::operator<<((__int64)v49, (__int64)&v57);
        Microsoft::Diagnostics::WideStringStream::operator<<(v50, (__int64)L"\r\n");
        if ( LastError )
        {
          v51 = wil::details::in1diag3::Return_Win32(
                  retaddr,
                  1285LL,
                  (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\OsUtils.h",
                  (const char *)LastError);
          CloseServiceHandle(v6);
          result = v51;
        }
        else
        {
          CloseServiceHandle(v6);
          result = 0LL;
        }
      }
      else
      {
        std::make_unique<unsigned char [0],0>(&lpServices, pcbBytesNeeded);
        if ( EnumServicesStatusExW(
               v6,
               SC_ENUM_PROCESS_INFO,
               0x30u,
               3u,
               lpServices,
               pcbBytesNeeded,
               &pcbBytesNeeded,
               ServicesReturned,
               &ResumeHandle,
               0LL) )
        {
          v21 = lpServices;
          std::basic_regex<wchar_t,std::regex_traits<wchar_t>>::basic_regex<wchar_t,std::regex_traits<wchar_t>>(
            (__int64 *)v68,
            *a1,
            a1[1]);
          while ( v7 < ServicesReturned[0] )
          {
            v22 = 56LL * v7;
            if ( std::regex_search<wchar_t,std::regex_traits<wchar_t>>(*(_QWORD *)&v21[v22], (__int64 *)v68) )
            {
              v23 = OpenServiceW(v6, *(LPCWSTR *)&v21[v22], 4u);
              *(_QWORD *)&v58 = v23;
              if ( v23 )
              {
                v53[0] = 0;
                if ( QueryServiceStatusEx(v23, SC_STATUS_PROCESS_INFO, 0LL, 0, v53) || GetLastError() != 122 )
                {
                  v52 = GetLastError();
                  LOBYTE(v61) = 1;
                  *(_DWORD *)((char *)&v61 + 2) = 0x10000;
                  WORD3(v61) = 32;
                  *((_QWORD *)&v61 + 1) = 0LL;
                  LOBYTE(v54) = 1;
                  *(_DWORD *)((char *)&v54 + 2) = 0;
                  WORD3(v54) = 32;
                  *((_QWORD *)&v54 + 1) = 0LL;
                  v40 = (void *)Microsoft::Diagnostics::WideStringStream::operator<<(
                                  (void *)(a3 + 152),
                                  (__int64)L"Failed to query PID for service (1), ");
                  v41 = (void *)Microsoft::Diagnostics::WideStringStream::operator<<(v40, *(_QWORD *)&v21[v22]);
                  v42 = Microsoft::Diagnostics::WideStringStream::operator<<(v41, (__int64)L": 0x");
                  v57 = v61;
                  v43 = (_WORD *)Microsoft::Diagnostics::WideStringStream::operator<<(v42, (__int64)&v57);
                  v44 = Microsoft::Diagnostics::WideStringStream::operator<<(v43, v52);
                  v57 = v54;
                  v45 = (void *)Microsoft::Diagnostics::WideStringStream::operator<<((__int64)v44, (__int64)&v57);
                  Microsoft::Diagnostics::WideStringStream::operator<<(v45, (__int64)L"\r\n");
                }
                else
                {
                  std::make_unique<unsigned char [0],0>(lpBuffer, v53[0]);
                  if ( QueryServiceStatusEx(v23, SC_STATUS_PROCESS_INFO, lpBuffer[0], v53[0], v53) )
                  {
                    v52 = *((_DWORD *)lpBuffer[0] + 7);
                    std::vector<unsigned long>::emplace_back<unsigned long &>(a2, &v52);
                    v37 = (void *)Microsoft::Diagnostics::WideStringStream::operator<<(
                                    (void *)(a3 + 152),
                                    (__int64)L"Found PID matching regex, service '");
                    v38 = (void *)Microsoft::Diagnostics::WideStringStream::operator<<(v37, *(_QWORD *)&v21[v22]);
                    v39 = (_WORD *)Microsoft::Diagnostics::WideStringStream::operator<<(v38, (__int64)L"': ");
                    v36 = Microsoft::Diagnostics::WideStringStream::operator<<(v39, v52);
                  }
                  else
                  {
                    v52 = GetLastError();
                    LOBYTE(v64) = 1;
                    *(_DWORD *)((char *)&v64 + 2) = 0x10000;
                    WORD3(v64) = 32;
                    *((_QWORD *)&v64 + 1) = 0LL;
                    LOBYTE(v65) = 1;
                    *(_DWORD *)((char *)&v65 + 2) = 0;
                    WORD3(v65) = 32;
                    *((_QWORD *)&v65 + 1) = 0LL;
                    v31 = (void *)Microsoft::Diagnostics::WideStringStream::operator<<(
                                    (void *)(a3 + 152),
                                    (__int64)L"Failed to query PID for service (2), ");
                    v32 = (void *)Microsoft::Diagnostics::WideStringStream::operator<<(v31, *(_QWORD *)&v21[v22]);
                    v33 = Microsoft::Diagnostics::WideStringStream::operator<<(v32, (__int64)L": 0x");
                    v57 = v64;
                    v34 = (_WORD *)Microsoft::Diagnostics::WideStringStream::operator<<(v33, (__int64)&v57);
                    v35 = Microsoft::Diagnostics::WideStringStream::operator<<(v34, v52);
                    v57 = v65;
                    v36 = (void *)Microsoft::Diagnostics::WideStringStream::operator<<((__int64)v35, (__int64)&v57);
                  }
                  Microsoft::Diagnostics::WideStringStream::operator<<(v36, (__int64)L"\r\n");
                  if ( lpBuffer[0] )
                    operator delete(lpBuffer[0]);
                }
                CloseServiceHandle(v23);
              }
              else
              {
                v24 = GetLastError();
                LOBYTE(v62) = 1;
                *(_DWORD *)((char *)&v62 + 2) = 0x10000;
                WORD3(v62) = 32;
                *((_QWORD *)&v62 + 1) = 0LL;
                LOBYTE(v63) = 1;
                *(_DWORD *)((char *)&v63 + 2) = 0;
                WORD3(v63) = 32;
                *((_QWORD *)&v63 + 1) = 0LL;
                v25 = (void *)Microsoft::Diagnostics::WideStringStream::operator<<(
                                (void *)(a3 + 152),
                                (__int64)L"Failed to open service, ");
                v26 = (void *)Microsoft::Diagnostics::WideStringStream::operator<<(v25, *(_QWORD *)&v21[v22]);
                v27 = Microsoft::Diagnostics::WideStringStream::operator<<(v26, (__int64)L": 0x");
                v57 = v62;
                v28 = (_WORD *)Microsoft::Diagnostics::WideStringStream::operator<<(v27, (__int64)&v57);
                v29 = Microsoft::Diagnostics::WideStringStream::operator<<(v28, v24);
                v57 = v63;
                v30 = (void *)Microsoft::Diagnostics::WideStringStream::operator<<((__int64)v29, (__int64)&v57);
                Microsoft::Diagnostics::WideStringStream::operator<<(v30, (__int64)L"\r\n");
              }
            }
            ++v7;
          }
          std::basic_regex<wchar_t,std::regex_traits<wchar_t>>::_Tidy(v68);
          std::locale::~locale((std::locale *)v69);
          if ( lpServices )
            operator delete(lpServices);
          if ( v6 )
            CloseServiceHandle(v6);
          result = 0LL;
        }
        else
        {
          v15 = GetLastError();
          LOBYTE(v58) = 1;
          *(_DWORD *)((char *)&v58 + 2) = 0x10000;
          WORD3(v58) = 32;
          *((_QWORD *)&v58 + 1) = 0LL;
          LOBYTE(lpBuffer[0]) = 1;
          *(_DWORD *)((char *)lpBuffer + 2) = 0;
          HIWORD(lpBuffer[0]) = 32;
          lpBuffer[1] = 0LL;
          v16 = Microsoft::Diagnostics::WideStringStream::operator<<(
                  (void *)(a3 + 152),
                  (__int64)L"Failed to query services (2): 0x");
          v54 = v58;
          v17 = (_WORD *)Microsoft::Diagnostics::WideStringStream::operator<<(v16, (__int64)&v54);
          v18 = Microsoft::Diagnostics::WideStringStream::operator<<(v17, v15);
          v54 = *(_OWORD *)lpBuffer;
          v19 = (void *)Microsoft::Diagnostics::WideStringStream::operator<<((__int64)v18, (__int64)&v54);
          Microsoft::Diagnostics::WideStringStream::operator<<(v19, (__int64)L"\r\n");
          if ( v15 )
          {
            v20 = wil::details::in1diag3::Return_Win32(
                    retaddr,
                    1302LL,
                    (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\OsUtils.h",
                    (const char *)v15);
            if ( lpServices )
              operator delete(lpServices);
            CloseServiceHandle(v6);
            result = v20;
          }
          else
          {
            if ( lpServices )
              operator delete(lpServices);
            CloseServiceHandle(v6);
            result = 0LL;
          }
        }
      }
    }
    else
    {
      v8 = GetLastError();
      LOBYTE(v58) = 1;
      *(_DWORD *)((char *)&v58 + 2) = 0x10000;
      WORD3(v58) = 32;
      *((_QWORD *)&v58 + 1) = 0LL;
      LOBYTE(lpBuffer[0]) = 1;
      *(_DWORD *)((char *)lpBuffer + 2) = 0;
      HIWORD(lpBuffer[0]) = 32;
      lpBuffer[1] = 0LL;
      v9 = Microsoft::Diagnostics::WideStringStream::operator<<(
             (void *)(a3 + 152),
             (__int64)L"Failed to open SC Manager: 0x");
      v54 = (unsigned __int64)v58;
      v10 = (_WORD *)Microsoft::Diagnostics::WideStringStream::operator<<(v9, (__int64)&v54);
      v11 = Microsoft::Diagnostics::WideStringStream::operator<<(v10, v8);
      v54 = *(_OWORD *)lpBuffer;
      v12 = (void *)Microsoft::Diagnostics::WideStringStream::operator<<((__int64)v11, (__int64)&v54);
      Microsoft::Diagnostics::WideStringStream::operator<<(v12, (__int64)L"\r\n");
      if ( v8 )
        result = wil::details::in1diag3::Return_Win32(
                   retaddr,
                   1265LL,
                   (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\OsUtils.h",
                   (const char *)v8);
      else
        result = 0LL;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x547,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\OsUtils.h",
                           v13);
  }
  return result;
}
