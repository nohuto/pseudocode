/*
 * XREFs of ?DumpProcessByName@GetProcessDumpActionDef@Diagnostics@Microsoft@@AEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x1802930DC
 * Callers:
 *     ?Execute@GetProcessDumpActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x180293770 (-Execute@GetProcessDumpActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string_view@_WU-$char_trai.c)
 * Callees:
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV01@@Z @ 0x180031DE0 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z @ 0x180048EFC (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180049670 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x18004BAB0 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18005A240 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?WaitOrTimeout@Os@Utils@Diagnostics@Microsoft@@SA_NPEAXK@Z @ 0x18006FC20 (-WaitOrTimeout@Os@Utils@Diagnostics@Microsoft@@SA_NPEAXK@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1800DB300 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800EE050 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ExpandPropertyIdentifiers@ScenarioInst@Diagnostics@Microsoft@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x1800F8930 (-ExpandPropertyIdentifiers@ScenarioInst@Diagnostics@Microsoft@@QEBA-AV-$basic_string@_WU-$char_t.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@H@Z @ 0x18013902C (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@H@Z.c)
 *     ?_Tidy@?$vector@KV?$allocator@K@std@@@std@@AEAAXXZ @ 0x18013B30C (-_Tidy@-$vector@KV-$allocator@K@std@@@std@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x18015D200 (__security_check_cookie.c)
 *     ?GetRunningPidsWithExeName@Os@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$vector@KV?$allocator@K@std@@@6@@Z @ 0x1801ED2C0 (-GetRunningPidsWithExeName@Os@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_tra.c)
 *     ?DumpProcess@GetProcessDumpActionDef@Diagnostics@Microsoft@@AEBAJKV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@@Z @ 0x180292D78 (-DumpProcess@GetProcessDumpActionDef@Diagnostics@Microsoft@@AEBAJKV-$basic_string_view@_WU-$char.c)
 *     ?GetDumpFilePath@GetProcessDumpActionDef@Diagnostics@Microsoft@@AEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@KAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@5@@Z @ 0x1802941BC (-GetDumpFilePath@GetProcessDumpActionDef@Diagnostics@Microsoft@@AEBAJV-$basic_strin_ea_1802941BC.c)
 *     ?PrioritizePidList@GetProcessDumpActionDef@Diagnostics@Microsoft@@CAXAEAV?$vector@KV?$allocator@K@std@@@std@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@5@@Z @ 0x1802953FC (-PrioritizePidList@GetProcessDumpActionDef@Diagnostics@Microsoft@@CAXAEAV-$vector@KV-$allocator@.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::GetProcessDumpActionDef::DumpProcessByName(
        __int64 a1,
        _OWORD *a2,
        _OWORD *a3,
        __int64 a4,
        __int64 a5)
{
  int RunningPidsWithExeName; // eax
  unsigned int v9; // edi
  const char *v10; // r9
  __int64 result; // rax
  _QWORD *v12; // rax
  __int64 v13; // rdx
  __int64 v14; // rax
  __int64 v15; // rcx
  int v16; // r13d
  DWORD *i; // r15
  DWORD v18; // r14d
  int v19; // eax
  unsigned int v20; // edi
  _QWORD *v21; // rax
  int v22; // eax
  unsigned int v23; // edi
  unsigned __int64 *v24; // rcx
  unsigned __int64 *v25; // rax
  __int64 v26; // r8
  const char *v27; // r9
  unsigned __int64 *v28; // rax
  unsigned __int64 *v29; // rax
  __int64 v30; // r8
  unsigned __int64 *v31; // rax
  unsigned __int64 *v32; // rax
  unsigned __int64 *v33; // rax
  unsigned __int64 *v34; // rax
  __int64 v35; // r8
  const char *v36; // r9
  unsigned __int64 *v37; // rax
  unsigned __int64 *v38; // rax
  __int64 v39; // r8
  unsigned __int64 *v40; // rax
  unsigned int v41; // ebx
  unsigned __int64 *v42; // rax
  __int64 v43; // r8
  const char *v44; // r9
  unsigned __int64 *appended; // rax
  unsigned __int64 *v46; // rax
  __int64 v47; // r8
  unsigned __int64 *v48; // rax
  unsigned __int64 *v49; // rax
  __int64 v50; // r8
  const char *v51; // r9
  unsigned __int64 *v52; // rax
  unsigned __int64 *v53; // rax
  __int64 v54; // r8
  unsigned __int64 *v55; // rax
  void *v56; // rcx
  unsigned int v57[4]; // [rsp+20h] [rbp-C8h] BYREF
  int v58[4]; // [rsp+30h] [rbp-B8h] BYREF
  _OWORD *v59; // [rsp+40h] [rbp-A8h]
  __int128 v60; // [rsp+48h] [rbp-A0h] BYREF
  __int64 v61; // [rsp+58h] [rbp-90h]
  __int64 v62; // [rsp+60h] [rbp-88h]
  _QWORD v63[2]; // [rsp+68h] [rbp-80h] BYREF
  __int64 v64; // [rsp+78h] [rbp-70h]
  unsigned __int64 v65; // [rsp+80h] [rbp-68h]
  _BYTE v66[32]; // [rsp+88h] [rbp-60h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+0h]

  v59 = a3;
  v62 = a1;
  v60 = 0LL;
  v61 = 0LL;
  *(_OWORD *)v58 = *a2;
  try
  {
    RunningPidsWithExeName = Microsoft::Diagnostics::Utils::Os::GetRunningPidsWithExeName(
                               (__int128 *)v58,
                               (__int64)&v60);
    v9 = RunningPidsWithExeName;
    if ( RunningPidsWithExeName >= 0 )
    {
      v12 = (_QWORD *)(a1 + 144);
      v13 = *(_QWORD *)(a1 + 160);
      if ( *(_QWORD *)(a1 + 168) >= 8uLL )
        v12 = (_QWORD *)*v12;
      *(_QWORD *)v58 = v12;
      *(_QWORD *)&v58[2] = v13;
      Microsoft::Diagnostics::ScenarioInst::ExpandPropertyIdentifiers(a5, (__int64)v66, (__m128i *)v58);
      v14 = std::wstring::wstring((__int64)v63, (__int64)v66);
      Microsoft::Diagnostics::GetProcessDumpActionDef::PrioritizePidList(&v60, v14);
      v16 = 0;
      for ( i = (DWORD *)v60; i != *((DWORD **)&v60 + 1); ++i )
      {
        v18 = *i;
        if ( *(_BYTE *)(a4 + 17) < *(_BYTE *)(a4 + 16) )
        {
          v64 = 0LL;
          v65 = 7LL;
          LOWORD(v63[0]) = 0;
          *(_OWORD *)v57 = *v59;
          v19 = ((__int64 (__fastcall *)(__int64, unsigned int *, _QWORD, _QWORD *))Microsoft::Diagnostics::GetProcessDumpActionDef::GetDumpFilePath)(
                  v15,
                  v57,
                  v18,
                  v63);
          v20 = v19;
          if ( v19 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              423LL,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getprocessdumpaction.cpp",
              (const char *)(unsigned int)v19);
            std::wstring::_Tidy_deallocate((__int64)v63);
            std::wstring::_Tidy_deallocate((__int64)v66);
            std::vector<unsigned long>::_Tidy((__int64)&v60);
            return v20;
          }
          v21 = v63;
          if ( v65 >= 8 )
            v21 = (_QWORD *)v63[0];
          *(_QWORD *)v58 = v21;
          *(_QWORD *)&v58[2] = v64;
          *(_OWORD *)v57 = *(_OWORD *)v58;
          v22 = Microsoft::Diagnostics::GetProcessDumpActionDef::DumpProcess(v62, v18, (__m128i *)v57, a4);
          v23 = v22;
          if ( v22 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              426LL,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getprocessdumpaction.cpp",
              (const char *)(unsigned int)v22);
            std::wstring::_Tidy_deallocate((__int64)v63);
            std::wstring::_Tidy_deallocate((__int64)v66);
            std::vector<unsigned long>::_Tidy((__int64)&v60);
            return v23;
          }
          v24 = (unsigned __int64 *)(a4 + 152);
          if ( v22 )
          {
            if ( v22 == 1 )
            {
              v42 = Microsoft::Diagnostics::WideStringStream::operator<<(v24, L"Unable to dump ");
              *(_OWORD *)v57 = *a2;
              appended = Microsoft::Diagnostics::WideStringStream::AppendString(v42, (__m128i *)v57, v43, v44);
              v46 = Microsoft::Diagnostics::WideStringStream::operator<<(appended, L" (pid = ");
              v48 = (unsigned __int64 *)Microsoft::Diagnostics::WideStringStream::operator<<(v46, v18, v47);
              Microsoft::Diagnostics::WideStringStream::operator<<(v48, L"). Non-fatal.\r\n");
            }
            else
            {
              v49 = Microsoft::Diagnostics::WideStringStream::operator<<(v24, L"Skipping dump of ");
              *(_OWORD *)v57 = *a2;
              v52 = Microsoft::Diagnostics::WideStringStream::AppendString(v49, (__m128i *)v57, v50, v51);
              v53 = Microsoft::Diagnostics::WideStringStream::operator<<(v52, L" (pid = ");
              v55 = (unsigned __int64 *)Microsoft::Diagnostics::WideStringStream::operator<<(v53, v18, v54);
              Microsoft::Diagnostics::WideStringStream::operator<<(v55, L") due to cap.\r\n");
            }
          }
          else
          {
            ++v16;
            ++*(_BYTE *)(a4 + 17);
            v25 = Microsoft::Diagnostics::WideStringStream::operator<<(v24, L"Successfully dumped ");
            *(_OWORD *)v57 = *a2;
            v28 = Microsoft::Diagnostics::WideStringStream::AppendString(v25, (__m128i *)v57, v26, v27);
            v29 = Microsoft::Diagnostics::WideStringStream::operator<<(v28, L" (pid = ");
            v31 = (unsigned __int64 *)Microsoft::Diagnostics::WideStringStream::operator<<(v29, v18, v30);
            Microsoft::Diagnostics::WideStringStream::operator<<(v31, L").\r\n");
            if ( *(_BYTE *)(a4 + 17) >= *(_BYTE *)(a4 + 16) )
            {
              v32 = Microsoft::Diagnostics::WideStringStream::operator<<(
                      (unsigned __int64 *)(a4 + 152),
                      L"Hit process dump cap (");
              v33 = Microsoft::Diagnostics::WideStringStream::operator<<(v32, *(unsigned __int8 *)(a4 + 16));
              v34 = Microsoft::Diagnostics::WideStringStream::operator<<(v33, L") while dumping ");
              *(_OWORD *)v57 = *a2;
              v37 = Microsoft::Diagnostics::WideStringStream::AppendString(v34, (__m128i *)v57, v35, v36);
              v38 = Microsoft::Diagnostics::WideStringStream::operator<<(v37, L" (pid = ");
              v40 = (unsigned __int64 *)Microsoft::Diagnostics::WideStringStream::operator<<(v38, v18, v39);
              Microsoft::Diagnostics::WideStringStream::operator<<(
                v40,
                L"). No further dumps will be captured as part of this escalation.\r\n");
              std::wstring::_Tidy_deallocate((__int64)v63);
              break;
            }
          }
          v56 = **(void ***)(a4 + 200);
          if ( v56 && Microsoft::Diagnostics::Utils::Os::WaitOrTimeout(v56, 0) )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              462LL,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getprocessdumpaction.cpp",
              (const char *)0x87C5105ALL);
            std::wstring::_Tidy_deallocate((__int64)v63);
            std::wstring::_Tidy_deallocate((__int64)v66);
            std::vector<unsigned long>::_Tidy((__int64)&v60);
            return 2277838938LL;
          }
          std::wstring::_Tidy_deallocate((__int64)v63);
        }
      }
      if ( *(_BYTE *)(a4 + 17) >= *(_BYTE *)(a4 + 16) || v16 )
      {
        Microsoft::Diagnostics::WideStringStream::operator<<(
          (unsigned __int64 *)(a4 + 152),
          L"DumpProcessByName finished with no error.\r\n");
        std::wstring::_Tidy_deallocate((__int64)v66);
        std::vector<unsigned long>::_Tidy((__int64)&v60);
        result = 0LL;
      }
      else
      {
        v41 = wil::details::in1diag3::Return_Win32(
                retaddr,
                (void *)0x1D9,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getprocessdumpaction.cpp",
                (const char *)0x490);
        std::wstring::_Tidy_deallocate((__int64)v66);
        std::vector<unsigned long>::_Tidy((__int64)&v60);
        result = v41;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        408LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getprocessdumpaction.cpp",
        (const char *)(unsigned int)RunningPidsWithExeName);
      std::vector<unsigned long>::_Tidy((__int64)&v60);
      result = v9;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x1E2,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getprocessdumpaction.cpp",
                           v10);
  }
  return result;
}
