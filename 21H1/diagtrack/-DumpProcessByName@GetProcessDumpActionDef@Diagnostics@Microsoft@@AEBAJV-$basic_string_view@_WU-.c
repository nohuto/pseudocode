/*
 * XREFs of ?DumpProcessByName@GetProcessDumpActionDef@Diagnostics@Microsoft@@AEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x1802914CC
 * Callers:
 *     ?Execute@GetProcessDumpActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x180291B60 (-Execute@GetProcessDumpActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string_view@_WU-$char_trai.c)
 * Callees:
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV01@@Z @ 0x1800414A0 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059B20 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x180062510 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z @ 0x180063A58 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800641D0 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@H@Z @ 0x180065FF8 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@H@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x180079740 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?WaitOrTimeout@Os@Utils@Diagnostics@Microsoft@@SA_NPEAXK@Z @ 0x1800B7F24 (-WaitOrTimeout@Os@Utils@Diagnostics@Microsoft@@SA_NPEAXK@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1800CE830 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?ExpandPropertyIdentifiers@ScenarioInst@Diagnostics@Microsoft@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x180105AF0 (-ExpandPropertyIdentifiers@ScenarioInst@Diagnostics@Microsoft@@QEBA-AV-$basic_string@_WU-$char_t.c)
 *     ?_Tidy@?$vector@KV?$allocator@K@std@@@std@@AEAAXXZ @ 0x18014207C (-_Tidy@-$vector@KV-$allocator@K@std@@@std@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180163610 (__security_check_cookie.c)
 *     ?GetRunningPidsWithExeName@Os@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$vector@KV?$allocator@K@std@@@6@@Z @ 0x1801EEA20 (-GetRunningPidsWithExeName@Os@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_tra.c)
 *     ?DumpProcess@GetProcessDumpActionDef@Diagnostics@Microsoft@@AEBAJKV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@@Z @ 0x180291168 (-DumpProcess@GetProcessDumpActionDef@Diagnostics@Microsoft@@AEBAJKV-$basic_string_view@_WU-$char.c)
 *     ?GetDumpFilePath@GetProcessDumpActionDef@Diagnostics@Microsoft@@AEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@KAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@5@@Z @ 0x1802925AC (-GetDumpFilePath@GetProcessDumpActionDef@Diagnostics@Microsoft@@AEBAJV-$basic_strin_ea_1802925AC.c)
 *     ?PrioritizePidList@GetProcessDumpActionDef@Diagnostics@Microsoft@@CAXAEAV?$vector@KV?$allocator@K@std@@@std@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@5@@Z @ 0x1802937EC (-PrioritizePidList@GetProcessDumpActionDef@Diagnostics@Microsoft@@CAXAEAV-$vector@KV-$allocator@.c)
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
  unsigned __int64 *v30; // rax
  unsigned __int64 *v31; // rax
  unsigned __int64 *v32; // rax
  unsigned __int64 *v33; // rax
  __int64 v34; // r8
  const char *v35; // r9
  unsigned __int64 *v36; // rax
  unsigned __int64 *v37; // rax
  unsigned __int64 *v38; // rax
  unsigned int v39; // ebx
  unsigned __int64 *v40; // rax
  __int64 v41; // r8
  const char *v42; // r9
  unsigned __int64 *appended; // rax
  unsigned __int64 *v44; // rax
  unsigned __int64 *v45; // rax
  unsigned __int64 *v46; // rax
  __int64 v47; // r8
  const char *v48; // r9
  unsigned __int64 *v49; // rax
  unsigned __int64 *v50; // rax
  unsigned __int64 *v51; // rax
  void *v52; // rcx
  unsigned int v53[4]; // [rsp+20h] [rbp-C8h] BYREF
  int v54[4]; // [rsp+30h] [rbp-B8h] BYREF
  _OWORD *v55; // [rsp+40h] [rbp-A8h]
  __int128 v56; // [rsp+48h] [rbp-A0h] BYREF
  __int64 v57; // [rsp+58h] [rbp-90h]
  __int64 v58; // [rsp+60h] [rbp-88h]
  _QWORD v59[2]; // [rsp+68h] [rbp-80h] BYREF
  __int64 v60; // [rsp+78h] [rbp-70h]
  unsigned __int64 v61; // [rsp+80h] [rbp-68h]
  _BYTE v62[32]; // [rsp+88h] [rbp-60h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+0h]

  v55 = a3;
  v58 = a1;
  v56 = 0LL;
  v57 = 0LL;
  *(_OWORD *)v54 = *a2;
  try
  {
    RunningPidsWithExeName = Microsoft::Diagnostics::Utils::Os::GetRunningPidsWithExeName(
                               (__int128 *)v54,
                               (__int64)&v56);
    v9 = RunningPidsWithExeName;
    if ( RunningPidsWithExeName >= 0 )
    {
      v12 = (_QWORD *)(a1 + 144);
      v13 = *(_QWORD *)(a1 + 160);
      if ( *(_QWORD *)(a1 + 168) >= 8uLL )
        v12 = (_QWORD *)*v12;
      *(_QWORD *)v54 = v12;
      *(_QWORD *)&v54[2] = v13;
      Microsoft::Diagnostics::ScenarioInst::ExpandPropertyIdentifiers(a5, (__int64)v62, (__m128i *)v54);
      v14 = std::wstring::wstring((__int64)v59, (__int64)v62);
      Microsoft::Diagnostics::GetProcessDumpActionDef::PrioritizePidList(&v56, v14);
      v16 = 0;
      for ( i = (DWORD *)v56; i != *((DWORD **)&v56 + 1); ++i )
      {
        v18 = *i;
        if ( *(_BYTE *)(a4 + 17) < *(_BYTE *)(a4 + 16) )
        {
          v60 = 0LL;
          v61 = 7LL;
          LOWORD(v59[0]) = 0;
          *(_OWORD *)v53 = *v55;
          v19 = ((__int64 (__fastcall *)(__int64, unsigned int *, _QWORD, _QWORD *))Microsoft::Diagnostics::GetProcessDumpActionDef::GetDumpFilePath)(
                  v15,
                  v53,
                  v18,
                  v59);
          v20 = v19;
          if ( v19 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x1A7,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getprocessdumpaction.cpp",
              (const char *)(unsigned int)v19);
            std::wstring::_Tidy_deallocate((__int64)v59);
            std::wstring::_Tidy_deallocate((__int64)v62);
            std::vector<unsigned long>::_Tidy((__int64)&v56);
            return v20;
          }
          v21 = v59;
          if ( v61 >= 8 )
            v21 = (_QWORD *)v59[0];
          *(_QWORD *)v54 = v21;
          *(_QWORD *)&v54[2] = v60;
          *(_OWORD *)v53 = *(_OWORD *)v54;
          v22 = Microsoft::Diagnostics::GetProcessDumpActionDef::DumpProcess(v58, v18, (__m128i *)v53, a4);
          v23 = v22;
          if ( v22 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x1AA,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getprocessdumpaction.cpp",
              (const char *)(unsigned int)v22);
            std::wstring::_Tidy_deallocate((__int64)v59);
            std::wstring::_Tidy_deallocate((__int64)v62);
            std::vector<unsigned long>::_Tidy((__int64)&v56);
            return v23;
          }
          v24 = (unsigned __int64 *)(a4 + 152);
          if ( v22 )
          {
            if ( v22 == 1 )
            {
              v40 = Microsoft::Diagnostics::WideStringStream::operator<<(v24, L"Unable to dump ");
              *(_OWORD *)v53 = *a2;
              appended = Microsoft::Diagnostics::WideStringStream::AppendString(v40, (__m128i *)v53, v41, v42);
              v44 = Microsoft::Diagnostics::WideStringStream::operator<<(appended, L" (pid = ");
              v45 = (unsigned __int64 *)Microsoft::Diagnostics::WideStringStream::operator<<(v44, v18);
              Microsoft::Diagnostics::WideStringStream::operator<<(v45, L"). Non-fatal.\r\n");
            }
            else
            {
              v46 = Microsoft::Diagnostics::WideStringStream::operator<<(v24, L"Skipping dump of ");
              *(_OWORD *)v53 = *a2;
              v49 = Microsoft::Diagnostics::WideStringStream::AppendString(v46, (__m128i *)v53, v47, v48);
              v50 = Microsoft::Diagnostics::WideStringStream::operator<<(v49, L" (pid = ");
              v51 = (unsigned __int64 *)Microsoft::Diagnostics::WideStringStream::operator<<(v50, v18);
              Microsoft::Diagnostics::WideStringStream::operator<<(v51, L") due to cap.\r\n");
            }
          }
          else
          {
            ++v16;
            ++*(_BYTE *)(a4 + 17);
            v25 = Microsoft::Diagnostics::WideStringStream::operator<<(v24, L"Successfully dumped ");
            *(_OWORD *)v53 = *a2;
            v28 = Microsoft::Diagnostics::WideStringStream::AppendString(v25, (__m128i *)v53, v26, v27);
            v29 = Microsoft::Diagnostics::WideStringStream::operator<<(v28, L" (pid = ");
            v30 = (unsigned __int64 *)Microsoft::Diagnostics::WideStringStream::operator<<(v29, v18);
            Microsoft::Diagnostics::WideStringStream::operator<<(v30, L").\r\n");
            if ( *(_BYTE *)(a4 + 17) >= *(_BYTE *)(a4 + 16) )
            {
              v31 = Microsoft::Diagnostics::WideStringStream::operator<<(
                      (unsigned __int64 *)(a4 + 152),
                      L"Hit process dump cap (");
              v32 = Microsoft::Diagnostics::WideStringStream::operator<<(v31, *(unsigned __int8 *)(a4 + 16));
              v33 = Microsoft::Diagnostics::WideStringStream::operator<<(v32, L") while dumping ");
              *(_OWORD *)v53 = *a2;
              v36 = Microsoft::Diagnostics::WideStringStream::AppendString(v33, (__m128i *)v53, v34, v35);
              v37 = Microsoft::Diagnostics::WideStringStream::operator<<(v36, L" (pid = ");
              v38 = (unsigned __int64 *)Microsoft::Diagnostics::WideStringStream::operator<<(v37, v18);
              Microsoft::Diagnostics::WideStringStream::operator<<(
                v38,
                L"). No further dumps will be captured as part of this escalation.\r\n");
              std::wstring::_Tidy_deallocate((__int64)v59);
              break;
            }
          }
          v52 = **(void ***)(a4 + 200);
          if ( v52 && Microsoft::Diagnostics::Utils::Os::WaitOrTimeout(v52, 0) )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x1CE,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getprocessdumpaction.cpp",
              (const char *)0x87C5105ALL);
            std::wstring::_Tidy_deallocate((__int64)v59);
            std::wstring::_Tidy_deallocate((__int64)v62);
            std::vector<unsigned long>::_Tidy((__int64)&v56);
            return 2277838938LL;
          }
          std::wstring::_Tidy_deallocate((__int64)v59);
        }
      }
      if ( *(_BYTE *)(a4 + 17) >= *(_BYTE *)(a4 + 16) || v16 )
      {
        Microsoft::Diagnostics::WideStringStream::operator<<(
          (unsigned __int64 *)(a4 + 152),
          L"DumpProcessByName finished with no error.\r\n");
        std::wstring::_Tidy_deallocate((__int64)v62);
        std::vector<unsigned long>::_Tidy((__int64)&v56);
        result = 0LL;
      }
      else
      {
        v39 = wil::details::in1diag3::Return_Win32(
                retaddr,
                (void *)0x1D9,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getprocessdumpaction.cpp",
                (const char *)0x490);
        std::wstring::_Tidy_deallocate((__int64)v62);
        std::vector<unsigned long>::_Tidy((__int64)&v56);
        result = v39;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x198,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getprocessdumpaction.cpp",
        (const char *)(unsigned int)RunningPidsWithExeName);
      std::vector<unsigned long>::_Tidy((__int64)&v56);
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
