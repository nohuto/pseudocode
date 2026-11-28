/*
 * XREFs of ?GetRunningPidsWithModuleRegex@Os@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$set@KU?$less@K@std@@V?$allocator@K@2@@6@PEAVEscalationWorkItemState@34@@Z @ 0x1802926D8
 * Callers:
 *     ?Execute@GetProcessDumpActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x180291B60 (-Execute@GetProcessDumpActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string_view@_WU-$char_trai.c)
 * Callees:
 *     ??1?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@IEAA@XZ @ 0x18002913C (--1-$unique_storage@U-$handle_invalid_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@w.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x180062510 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z @ 0x180063A58 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z.c)
 *     ??0?$basic_regex@_WV?$regex_traits@_W@std@@@std@@QEAA@PEB_W_KW4syntax_option_type@regex_constants@1@@Z @ 0x180083B18 (--0-$basic_regex@_WV-$regex_traits@_W@std@@@std@@QEAA@PEB_W_KW4syntax_option_type@regex_constant.c)
 *     ??1?$basic_regex@_WV?$regex_traits@_W@std@@@std@@QEAA@XZ @ 0x180083EA8 (--1-$basic_regex@_WV-$regex_traits@_W@std@@@std@@QEAA@XZ.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1800CE830 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@UStreamManipulator@12@@Z @ 0x18012159C (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@UStreamManipulator@12@@Z.c)
 *     __security_check_cookie @ 0x180163610 (__security_check_cookie.c)
 *     ??$regex_search@_WV?$regex_traits@_W@std@@@std@@YA_NPEB_WAEBV?$basic_regex@_WV?$regex_traits@_W@std@@@0@W4match_flag_type@regex_constants@0@@Z @ 0x18027CF20 (--$regex_search@_WV-$regex_traits@_W@std@@@std@@YA_NPEB_WAEBV-$basic_regex@_WV-$regex_traits@_W@.c)
 *     ??$emplace@AEAK@?$_Tree@V?$_Tset_traits@KU?$less@K@std@@V?$allocator@K@2@$0A@@std@@@std@@QEAA?AU?$pair@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@K@std@@@std@@@std@@_N@1@AEAK@Z @ 0x180290A7C (--$emplace@AEAK@-$_Tree@V-$_Tset_traits@KU-$less@K@std@@V-$allocator@K@2@$0A@@std@@@std@@QEAA-AU.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::Utils::Os::GetRunningPidsWithModuleRegex(
        __int64 a1,
        __int64 *a2,
        __int64 a3)
{
  HANDLE Toolhelp32Snapshot; // rdi
  DWORD LastError; // ebx
  unsigned __int64 *v6; // rax
  _WORD *v7; // rax
  _WORD *v8; // rax
  unsigned __int64 *v9; // rax
  __int64 v10; // rdx
  unsigned __int64 *v11; // rax
  _WORD *v12; // rax
  _WORD *v13; // rax
  unsigned __int64 *v14; // rax
  unsigned int v15; // ebx
  unsigned __int64 *v16; // rax
  unsigned __int64 *v17; // rax
  unsigned __int64 *v18; // rax
  unsigned __int64 *v19; // rax
  HANDLE v20; // rax
  void *v21; // rbx
  unsigned __int64 *v22; // rbx
  __int64 *v23; // rdi
  __int64 *v24; // r12
  unsigned __int64 *v25; // rax
  unsigned __int64 *v26; // rax
  DWORD v27; // ebx
  unsigned __int64 *v28; // rax
  _WORD *v29; // rax
  _WORD *v30; // rax
  unsigned __int64 *v31; // rax
  wchar_t *v32; // rdx
  unsigned __int64 *v33; // rax
  _WORD *v34; // rax
  _WORD *v35; // rax
  DWORD v36; // ebx
  unsigned __int64 *v37; // rax
  _WORD *v38; // rax
  _WORD *v39; // rax
  unsigned __int64 *v40; // rax
  DWORD v42; // ebx
  unsigned __int64 *v43; // rax
  _WORD *v44; // rax
  _WORD *v45; // rax
  unsigned int v46[4]; // [rsp+20h] [rbp-E0h] BYREF
  unsigned __int64 v47; // [rsp+30h] [rbp-D0h]
  __int64 v48; // [rsp+38h] [rbp-C8h]
  __int128 v49; // [rsp+40h] [rbp-C0h] BYREF
  unsigned int v50[4]; // [rsp+50h] [rbp-B0h]
  __int64 *v51; // [rsp+60h] [rbp-A0h]
  __int64 v52; // [rsp+68h] [rbp-98h]
  DWORD v53; // [rsp+70h] [rbp-90h]
  void *v54; // [rsp+78h] [rbp-88h] BYREF
  HANDLE hSnapshot; // [rsp+80h] [rbp-80h] BYREF
  __int128 v56; // [rsp+90h] [rbp-70h]
  __int128 v57; // [rsp+A0h] [rbp-60h]
  __int64 v58[5]; // [rsp+B0h] [rbp-50h] BYREF
  char v59[24]; // [rsp+D8h] [rbp-28h] BYREF
  PROCESSENTRY32W pe; // [rsp+F0h] [rbp-10h] BYREF
  MODULEENTRY32W me; // [rsp+330h] [rbp+230h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+7B8h] [rbp+6B8h]

  v51 = a2;
  *(_QWORD *)v50 = a1;
  Toolhelp32Snapshot = CreateToolhelp32Snapshot(2u, 0);
  hSnapshot = Toolhelp32Snapshot;
  if ( (((unsigned __int64)Toolhelp32Snapshot + 1) & 0xFFFFFFFFFFFFFFFEuLL) == 0 )
  {
    LastError = GetLastError();
    if ( a3 )
    {
      LOBYTE(v51) = 1;
      *(_DWORD *)((char *)&v51 + 2) = 0x10000;
      HIWORD(v51) = 32;
      v52 = 0LL;
      LOBYTE(v50[0]) = 1;
      *(unsigned int *)((char *)v50 + 2) = 0;
      HIWORD(v50[1]) = 32;
      *(_QWORD *)&v50[2] = 0LL;
      v6 = Microsoft::Diagnostics::WideStringStream::operator<<(
             (unsigned __int64 *)(a3 + 152),
             L"Failed to create process snapshot: 0x");
      *(_OWORD *)v46 = (unsigned __int64)v51;
      v7 = (_WORD *)Microsoft::Diagnostics::WideStringStream::operator<<((__int64)v6, (__int64)v46);
      v8 = Microsoft::Diagnostics::WideStringStream::operator<<(v7, LastError);
      *(_OWORD *)v46 = *(_OWORD *)v50;
      v9 = (unsigned __int64 *)Microsoft::Diagnostics::WideStringStream::operator<<((__int64)v8, (__int64)v46);
      Microsoft::Diagnostics::WideStringStream::operator<<(v9, L"\r\n");
    }
    if ( !LastError )
      goto LABEL_35;
    v10 = 1478LL;
LABEL_11:
    v15 = wil::details::in1diag3::Return_Win32(
            retaddr,
            (void *)v10,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\OsUtils.h",
            (const char *)LastError);
    goto LABEL_36;
  }
  pe.dwSize = 568;
  if ( !Process32FirstW(Toolhelp32Snapshot, &pe) )
  {
    LastError = GetLastError();
    if ( a3 )
    {
      LOBYTE(v51) = 1;
      *(_DWORD *)((char *)&v51 + 2) = 0x10000;
      HIWORD(v51) = 32;
      v52 = 0LL;
      LOBYTE(v50[0]) = 1;
      *(unsigned int *)((char *)v50 + 2) = 0;
      HIWORD(v50[1]) = 32;
      *(_QWORD *)&v50[2] = 0LL;
      v11 = Microsoft::Diagnostics::WideStringStream::operator<<(
              (unsigned __int64 *)(a3 + 152),
              L"Failed to enumerate processes (1): 0x");
      *(_OWORD *)v46 = (unsigned __int64)v51;
      v12 = (_WORD *)Microsoft::Diagnostics::WideStringStream::operator<<((__int64)v11, (__int64)v46);
      v13 = Microsoft::Diagnostics::WideStringStream::operator<<(v12, LastError);
      *(_OWORD *)v46 = *(_OWORD *)v50;
      v14 = (unsigned __int64 *)Microsoft::Diagnostics::WideStringStream::operator<<((__int64)v13, (__int64)v46);
      Microsoft::Diagnostics::WideStringStream::operator<<(v14, L"\r\n");
    }
    if ( !LastError )
      goto LABEL_35;
    v10 = 1490LL;
    goto LABEL_11;
  }
  while ( 1 )
  {
    if ( a3 )
    {
      v16 = Microsoft::Diagnostics::WideStringStream::operator<<(
              (unsigned __int64 *)(a3 + 152),
              L"Enumerating modules for pid(");
      v17 = (unsigned __int64 *)Microsoft::Diagnostics::WideStringStream::operator<<(v16, pe.th32ProcessID);
      v18 = Microsoft::Diagnostics::WideStringStream::operator<<(v17, L"), path(");
      v19 = Microsoft::Diagnostics::WideStringStream::operator<<(v18, pe.szExeFile);
      Microsoft::Diagnostics::WideStringStream::operator<<(v19, L")\r\n");
    }
    v20 = CreateToolhelp32Snapshot(8u, pe.th32ProcessID);
    v21 = v20;
    v54 = v20;
    if ( v20 != (HANDLE)-1LL )
      break;
    v22 = (unsigned __int64 *)(a3 + 152);
LABEL_28:
    v53 = GetLastError();
    if ( a3 )
    {
      LOBYTE(v47) = 1;
      *(_DWORD *)((char *)&v47 + 2) = 0x10000;
      HIWORD(v47) = 32;
      v48 = 0LL;
      LOBYTE(v46[0]) = 1;
      *(unsigned int *)((char *)v46 + 2) = 0;
      HIWORD(v46[1]) = 32;
      *(_QWORD *)&v46[2] = 0LL;
      v33 = Microsoft::Diagnostics::WideStringStream::operator<<(v22, L"Failed to create module snapshot: 0x");
      v49 = v47;
      v34 = (_WORD *)Microsoft::Diagnostics::WideStringStream::operator<<((__int64)v33, (__int64)&v49);
      v35 = Microsoft::Diagnostics::WideStringStream::operator<<(v34, v53);
      v49 = *(unsigned __int64 *)v46;
      v31 = (unsigned __int64 *)Microsoft::Diagnostics::WideStringStream::operator<<((__int64)v35, (__int64)&v49);
      v32 = L". Skipping...\r\n";
LABEL_30:
      Microsoft::Diagnostics::WideStringStream::operator<<(v31, v32);
    }
LABEL_31:
    wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&v54);
    if ( !Process32NextW(Toolhelp32Snapshot, &pe) )
    {
      v36 = GetLastError();
      if ( v36 != 18 && a3 )
      {
        LOBYTE(v46[0]) = 1;
        *(unsigned int *)((char *)v46 + 2) = 0x10000;
        HIWORD(v46[1]) = 32;
        *(_QWORD *)&v46[2] = 0LL;
        LOBYTE(v47) = 1;
        *(_DWORD *)((char *)&v47 + 2) = 0;
        HIWORD(v47) = 32;
        v48 = 0LL;
        v37 = Microsoft::Diagnostics::WideStringStream::operator<<(
                (unsigned __int64 *)(a3 + 152),
                L"Failed to enumerate processes (2): 0x");
        v49 = *(unsigned __int64 *)v46;
        v38 = (_WORD *)Microsoft::Diagnostics::WideStringStream::operator<<((__int64)v37, (__int64)&v49);
        v39 = Microsoft::Diagnostics::WideStringStream::operator<<(v38, v36);
        v49 = v47;
        v40 = (unsigned __int64 *)Microsoft::Diagnostics::WideStringStream::operator<<((__int64)v39, (__int64)&v49);
        Microsoft::Diagnostics::WideStringStream::operator<<(v40, L". Non-fatal...\r\n");
      }
      goto LABEL_35;
    }
  }
  if ( !v20 )
  {
    v22 = (unsigned __int64 *)(a3 + 152);
    goto LABEL_28;
  }
  me.dwSize = 1080;
  if ( Module32FirstW(v20, &me) )
  {
    v23 = *(__int64 **)v50;
    v24 = v51;
    do
    {
      std::basic_regex<wchar_t,std::regex_traits<wchar_t>>::basic_regex<wchar_t,std::regex_traits<wchar_t>>(
        v58,
        *v23,
        v23[1]);
      if ( std::regex_search<wchar_t,std::regex_traits<wchar_t>>((__int64)me.szModule, v58) )
      {
        if ( a3 )
        {
          v25 = Microsoft::Diagnostics::WideStringStream::operator<<(
                  (unsigned __int64 *)(a3 + 152),
                  L"Found matching module ");
          v26 = Microsoft::Diagnostics::WideStringStream::operator<<(v25, me.szModule);
          Microsoft::Diagnostics::WideStringStream::operator<<(v26, L"\r\n");
        }
        std::_Tree<std::_Tset_traits<unsigned long,std::less<unsigned long>,std::allocator<unsigned long>,0>>::emplace<unsigned long &>(
          v24,
          (__int64)v59,
          &pe.th32ProcessID);
      }
      std::basic_regex<wchar_t,std::regex_traits<wchar_t>>::~basic_regex<wchar_t,std::regex_traits<wchar_t>>((__int64)v58);
    }
    while ( Module32NextW(v21, &me) );
    Toolhelp32Snapshot = hSnapshot;
    v27 = GetLastError();
    if ( v27 == 18 || !a3 )
      goto LABEL_31;
    LOBYTE(v56) = 1;
    *(_DWORD *)((char *)&v56 + 2) = 0x10000;
    WORD3(v56) = 32;
    *((_QWORD *)&v56 + 1) = 0LL;
    LOBYTE(v57) = 1;
    *(_DWORD *)((char *)&v57 + 2) = 0;
    WORD3(v57) = 32;
    *((_QWORD *)&v57 + 1) = 0LL;
    v28 = Microsoft::Diagnostics::WideStringStream::operator<<(
            (unsigned __int64 *)(a3 + 152),
            L"Failed to enumerate modules (2): 0x");
    v49 = v56;
    v29 = (_WORD *)Microsoft::Diagnostics::WideStringStream::operator<<((__int64)v28, (__int64)&v49);
    v30 = Microsoft::Diagnostics::WideStringStream::operator<<(v29, v27);
    v49 = v57;
    v31 = (unsigned __int64 *)Microsoft::Diagnostics::WideStringStream::operator<<((__int64)v30, (__int64)&v49);
    v32 = L". Non-fatal...\r\n";
    goto LABEL_30;
  }
  v42 = GetLastError();
  if ( a3 )
  {
    LOBYTE(v46[0]) = 1;
    *(unsigned int *)((char *)v46 + 2) = 0x10000;
    HIWORD(v46[1]) = 32;
    *(_QWORD *)&v46[2] = 0LL;
    LOBYTE(v47) = 1;
    *(_DWORD *)((char *)&v47 + 2) = 0;
    HIWORD(v47) = 32;
    v48 = 0LL;
    v43 = Microsoft::Diagnostics::WideStringStream::operator<<(
            (unsigned __int64 *)(a3 + 152),
            L"Failed to enumerate modules (1): 0x");
    v49 = *(unsigned __int64 *)v46;
    v44 = (_WORD *)Microsoft::Diagnostics::WideStringStream::operator<<((__int64)v43, (__int64)&v49);
    v45 = Microsoft::Diagnostics::WideStringStream::operator<<(v44, v42);
    v49 = v47;
    Microsoft::Diagnostics::WideStringStream::operator<<((__int64)v45, (__int64)&v49);
  }
  if ( v42 )
  {
    v15 = wil::details::in1diag3::Return_Win32(
            retaddr,
            (void *)0x5F1,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\OsUtils.h",
            (const char *)v42);
    wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&v54);
    goto LABEL_36;
  }
  wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&v54);
LABEL_35:
  v15 = 0;
LABEL_36:
  wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&hSnapshot);
  return v15;
}
