/*
 * XREFs of ?DumpProcessByName@GetProcessDumpActionDef@Diagnostics@Microsoft@@AEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x180276518
 * Callers:
 *     ?Execute@GetProcessDumpActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x180276C50 (-Execute@GetProcessDumpActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string_view@_WU-$char_trai.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000406C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003F4EC (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV01@@Z @ 0x180041B78 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x180044320 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?WaitOrTimeout@Os@Utils@Diagnostics@Microsoft@@SA_NPEAXK@Z @ 0x1800458D8 (-WaitOrTimeout@Os@Utils@Diagnostics@Microsoft@@SA_NPEAXK@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z @ 0x18004C7C8 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x18004C804 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18004CB38 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
 *     ?_Tidy@?$vector@IV?$allocator@I@std@@@std@@AEAAXXZ @ 0x18008A990 (-_Tidy@-$vector@IV-$allocator@I@std@@@std@@AEAAXXZ.c)
 *     ?ExpandPropertyIdentifiers@ScenarioInst@Diagnostics@Microsoft@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x180122980 (-ExpandPropertyIdentifiers@ScenarioInst@Diagnostics@Microsoft@@QEBA-AV-$basic_string@_WU-$char_t.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@H@Z @ 0x1801633D8 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@H@Z.c)
 *     ?DumpProcess@GetProcessDumpActionDef@Diagnostics@Microsoft@@AEBAJKV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@@Z @ 0x1802760DC (-DumpProcess@GetProcessDumpActionDef@Diagnostics@Microsoft@@AEBAJKV-$basic_string_view@_WU-$char.c)
 *     ?GetDumpFilePath@GetProcessDumpActionDef@Diagnostics@Microsoft@@AEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@KAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@5@@Z @ 0x1802777CC (-GetDumpFilePath@GetProcessDumpActionDef@Diagnostics@Microsoft@@AEBAJV-$basic_strin_ea_1802777CC.c)
 *     ?GetRunningPidsWithExeName@GetProcessDumpActionDef@Diagnostics@Microsoft@@CAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$vector@KV?$allocator@K@std@@@5@@Z @ 0x18027796C (-GetRunningPidsWithExeName@GetProcessDumpActionDef@Diagnostics@Microsoft@@CAJV-$basic_string_vie.c)
 *     ?PrioritizePidList@GetProcessDumpActionDef@Diagnostics@Microsoft@@CAXAEAV?$vector@KV?$allocator@K@std@@@std@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@5@@Z @ 0x180279660 (-PrioritizePidList@GetProcessDumpActionDef@Diagnostics@Microsoft@@CAXAEAV-$vector@KV-$allocator@.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::GetProcessDumpActionDef::DumpProcessByName(
        _QWORD *a1,
        _OWORD *a2,
        _OWORD *a3,
        __int64 a4,
        __int64 a5)
{
  int RunningPidsWithExeName; // eax
  unsigned int v9; // edi
  const char *v10; // r9
  __int64 result; // rax
  _QWORD *v12; // rdx
  __int64 v13; // rax
  __int64 v14; // rax
  __int64 v15; // rcx
  int v16; // r12d
  DWORD *v17; // r13
  DWORD *i; // r14
  DWORD v19; // esi
  int v20; // eax
  unsigned int v21; // edi
  _QWORD *v22; // rax
  int v23; // eax
  unsigned int v24; // edi
  _QWORD *v25; // rax
  __int64 v26; // r8
  const char *v27; // r9
  _QWORD *v28; // rax
  _WORD *v29; // rax
  _WORD *v30; // rax
  _WORD *v31; // rax
  _WORD *v32; // rax
  _QWORD *v33; // rax
  __int64 v34; // r8
  const char *v35; // r9
  _QWORD *v36; // rax
  _WORD *v37; // rax
  _WORD *v38; // rax
  unsigned int v39; // ebx
  void *v40; // rcx
  _QWORD *v41; // rax
  __int64 v42; // r8
  const char *v43; // r9
  _QWORD *appended; // rax
  _WORD *v45; // rax
  _WORD *v46; // rax
  _QWORD *v47; // rax
  __int64 v48; // r8
  const char *v49; // r9
  _QWORD *v50; // rax
  _WORD *v51; // rax
  _WORD *v52; // rax
  void *v53; // rcx
  unsigned int v54[4]; // [rsp+20h] [rbp-D8h] BYREF
  int v55[4]; // [rsp+30h] [rbp-C8h] BYREF
  _OWORD *v56; // [rsp+40h] [rbp-B8h]
  __int128 v57; // [rsp+48h] [rbp-B0h] BYREF
  __int64 v58; // [rsp+58h] [rbp-A0h]
  _QWORD *v59; // [rsp+60h] [rbp-98h]
  __int64 v60; // [rsp+68h] [rbp-90h]
  _QWORD v61[2]; // [rsp+70h] [rbp-88h] BYREF
  __int64 v62; // [rsp+80h] [rbp-78h]
  unsigned __int64 v63; // [rsp+88h] [rbp-70h]
  _BYTE v64[32]; // [rsp+90h] [rbp-68h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+F8h] [rbp+0h]

  v60 = -2LL;
  v56 = a3;
  v59 = a1;
  v57 = 0LL;
  v58 = 0LL;
  *(_OWORD *)v55 = *a2;
  try
  {
    RunningPidsWithExeName = Microsoft::Diagnostics::GetProcessDumpActionDef::GetRunningPidsWithExeName();
    v9 = RunningPidsWithExeName;
    if ( RunningPidsWithExeName >= 0 )
    {
      v12 = a1 + 18;
      if ( a1[21] >= 8uLL )
        v12 = (_QWORD *)a1[18];
      v13 = a1[20];
      *(_QWORD *)v55 = v12;
      *(_QWORD *)&v55[2] = v13;
      Microsoft::Diagnostics::ScenarioInst::ExpandPropertyIdentifiers(a5, (__int64)v64, (__m128i *)v55);
      v14 = std::wstring::wstring((__int64)v61);
      Microsoft::Diagnostics::GetProcessDumpActionDef::PrioritizePidList(&v57, v14);
      v16 = 0;
      v17 = (DWORD *)*((_QWORD *)&v57 + 1);
      for ( i = (DWORD *)v57; i != v17; ++i )
      {
        v19 = *i;
        if ( *(_BYTE *)(a4 + 17) < *(_BYTE *)(a4 + 16) )
        {
          v62 = 0LL;
          v63 = 7LL;
          LOWORD(v61[0]) = 0;
          *(_OWORD *)v54 = *v56;
          v20 = ((__int64 (__fastcall *)(__int64, unsigned int *, _QWORD, _QWORD *))Microsoft::Diagnostics::GetProcessDumpActionDef::GetDumpFilePath)(
                  v15,
                  v54,
                  v19,
                  v61);
          v21 = v20;
          if ( v20 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x1A4,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getprocessdumpaction.cpp",
              (const char *)(unsigned int)v20);
            std::wstring::_Tidy_deallocate((__int64)v61);
            std::wstring::_Tidy_deallocate((__int64)v64);
            std::vector<unsigned int>::_Tidy((__int64)&v57);
            return v21;
          }
          v22 = v61;
          if ( v63 >= 8 )
            v22 = (_QWORD *)v61[0];
          *(_QWORD *)v55 = v22;
          *(_QWORD *)&v55[2] = v62;
          *(_OWORD *)v54 = *(_OWORD *)v55;
          v23 = Microsoft::Diagnostics::GetProcessDumpActionDef::DumpProcess((__int64)v59, v19, (__int128 *)v54, a4);
          v24 = v23;
          if ( v23 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x1A7,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getprocessdumpaction.cpp",
              (const char *)(unsigned int)v23);
            std::wstring::_Tidy_deallocate((__int64)v61);
            std::wstring::_Tidy_deallocate((__int64)v64);
            std::vector<unsigned int>::_Tidy((__int64)&v57);
            return v24;
          }
          if ( v23 )
          {
            v40 = (void *)(a4 + 152);
            if ( v23 == 1 )
            {
              v41 = (_QWORD *)Microsoft::Diagnostics::WideStringStream::operator<<(v40, (__int64)L"Unable to dump ");
              *(_OWORD *)v54 = *a2;
              appended = Microsoft::Diagnostics::WideStringStream::AppendString(v41, (__int64)v54, v42, v43);
              v45 = (_WORD *)Microsoft::Diagnostics::WideStringStream::operator<<(appended, (__int64)L" (pid = ");
              v46 = Microsoft::Diagnostics::WideStringStream::operator<<(v45, v19);
              Microsoft::Diagnostics::WideStringStream::operator<<(v46, (__int64)L"). Non-fatal.\r\n");
            }
            else
            {
              v47 = (_QWORD *)Microsoft::Diagnostics::WideStringStream::operator<<(v40, (__int64)L"Skipping dump of ");
              *(_OWORD *)v54 = *a2;
              v50 = Microsoft::Diagnostics::WideStringStream::AppendString(v47, (__int64)v54, v48, v49);
              v51 = (_WORD *)Microsoft::Diagnostics::WideStringStream::operator<<(v50, (__int64)L" (pid = ");
              v52 = Microsoft::Diagnostics::WideStringStream::operator<<(v51, v19);
              Microsoft::Diagnostics::WideStringStream::operator<<(v52, (__int64)L") due to cap.\r\n");
            }
          }
          else
          {
            ++v16;
            ++*(_BYTE *)(a4 + 17);
            v25 = (_QWORD *)Microsoft::Diagnostics::WideStringStream::operator<<(
                              (void *)(a4 + 152),
                              (__int64)L"Successfully dumped ");
            *(_OWORD *)v54 = *a2;
            v28 = Microsoft::Diagnostics::WideStringStream::AppendString(v25, (__int64)v54, v26, v27);
            v29 = (_WORD *)Microsoft::Diagnostics::WideStringStream::operator<<(v28, (__int64)L" (pid = ");
            v30 = Microsoft::Diagnostics::WideStringStream::operator<<(v29, v19);
            Microsoft::Diagnostics::WideStringStream::operator<<(v30, (__int64)L").\r\n");
            if ( *(_BYTE *)(a4 + 17) >= *(_BYTE *)(a4 + 16) )
            {
              v31 = (_WORD *)Microsoft::Diagnostics::WideStringStream::operator<<(
                               (void *)(a4 + 152),
                               (__int64)L"Hit process dump cap (");
              v32 = Microsoft::Diagnostics::WideStringStream::operator<<(v31, *(unsigned __int8 *)(a4 + 16));
              v33 = (_QWORD *)Microsoft::Diagnostics::WideStringStream::operator<<(v32, (__int64)L") while dumping ");
              *(_OWORD *)v54 = *a2;
              v36 = Microsoft::Diagnostics::WideStringStream::AppendString(v33, (__int64)v54, v34, v35);
              v37 = (_WORD *)Microsoft::Diagnostics::WideStringStream::operator<<(v36, (__int64)L" (pid = ");
              v38 = Microsoft::Diagnostics::WideStringStream::operator<<(v37, v19);
              Microsoft::Diagnostics::WideStringStream::operator<<(
                v38,
                (__int64)L"). No further dumps will be captured as part of this escalation.\r\n");
              std::wstring::_Tidy_deallocate((__int64)v61);
              break;
            }
          }
          v53 = **(void ***)(a4 + 200);
          if ( v53 && Microsoft::Diagnostics::Utils::Os::WaitOrTimeout(v53, 0) )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x1CB,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getprocessdumpaction.cpp",
              (const char *)0x87C5105ALL);
            std::wstring::_Tidy_deallocate((__int64)v61);
            std::wstring::_Tidy_deallocate((__int64)v64);
            std::vector<unsigned int>::_Tidy((__int64)&v57);
            return 2277838938LL;
          }
          std::wstring::_Tidy_deallocate((__int64)v61);
        }
      }
      if ( *(_BYTE *)(a4 + 17) >= *(_BYTE *)(a4 + 16) || v16 )
      {
        Microsoft::Diagnostics::WideStringStream::operator<<(
          (void *)(a4 + 152),
          (__int64)L"DumpProcessByName finished with no error.\r\n");
        std::wstring::_Tidy_deallocate((__int64)v64);
        std::vector<unsigned int>::_Tidy((__int64)&v57);
        result = 0LL;
      }
      else
      {
        v39 = wil::details::in1diag3::Return_Win32(
                retaddr,
                470LL,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getprocessdumpaction.cpp",
                (const char *)0x490);
        std::wstring::_Tidy_deallocate((__int64)v64);
        std::vector<unsigned int>::_Tidy((__int64)&v57);
        result = v39;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x195,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getprocessdumpaction.cpp",
        (const char *)(unsigned int)RunningPidsWithExeName);
      std::vector<unsigned int>::_Tidy((__int64)&v57);
      result = v9;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x1DF,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getprocessdumpaction.cpp",
                           v10);
  }
  return result;
}
