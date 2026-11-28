/*
 * XREFs of ?GetRunningPidsWithModuleRegex@GetProcessDumpActionDef@Diagnostics@Microsoft@@CAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$set@KU?$less@K@std@@V?$allocator@K@2@@5@AEAVEscalationWorkItemState@23@@Z @ 0x180273920
 * Callers:
 *     ?Execute@GetProcessDumpActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x180272AA0 (-Execute@GetProcessDumpActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string_view@_WU-$char_trai.c)
 * Callees:
 *     ??1locale@std@@QEAA@XZ @ 0x18000B308 (--1locale@std@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x18000B450 (__security_check_cookie.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x180039F88 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z @ 0x18004241C (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x180042458 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@UStreamManipulator@12@@Z @ 0x180042494 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@UStreamManipulator@12@@Z.c)
 *     ??$_Buynode@AEBK@?$_Tree_comp_alloc@V?$_Tset_traits@KU?$less@K@std@@V?$allocator@K@2@$0A@@std@@@std@@QEAAPEAU?$_Tree_node@KPEAX@1@AEBK@Z @ 0x1800E78A8 (--$_Buynode@AEBK@-$_Tree_comp_alloc@V-$_Tset_traits@KU-$less@K@std@@V-$allocator@K@2@$0A@@std@@@.c)
 *     ?_Tidy@?$basic_regex@_WV?$regex_traits@_W@std@@@std@@AEAAXXZ @ 0x1801888E0 (-_Tidy@-$basic_regex@_WV-$regex_traits@_W@std@@@std@@AEAAXXZ.c)
 *     ??$_Insert_nohint@AEAKPEAU?$_Tree_node@KPEAX@std@@@?$_Tree@V?$_Tset_traits@KU?$less@K@std@@V?$allocator@K@2@$0A@@std@@@std@@IEAA?AU?$pair@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@K@std@@@std@@@std@@_N@1@_NAEAKPEAU?$_Tree_node@KPEAX@1@@Z @ 0x180271574 (--$_Insert_nohint@AEAKPEAU-$_Tree_node@KPEAX@std@@@-$_Tree@V-$_Tset_traits@KU-$less@K@std@@V-$al.c)
 *     ??$regex_search@_WV?$regex_traits@_W@std@@@std@@YA_NPEB_WAEBV?$basic_regex@_WV?$regex_traits@_W@std@@@0@W4match_flag_type@regex_constants@0@@Z @ 0x1802716E0 (--$regex_search@_WV-$regex_traits@_W@std@@@std@@YA_NPEB_WAEBV-$basic_regex@_WV-$regex_traits@_W@.c)
 *     ??0?$basic_regex@_WV?$regex_traits@_W@std@@@std@@QEAA@PEB_W_KW4syntax_option_type@regex_constants@1@@Z @ 0x18027171C (--0-$basic_regex@_WV-$regex_traits@_W@std@@@std@@QEAA@PEB_W_KW4syntax_option_type@regex_constant.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::GetProcessDumpActionDef::GetRunningPidsWithModuleRegex(
        __int64 *a1,
        __int64 *a2,
        __int64 a3)
{
  __int64 v3; // r13
  char *Toolhelp32Snapshot; // rdi
  DWORD LastError; // ebx
  unsigned int v6; // r14d
  __int64 v7; // rax
  _WORD *v8; // rax
  _WORD *v9; // rax
  void *v10; // rax
  __int64 v11; // rdx
  __int64 v12; // rax
  _WORD *v13; // rax
  _WORD *v14; // rax
  void *v15; // rax
  void *v16; // rsi
  _WORD *v17; // rax
  _WORD *v18; // rax
  void *v19; // rax
  void *v20; // rax
  char *v21; // rbx
  DWORD v22; // esi
  __int64 v23; // rax
  _WORD *v24; // rax
  _WORD *v25; // rax
  void *v26; // rax
  DWORD v27; // ebx
  __int64 v28; // rax
  _WORD *v29; // rax
  _WORD *v30; // rax
  void *v31; // rax
  __int64 v32; // r15
  __int64 v33; // r13
  __int64 *v34; // r12
  void *v35; // rax
  void *v36; // rax
  __int64 v37; // rax
  __int64 v38; // r8
  __int64 v39; // rax
  _WORD *v40; // rax
  _WORD *v41; // rax
  void *v42; // rax
  DWORD v43; // esi
  __int64 v44; // rax
  _WORD *v45; // rax
  _WORD *v46; // rax
  __int128 v48; // [rsp+38h] [rbp-D0h] BYREF
  unsigned __int64 v49; // [rsp+48h] [rbp-C0h]
  __int64 v50; // [rsp+50h] [rbp-B8h]
  __int128 v51; // [rsp+58h] [rbp-B0h]
  char *v52; // [rsp+68h] [rbp-A0h]
  _QWORD v53[3]; // [rsp+70h] [rbp-98h] BYREF
  __int128 v54; // [rsp+88h] [rbp-80h] BYREF
  __int128 v55; // [rsp+98h] [rbp-70h]
  __int128 v56; // [rsp+A8h] [rbp-60h]
  __int64 *v57; // [rsp+B8h] [rbp-50h]
  __int64 *v58; // [rsp+C0h] [rbp-48h]
  char *v59; // [rsp+C8h] [rbp-40h]
  __int64 v60; // [rsp+D0h] [rbp-38h]
  __int64 v61; // [rsp+D8h] [rbp-30h]
  struct std::_Node_base *v62[3]; // [rsp+E0h] [rbp-28h] BYREF
  char v63[16]; // [rsp+F8h] [rbp-10h] BYREF
  char v64[16]; // [rsp+108h] [rbp+0h] BYREF
  PROCESSENTRY32W pe; // [rsp+118h] [rbp+10h] BYREF
  MODULEENTRY32W me; // [rsp+358h] [rbp+250h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+7E0h] [rbp+6D8h]

  v61 = -2LL;
  v3 = a3;
  v60 = a3;
  v58 = a2;
  v57 = a1;
  Toolhelp32Snapshot = (char *)CreateToolhelp32Snapshot(2u, 0);
  v59 = Toolhelp32Snapshot;
  if ( ((unsigned __int64)(Toolhelp32Snapshot + 1) & 0xFFFFFFFFFFFFFFFEuLL) == 0 )
  {
    LastError = GetLastError();
    LOBYTE(v52) = 1;
    v6 = 0;
    *(_DWORD *)((char *)&v52 + 2) = 0x10000;
    HIWORD(v52) = 32;
    v53[0] = 0LL;
    LOBYTE(v51) = 1;
    *(_DWORD *)((char *)&v51 + 2) = 0;
    WORD3(v51) = 32;
    *((_QWORD *)&v51 + 1) = 0LL;
    v7 = Microsoft::Diagnostics::WideStringStream::operator<<(
           (void *)(v3 + 152),
           (__int64)L"Failed to create process snapshot: 0x");
    v48 = (unsigned __int64)v52;
    v8 = (_WORD *)Microsoft::Diagnostics::WideStringStream::operator<<(v7, (__int64)&v48);
    v9 = Microsoft::Diagnostics::WideStringStream::operator<<(v8, LastError);
    v48 = v51;
    v10 = (void *)Microsoft::Diagnostics::WideStringStream::operator<<((__int64)v9, (__int64)&v48);
    Microsoft::Diagnostics::WideStringStream::operator<<(v10, (__int64)L"\r\n");
    if ( !LastError )
      goto LABEL_28;
    v11 = 688LL;
LABEL_7:
    v6 = wil::details::in1diag3::Return_Win32(
           retaddr,
           v11,
           (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getprocessdumpaction.cpp",
           (const char *)LastError);
    goto LABEL_28;
  }
  pe.dwSize = 568;
  v6 = 0;
  if ( !Process32FirstW(Toolhelp32Snapshot, &pe) )
  {
    LastError = GetLastError();
    LOBYTE(v52) = 1;
    *(_DWORD *)((char *)&v52 + 2) = 0x10000;
    HIWORD(v52) = 32;
    v53[0] = 0LL;
    LOBYTE(v51) = 1;
    *(_DWORD *)((char *)&v51 + 2) = 0;
    WORD3(v51) = 32;
    *((_QWORD *)&v51 + 1) = 0LL;
    v12 = Microsoft::Diagnostics::WideStringStream::operator<<(
            (void *)(v3 + 152),
            (__int64)L"Failed to enumerate processes (1): 0x");
    v48 = (unsigned __int64)v52;
    v13 = (_WORD *)Microsoft::Diagnostics::WideStringStream::operator<<(v12, (__int64)&v48);
    v14 = Microsoft::Diagnostics::WideStringStream::operator<<(v13, LastError);
    v48 = v51;
    v15 = (void *)Microsoft::Diagnostics::WideStringStream::operator<<((__int64)v14, (__int64)&v48);
    Microsoft::Diagnostics::WideStringStream::operator<<(v15, (__int64)L"\r\n");
    if ( !LastError )
      goto LABEL_28;
    v11 = 697LL;
    goto LABEL_7;
  }
  v16 = (void *)(v3 + 152);
  *(_QWORD *)&v51 = v3 + 152;
  while ( 1 )
  {
    v17 = (_WORD *)Microsoft::Diagnostics::WideStringStream::operator<<(v16, (__int64)L"Enumerating modules for pid(");
    v18 = Microsoft::Diagnostics::WideStringStream::operator<<(v17, pe.th32ProcessID);
    v19 = (void *)Microsoft::Diagnostics::WideStringStream::operator<<(v18, (__int64)L"), path(");
    v20 = (void *)Microsoft::Diagnostics::WideStringStream::operator<<(v19, (__int64)pe.szExeFile);
    Microsoft::Diagnostics::WideStringStream::operator<<(v20, (__int64)L")\r\n");
    v21 = (char *)CreateToolhelp32Snapshot(8u, pe.th32ProcessID);
    v52 = v21;
    if ( ((unsigned __int64)(v21 + 1) & 0xFFFFFFFFFFFFFFFEuLL) != 0 )
      break;
    v22 = GetLastError();
    LOBYTE(v55) = 1;
    *(_DWORD *)((char *)&v55 + 2) = 0x10000;
    WORD3(v55) = 32;
    *((_QWORD *)&v55 + 1) = 0LL;
    LOBYTE(v56) = 1;
    *(_DWORD *)((char *)&v56 + 2) = 0;
    WORD3(v56) = 32;
    *((_QWORD *)&v56 + 1) = 0LL;
    v23 = Microsoft::Diagnostics::WideStringStream::operator<<(
            (void *)(v3 + 152),
            (__int64)L"Failed to create module snapshot: 0x");
    v54 = v55;
    v24 = (_WORD *)Microsoft::Diagnostics::WideStringStream::operator<<(v23, (__int64)&v54);
    v25 = Microsoft::Diagnostics::WideStringStream::operator<<(v24, v22);
    v54 = v56;
    v26 = (void *)Microsoft::Diagnostics::WideStringStream::operator<<((__int64)v25, (__int64)&v54);
    Microsoft::Diagnostics::WideStringStream::operator<<(v26, (__int64)L". Skipping...\r\n");
    if ( (unsigned __int64)(v21 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
      CloseHandle(v21);
    v16 = (void *)(v3 + 152);
LABEL_13:
    if ( !Process32NextW(Toolhelp32Snapshot, &pe) )
    {
      v27 = GetLastError();
      if ( v27 != 18 )
      {
        LOBYTE(v48) = 1;
        *(_DWORD *)((char *)&v48 + 2) = 0x10000;
        WORD3(v48) = 32;
        *((_QWORD *)&v48 + 1) = 0LL;
        LOBYTE(v49) = 1;
        *(_DWORD *)((char *)&v49 + 2) = 0;
        HIWORD(v49) = 32;
        v50 = 0LL;
        v28 = Microsoft::Diagnostics::WideStringStream::operator<<(
                v16,
                (__int64)L"Failed to enumerate processes (2): 0x");
        *(_OWORD *)&v53[1] = (unsigned __int64)v48;
        v29 = (_WORD *)Microsoft::Diagnostics::WideStringStream::operator<<(v28, (__int64)&v53[1]);
        v30 = Microsoft::Diagnostics::WideStringStream::operator<<(v29, v27);
        *(_OWORD *)&v53[1] = v49;
        v31 = (void *)Microsoft::Diagnostics::WideStringStream::operator<<((__int64)v30, (__int64)&v53[1]);
        Microsoft::Diagnostics::WideStringStream::operator<<(v31, (__int64)L". Non-fatal...\r\n");
      }
      goto LABEL_28;
    }
  }
  me.dwSize = 1080;
  if ( Module32FirstW(v21, &me) )
  {
    v32 = *v57;
    v33 = v57[1];
    v34 = v58;
    do
    {
      std::basic_regex<wchar_t,std::regex_traits<wchar_t>>::basic_regex<wchar_t,std::regex_traits<wchar_t>>(
        (__int64 *)v62,
        v32,
        v33);
      if ( std::regex_search<wchar_t,std::regex_traits<wchar_t>>((__int64)me.szModule, (__int64 *)v62) )
      {
        v35 = (void *)Microsoft::Diagnostics::WideStringStream::operator<<(v16, (__int64)L"Found matching module ");
        v36 = (void *)Microsoft::Diagnostics::WideStringStream::operator<<(v35, (__int64)me.szModule);
        Microsoft::Diagnostics::WideStringStream::operator<<(v36, (__int64)L"\r\n");
        v37 = std::_Tree_comp_alloc<std::_Tset_traits<unsigned long,std::less<unsigned long>,std::allocator<unsigned long>,0>>::_Buynode<unsigned long const &>(
                (__int64)v34,
                &pe.th32ProcessID);
        std::_Tree<std::_Tset_traits<unsigned long,std::less<unsigned long>,std::allocator<unsigned long>,0>>::_Insert_nohint<unsigned long &,std::_Tree_node<unsigned long,void *> *>(
          v34,
          (__int64)v64,
          v38,
          (_DWORD *)(v37 + 28),
          (_QWORD *)v37);
      }
      std::basic_regex<wchar_t,std::regex_traits<wchar_t>>::_Tidy(v62);
      std::locale::~locale((std::locale *)v63);
    }
    while ( Module32NextW(v21, &me) );
    LODWORD(v54) = GetLastError();
    Toolhelp32Snapshot = v59;
    v3 = v60;
    if ( (_DWORD)v54 != 18 )
    {
      LOBYTE(v49) = 1;
      *(_DWORD *)((char *)&v49 + 2) = 0x10000;
      HIWORD(v49) = 32;
      v50 = 0LL;
      LOBYTE(v48) = 1;
      *(_DWORD *)((char *)&v48 + 2) = 0;
      WORD3(v48) = 32;
      *((_QWORD *)&v48 + 1) = 0LL;
      v39 = Microsoft::Diagnostics::WideStringStream::operator<<(v16, (__int64)L"Failed to enumerate modules (2): 0x");
      *(_OWORD *)&v53[1] = v49;
      v40 = (_WORD *)Microsoft::Diagnostics::WideStringStream::operator<<(v39, (__int64)&v53[1]);
      v41 = Microsoft::Diagnostics::WideStringStream::operator<<(v40, v54);
      *(_OWORD *)&v53[1] = (unsigned __int64)v48;
      v42 = (void *)Microsoft::Diagnostics::WideStringStream::operator<<((__int64)v41, (__int64)&v53[1]);
      Microsoft::Diagnostics::WideStringStream::operator<<(v42, (__int64)L". Non-fatal...\r\n");
    }
    CloseHandle(v21);
    goto LABEL_13;
  }
  v43 = GetLastError();
  LOBYTE(v48) = 1;
  *(_DWORD *)((char *)&v48 + 2) = 0x10000;
  WORD3(v48) = 32;
  *((_QWORD *)&v48 + 1) = 0LL;
  LOBYTE(v49) = 1;
  *(_DWORD *)((char *)&v49 + 2) = 0;
  HIWORD(v49) = 32;
  v50 = 0LL;
  v44 = Microsoft::Diagnostics::WideStringStream::operator<<(
          (void *)v51,
          (__int64)L"Failed to enumerate modules (1): 0x");
  *(_OWORD *)&v53[1] = (unsigned __int64)v48;
  v45 = (_WORD *)Microsoft::Diagnostics::WideStringStream::operator<<(v44, (__int64)&v53[1]);
  v46 = Microsoft::Diagnostics::WideStringStream::operator<<(v45, v43);
  *(_OWORD *)&v53[1] = v49;
  Microsoft::Diagnostics::WideStringStream::operator<<((__int64)v46, (__int64)&v53[1]);
  if ( v43 )
    v6 = wil::details::in1diag3::Return_Win32(
           retaddr,
           719LL,
           (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getprocessdumpaction.cpp",
           (const char *)v43);
  if ( (unsigned __int64)(v21 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(v21);
LABEL_28:
  if ( (unsigned __int64)(Toolhelp32Snapshot - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(Toolhelp32Snapshot);
  return v6;
}
