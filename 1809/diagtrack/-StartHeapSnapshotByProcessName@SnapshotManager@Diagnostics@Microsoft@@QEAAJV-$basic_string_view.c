/*
 * XREFs of ?StartHeapSnapshotByProcessName@SnapshotManager@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_K_N2AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@AEAVWideStringStream@23@@Z @ 0x18019095C
 * Callers:
 *     ?Execute@StartSnapshotActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@AEAVWideStringStream@23@@Z @ 0x180236A10 (-Execute@StartSnapshotActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string_view@_WU-$char_trait.c)
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180003AD4 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180003B9C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180004EF8 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000B46C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18002C400 (_guard_dispatch_icall_nop.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003DE0C (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV01@@Z @ 0x180040710 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x180040E08 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180041900 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
 *     ?ICompare@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x1800430D0 (-ICompare@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@std@@@.c)
 *     _TlgCreateWsz @ 0x1800469B4 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x180046A8C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046AB4 (_TlgWrite.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z @ 0x18005278C (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z.c)
 *     ??$narrow@_J_K@gsl@@YA_J_K@Z @ 0x1800588BC (--$narrow@_J_K@gsl@@YA_J_K@Z.c)
 *     ?_Tidy@?$vector@IV?$allocator@I@std@@@std@@AEAAXXZ @ 0x1800594D8 (-_Tidy@-$vector@IV-$allocator@I@std@@@std@@AEAAXXZ.c)
 *     ??$emplace_back@AEAK@?$vector@KV?$allocator@K@std@@@std@@QEAAAEAKAEAK@Z @ 0x1800DB8EC (--$emplace_back@AEAK@-$vector@KV-$allocator@K@std@@@std@@QEAAAEAKAEAK@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@H@Z @ 0x1800F4A14 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@H@Z.c)
 *     ?ExpandPropertyIdentifiers@ScenarioInst@Diagnostics@Microsoft@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x180122BFC (-ExpandPropertyIdentifiers@ScenarioInst@Diagnostics@Microsoft@@QEBA-AV-$basic_string@_WU-$char_t.c)
 *     ?SetProcessNameForSnapshotScenarios@ScenarioCounterStorage@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18012FB1C (-SetProcessNameForSnapshotScenarios@ScenarioCounterStorage@Diagnostics@Microsoft@@QEAAXAEBU_GUID.c)
 *     ??$?0K$0?0X@?$span@$$CBK$0?0@gsl@@QEAA@AEBV?$span@K$0?0@1@@Z @ 0x18018DF40 (--$-0K$0-0X@-$span@$$CBK$0-0@gsl@@QEAA@AEBV-$span@K$0-0@1@@Z.c)
 *     ??$emplace_back@U?$pair@HV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@AEA_K@?$vector@U?$pair@U?$pair@KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@_K@std@@V?$allocator@U?$pair@U?$pair@KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@_K@std@@@2@@std@@QEAAAEAU?$pair@U?$pair@KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@_K@1@$$QEAU?$pair@HV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@1@AEA_K@Z @ 0x18018F1E8 (--$emplace_back@U-$pair@HV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@std@@.c)
 *     ??$emplace_back@U?$pair@KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@AEA_K@?$vector@U?$pair@U?$pair@KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@_K@std@@V?$allocator@U?$pair@U?$pair@KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@_K@std@@@2@@std@@QEAAAEAU?$pair@U?$pair@KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@_K@1@$$QEAU?$pair@KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@1@AEA_K@Z @ 0x18018F24C (--$emplace_back@U-$pair@KV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@std@@.c)
 *     ?_Tidy@?$vector@U?$pair@U?$pair@KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@_K@std@@V?$allocator@U?$pair@U?$pair@KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@_K@std@@@2@@std@@AEAAXXZ @ 0x18018F468 (-_Tidy@-$vector@U-$pair@U-$pair@KV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std.c)
 *     ?ConfigureHeapSnapshotByPid@SnapshotManager@Diagnostics@Microsoft@@AEBAJV?$span@$$CBK$0?0@gsl@@_N@Z @ 0x18018F524 (-ConfigureHeapSnapshotByPid@SnapshotManager@Diagnostics@Microsoft@@AEBAJV-$span@$$CBK$0-0@gsl@@_.c)
 *     ?ConfigureHeapSnapshotByProcessName@SnapshotManager@Diagnostics@Microsoft@@AEBAJV?$span@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@$0?0@gsl@@_N@Z @ 0x18018F874 (-ConfigureHeapSnapshotByProcessName@SnapshotManager@Diagnostics@Microsoft@@AEBAJV-$span@V-$basic.c)
 *     ?TryUpdateSnapshotConditionalTimer@SnapshotManager@Diagnostics@Microsoft@@AEAAJV?$span@U?$pair@U?$pair@KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@_K@std@@$0?0@gsl@@@Z @ 0x180191B0C (-TryUpdateSnapshotConditionalTimer@SnapshotManager@Diagnostics@Microsoft@@AEAAJV-$span@U-$pair@U.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall Microsoft::Diagnostics::SnapshotManager::StartHeapSnapshotByProcessName(
        Microsoft::Diagnostics::SnapshotManager *a1,
        __m128i *a2,
        __int64 a3,
        char a4,
        char a5,
        __int64 a6,
        __int64 a7,
        void *a8)
{
  __int64 v10; // r14
  __int64 v11; // rsi
  void *v12; // r13
  char *v13; // rdi
  int v14; // r12d
  __int64 result; // rax
  __int64 v16; // rcx
  __int64 v17; // r9
  const WCHAR *v18; // rdx
  LPCGUID v19; // r8
  LPCGUID v20; // r9
  LPCWSTR *v21; // rax
  int v22; // eax
  unsigned int v23; // ebx
  const char *v24; // r9
  volatile signed __int32 *v25; // rbx
  __int64 v26; // rax
  __int64 v27; // rcx
  __int64 v28; // rsi
  LPCWSTR *v29; // rax
  _QWORD *v30; // rax
  __int64 v31; // r8
  const char *v32; // r9
  _QWORD *appended; // rax
  __m128i v34; // xmm6
  _QWORD *v35; // rax
  __int64 v36; // r8
  const char *v37; // r9
  _QWORD *v38; // rax
  char *Toolhelp32Snapshot; // rbx
  const char *v40; // r9
  unsigned int LastError; // r14d
  char *i; // rbx
  const char *v43; // r9
  char *j; // rbx
  __int64 v45; // rax
  unsigned __int8 v46; // al
  unsigned __int8 v47; // di
  __m128i v48; // xmm6
  _QWORD *v49; // rax
  _QWORD *v50; // rax
  _QWORD *v51; // rax
  __int64 v52; // r8
  const char *v53; // r9
  _QWORD *v54; // rax
  _QWORD *v55; // rax
  _QWORD *v56; // rax
  const char *v57; // r9
  char *k; // rbx
  char *m; // rbx
  gsl::details *v60; // rax
  __int64 v61; // rcx
  __int64 v62; // rcx
  __int64 v63; // r9
  int v64; // eax
  char *n; // rbx
  char *v66; // r15
  gsl::details *v67; // rax
  __int64 v68; // rcx
  int updated; // eax
  char *ii; // rbx
  __m128i v71; // xmm6
  _QWORD *v72; // rax
  __int64 v73; // r8
  const char *v74; // r9
  _QWORD *v75; // rax
  _QWORD *v76; // rax
  _QWORD *v77; // rax
  __m128i v78; // xmm6
  _QWORD *v79; // rax
  __int64 v80; // r8
  const char *v81; // r9
  _QWORD *v82; // rax
  char *v83; // [rsp+30h] [rbp-508h] BYREF
  __int128 v84; // [rsp+38h] [rbp-500h]
  ULONGLONG UnbiasedTime; // [rsp+48h] [rbp-4F0h] BYREF
  __int64 v86; // [rsp+50h] [rbp-4E8h] BYREF
  __int128 v87; // [rsp+58h] [rbp-4E0h]
  ULONGLONG v88; // [rsp+68h] [rbp-4D0h] BYREF
  Microsoft::Diagnostics::SnapshotManager *v89; // [rsp+70h] [rbp-4C8h]
  __int128 v90; // [rsp+80h] [rbp-4B8h]
  __int128 v91; // [rsp+90h] [rbp-4A8h]
  __int128 v92; // [rsp+A0h] [rbp-498h] BYREF
  __int128 v93; // [rsp+B0h] [rbp-488h]
  __int128 v94; // [rsp+C0h] [rbp-478h]
  __int64 v95[2]; // [rsp+D0h] [rbp-468h] BYREF
  __int128 v96; // [rsp+E0h] [rbp-458h]
  __int64 v97; // [rsp+F0h] [rbp-448h]
  __m128i v98; // [rsp+100h] [rbp-438h] BYREF
  __int128 v99; // [rsp+110h] [rbp-428h] BYREF
  __int64 v100; // [rsp+120h] [rbp-418h]
  volatile signed __int32 *v101; // [rsp+128h] [rbp-410h]
  __int128 v102; // [rsp+130h] [rbp-408h] BYREF
  __int128 v103; // [rsp+140h] [rbp-3F8h] BYREF
  __m128i v104; // [rsp+150h] [rbp-3E8h] BYREF
  __int128 v105; // [rsp+160h] [rbp-3D8h] BYREF
  __m128i v106; // [rsp+170h] [rbp-3C8h] BYREF
  __m128i v107; // [rsp+180h] [rbp-3B8h] BYREF
  __m128i v108; // [rsp+190h] [rbp-3A8h] BYREF
  _OWORD v109[2]; // [rsp+1A0h] [rbp-398h] BYREF
  __m128i v110; // [rsp+1C0h] [rbp-378h] BYREF
  __int64 v111; // [rsp+1D0h] [rbp-368h] BYREF
  PROCESSENTRY32W pe; // [rsp+1E0h] [rbp-358h] BYREF
  LPCWSTR pwsz[2]; // [rsp+420h] [rbp-118h] BYREF
  __int64 v114; // [rsp+430h] [rbp-108h]
  unsigned __int64 v115; // [rsp+438h] [rbp-100h]
  int v116; // [rsp+440h] [rbp-F8h] BYREF
  _BYTE v117[32]; // [rsp+448h] [rbp-F0h] BYREF
  DWORD th32ProcessID; // [rsp+468h] [rbp-D0h] BYREF
  _BYTE v119[32]; // [rsp+470h] [rbp-C8h] BYREF
  char pData[32]; // [rsp+490h] [rbp-A8h] BYREF
  char v121[16]; // [rsp+4B0h] [rbp-88h] BYREF
  char *v122; // [rsp+4C0h] [rbp-78h]
  __int64 v123; // [rsp+4C8h] [rbp-70h]
  char *v124; // [rsp+4D0h] [rbp-68h]
  __int64 v125; // [rsp+4D8h] [rbp-60h]
  wil::details::in1diag3 *retaddr; // [rsp+538h] [rbp+0h]
  char v127; // [rsp+558h] [rbp+20h] BYREF

  v127 = a4;
  v97 = -2LL;
  v89 = a1;
  v10 = a6;
  v11 = a7;
  v12 = a8;
  v13 = 0LL;
  v14 = 0;
  LODWORD(UnbiasedTime) = 0;
  if ( !a2->m128i_i64[1] )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x7A,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\snapshotmanager.cpp",
      (const char *)0x80070057LL);
    return 2147942487LL;
  }
  v98 = *a2;
  try
  {
    Microsoft::Diagnostics::ScenarioInst::ExpandPropertyIdentifiers(a7, (__int64)pwsz, &v98);
    UnbiasedTime = 0LL;
    QueryUnbiasedInterruptTime(&UnbiasedTime);
    v88 = UnbiasedTime / 0x2710 + 1000 * a3;
    v83 = 0LL;
    v84 = 0LL;
    if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x44uLL) )
    {
      v18 = (const WCHAR *)pwsz;
      if ( v115 >= 8 )
        v18 = pwsz[0];
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v121, v18);
      v122 = &v127;
      v123 = 1LL;
      v124 = &a5;
      v125 = 1LL;
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802B6ABB, v19, v20, 5u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
    if ( a5 )
    {
      if ( *(_BYTE *)(v10 + 19) < *(_BYTE *)(v10 + 18) )
      {
        v21 = pwsz;
        if ( v115 >= 8 )
          v21 = (LPCWSTR *)pwsz[0];
        *(_QWORD *)&v90 = v21;
        *((_QWORD *)&v90 + 1) = v114;
        v92 = v90;
        *(_QWORD *)&v91 = 1LL;
        *((_QWORD *)&v91 + 1) = &v92;
        v99 = v91;
        v22 = Microsoft::Diagnostics::SnapshotManager::ConfigureHeapSnapshotByProcessName(v16, &v99, 1, v17);
        v23 = v22;
        if ( v22 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x8F,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\snapshotmanager.cpp",
            (const char *)(unsigned int)v22);
          std::wstring::_Tidy_deallocate((__int64)pwsz);
          return v23;
        }
        v25 = *(volatile signed __int32 **)(v11 + 64);
        if ( v25 )
        {
          _InterlockedIncrement(v25 + 2);
          v25 = *(volatile signed __int32 **)(v11 + 64);
        }
        v100 = *(_QWORD *)(v11 + 56);
        v101 = v25;
        v102 = v92;
        v26 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v100 + 72LL))(v100);
        Microsoft::Diagnostics::ScenarioCounterStorage::SetProcessNameForSnapshotScenarios(v27, v26, &v102);
        v28 = 0LL;
        if ( v25 )
          std::_Ref_count_base::_Decref((std::_Ref_count_base *)v25);
        v116 = 0;
        std::wstring::wstring((__int64)v117);
        v14 = 1;
        std::vector<std::pair<std::pair<unsigned long,std::wstring>,unsigned __int64>>::emplace_back<std::pair<int,std::wstring>,unsigned __int64 &>(
          (__int64)&v83,
          (__int64)&v116,
          &v88);
        std::wstring::_Tidy_deallocate((__int64)v117);
        v29 = pwsz;
        if ( v115 >= 8 )
          v29 = (LPCWSTR *)pwsz[0];
        *(_QWORD *)&v93 = v29;
        *((_QWORD *)&v93 + 1) = v114;
        v30 = (_QWORD *)Microsoft::Diagnostics::WideStringStream::operator<<(
                          v12,
                          (__int64)L"Successfully started snapshot, processName = ");
        v103 = v93;
        appended = Microsoft::Diagnostics::WideStringStream::AppendString(v30, (__int64)&v103, v31, v32);
        Microsoft::Diagnostics::WideStringStream::operator<<(appended, (__int64)L".\r\n");
        v13 = v83;
LABEL_24:
        if ( !v127 )
          goto LABEL_93;
        if ( *(_BYTE *)(v10 + 19) < *(_BYTE *)(v10 + 18) )
        {
          Toolhelp32Snapshot = (char *)CreateToolhelp32Snapshot(2u, 0);
          *(_QWORD *)&v90 = Toolhelp32Snapshot;
          if ( ((unsigned __int64)(Toolhelp32Snapshot + 1) & 0xFFFFFFFFFFFFFFFEuLL) == 0 )
          {
            LastError = wil::details::in1diag3::Return_GetLastError(
                          retaddr,
                          (void *)0xA3,
                          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\snapshotmanager.cpp",
                          v40);
            if ( (unsigned __int64)(Toolhelp32Snapshot - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
              CloseHandle(Toolhelp32Snapshot);
            if ( v13 )
            {
              for ( i = v13; i != (char *)v84; i += 48 )
                std::wstring::_Tidy_deallocate((__int64)(i + 8));
              std::_Deallocate<16,0>(
                v13,
                (const struct std::nothrow_t *)(48 * ((*((_QWORD *)&v84 + 1) - (_QWORD)v13) / 48LL)));
            }
            goto LABEL_86;
          }
          pe.dwSize = 568;
          if ( !Process32FirstW(Toolhelp32Snapshot, &pe) )
          {
            LastError = wil::details::in1diag3::Return_GetLastError(
                          retaddr,
                          (void *)0xA8,
                          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\snapshotmanager.cpp",
                          v43);
            CloseHandle(Toolhelp32Snapshot);
            if ( v13 )
            {
              for ( j = v13; j != (char *)v84; j += 48 )
                std::wstring::_Tidy_deallocate((__int64)(j + 8));
              std::_Deallocate<16,0>(
                v13,
                (const struct std::nothrow_t *)(48 * ((*((_QWORD *)&v84 + 1) - (_QWORD)v13) / 48LL)));
            }
            goto LABEL_86;
          }
          v86 = 0LL;
          v87 = 0LL;
          while ( 1 )
          {
            *(_QWORD *)&v94 = pe.szExeFile;
            v45 = -1LL;
            do
              ++v45;
            while ( pe.szExeFile[v45] );
            *((_QWORD *)&v94 + 1) = v45;
            v105 = v94;
            v106 = *a2;
            if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(&v106, &v105) )
              goto LABEL_48;
            if ( *(_BYTE *)(v10 + 19) >= *(_BYTE *)(v10 + 18) )
              break;
            std::vector<unsigned long>::emplace_back<unsigned long &>((__int64)&v86, &pe.th32ProcessID);
            th32ProcessID = pe.th32ProcessID;
            std::wstring::wstring((__int64)v119);
            v14 |= 2u;
            std::vector<std::pair<std::pair<unsigned long,std::wstring>,unsigned __int64>>::emplace_back<std::pair<unsigned long,std::wstring>,unsigned __int64 &>(
              (__int64)&v83,
              (__int64)&th32ProcessID,
              &v88);
            std::wstring::_Tidy_deallocate((__int64)v119);
            v46 = *(_BYTE *)(v10 + 19) + 1;
            *(_BYTE *)(v10 + 19) = v46;
            v47 = *(_BYTE *)(v10 + 18);
            if ( v46 >= v47 )
            {
              v48 = *a2;
              v49 = (_QWORD *)Microsoft::Diagnostics::WideStringStream::operator<<(
                                v12,
                                (__int64)L"Hit process snapshot cap (");
              v50 = Microsoft::Diagnostics::WideStringStream::operator<<(v49, v47);
              v51 = (_QWORD *)Microsoft::Diagnostics::WideStringStream::operator<<(v50, (__int64)L") for ");
              v107 = v48;
              v54 = Microsoft::Diagnostics::WideStringStream::AppendString(v51, (__int64)&v107, v52, v53);
              v55 = (_QWORD *)Microsoft::Diagnostics::WideStringStream::operator<<(v54, (__int64)L" (pid = ");
              v56 = Microsoft::Diagnostics::WideStringStream::operator<<(v55, pe.th32ProcessID);
              Microsoft::Diagnostics::WideStringStream::operator<<(
                v56,
                (__int64)L"). No further snapshots will be captured as part of this escalation.\r\n");
              v13 = v83;
              v28 = v86;
              goto LABEL_49;
            }
            v13 = v83;
            v28 = v86;
LABEL_48:
            if ( !Process32NextW(Toolhelp32Snapshot, &pe) )
              goto LABEL_49;
          }
          v71 = *a2;
          v72 = (_QWORD *)Microsoft::Diagnostics::WideStringStream::operator<<(
                            v12,
                            (__int64)L"Skipping process snapshot of ");
          v108 = v71;
          v75 = Microsoft::Diagnostics::WideStringStream::AppendString(v72, (__int64)&v108, v73, v74);
          v76 = (_QWORD *)Microsoft::Diagnostics::WideStringStream::operator<<(v75, (__int64)L" (pid = ");
          v77 = Microsoft::Diagnostics::WideStringStream::operator<<(v76, pe.th32ProcessID);
          Microsoft::Diagnostics::WideStringStream::operator<<(v77, (__int64)L") due to cap.\r\n");
LABEL_49:
          if ( GetLastError() != 18 )
          {
            LastError = wil::details::in1diag3::Return_GetLastError(
                          retaddr,
                          (void *)0xCC,
                          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\snapshotmanager.cpp",
                          v57);
            std::vector<unsigned int>::_Tidy((__int64)&v86);
            if ( (unsigned __int64)(Toolhelp32Snapshot - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
              CloseHandle(Toolhelp32Snapshot);
            if ( v13 )
            {
              for ( k = v13; k != (char *)v84; k += 48 )
                std::wstring::_Tidy_deallocate((__int64)(k + 8));
              std::_Deallocate<16,0>(
                v13,
                (const struct std::nothrow_t *)(48 * ((*((_QWORD *)&v84 + 1) - (_QWORD)v13) / 48LL)));
            }
            goto LABEL_86;
          }
          if ( v28 == (_QWORD)v87 )
          {
            std::vector<unsigned int>::_Tidy((__int64)&v86);
            if ( (unsigned __int64)(Toolhelp32Snapshot - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
              CloseHandle(Toolhelp32Snapshot);
            if ( v13 )
            {
              for ( m = v13; m != (char *)v84; m += 48 )
                std::wstring::_Tidy_deallocate((__int64)(m + 8));
              std::_Deallocate<16,0>(
                v13,
                (const struct std::nothrow_t *)(48 * ((*((_QWORD *)&v84 + 1) - (_QWORD)v13) / 48LL)));
            }
            std::wstring::_Tidy_deallocate((__int64)pwsz);
            return 1168LL;
          }
          v60 = gsl::narrow<__int64,unsigned __int64>((gsl::details *)(((__int64)v87 - v28) >> 2));
          v95[0] = (__int64)v60;
          if ( (__int64)v60 >= 0 )
          {
            v95[1] = v28;
            if ( v28 || !v60 )
            {
              v109[0] = *(_OWORD *)gsl::span<unsigned long const,-1>::span<unsigned long const,-1>(&v111, v95);
              v64 = Microsoft::Diagnostics::SnapshotManager::ConfigureHeapSnapshotByPid(v62, v109, 1, v63);
              LastError = v64;
              if ( v64 < 0 )
              {
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  (void *)0xD1,
                  (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\snapshotmanager.cpp",
                  (const char *)(unsigned int)v64);
                std::vector<unsigned int>::_Tidy((__int64)&v86);
                if ( (unsigned __int64)(Toolhelp32Snapshot - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
                  CloseHandle(Toolhelp32Snapshot);
                if ( v13 )
                {
                  for ( n = v13; n != (char *)v84; n += 48 )
                    std::wstring::_Tidy_deallocate((__int64)(n + 8));
                  std::_Deallocate<16,0>(
                    v13,
                    (const struct std::nothrow_t *)(48 * ((*((_QWORD *)&v84 + 1) - (_QWORD)v13) / 48LL)));
                }
                goto LABEL_86;
              }
              v66 = (char *)v84;
              v67 = gsl::narrow<__int64,unsigned __int64>((gsl::details *)(((_QWORD)v84 - (_QWORD)v13) / 48LL));
              *(_QWORD *)&v96 = v67;
              if ( (__int64)v67 < 0 || (*((_QWORD *)&v96 + 1) = v13) == 0LL && v67 )
              {
                _o_terminate(v68);
                __debugbreak();
              }
              v109[1] = v96;
              updated = Microsoft::Diagnostics::SnapshotManager::TryUpdateSnapshotConditionalTimer(v89);
              LastError = updated;
              if ( updated < 0 )
              {
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  (void *)0xD2,
                  (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\snapshotmanager.cpp",
                  (const char *)(unsigned int)updated);
                std::vector<unsigned int>::_Tidy((__int64)&v86);
                if ( (unsigned __int64)(Toolhelp32Snapshot - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
                  CloseHandle(Toolhelp32Snapshot);
                if ( v13 )
                {
                  for ( ii = v13; ii != v66; ii += 48 )
                    std::wstring::_Tidy_deallocate((__int64)(ii + 8));
                  std::_Deallocate<16,0>(
                    v13,
                    (const struct std::nothrow_t *)(48 * ((*((_QWORD *)&v84 + 1) - (_QWORD)v13) / 48LL)));
                }
LABEL_86:
                std::wstring::_Tidy_deallocate((__int64)pwsz);
                return LastError;
              }
              std::vector<unsigned int>::_Tidy((__int64)&v86);
              if ( (unsigned __int64)(Toolhelp32Snapshot - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
                CloseHandle(Toolhelp32Snapshot);
LABEL_93:
              Microsoft::Diagnostics::WideStringStream::operator<<(
                v12,
                (__int64)L"StartHeapSnapshotByProcessName finished with no error.\r\n");
              std::vector<std::pair<std::pair<unsigned long,std::wstring>,unsigned __int64>>::_Tidy(&v83);
              std::wstring::_Tidy_deallocate((__int64)pwsz);
              return 0LL;
            }
          }
          _o_terminate(v61);
        }
        v78 = *a2;
        v79 = (_QWORD *)Microsoft::Diagnostics::WideStringStream::operator<<(
                          v12,
                          (__int64)L"Skipping process snapshot of ");
        v110 = v78;
        v82 = Microsoft::Diagnostics::WideStringStream::AppendString(v79, (__int64)&v110, v80, v81);
        Microsoft::Diagnostics::WideStringStream::operator<<(v82, (__int64)L" due to cap.\r\n");
        goto LABEL_93;
      }
      v34 = *a2;
      v35 = (_QWORD *)Microsoft::Diagnostics::WideStringStream::operator<<(
                        v12,
                        (__int64)L"Skipping process snapshot of ");
      v104 = v34;
      v38 = Microsoft::Diagnostics::WideStringStream::AppendString(v35, (__int64)&v104, v36, v37);
      Microsoft::Diagnostics::WideStringStream::operator<<(v38, (__int64)L" due to cap.\r\n");
    }
    v28 = 0LL;
    goto LABEL_24;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0xDF,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\snapshotmanager.cpp",
                           v24);
  }
  return result;
}
