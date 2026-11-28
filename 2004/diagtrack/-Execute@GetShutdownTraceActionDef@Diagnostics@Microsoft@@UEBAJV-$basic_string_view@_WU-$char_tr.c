/*
 * XREFs of ?Execute@GetShutdownTraceActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x180297130
 * Callers:
 *     <none>
 * Callees:
 *     ?ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_NPEAX@Z @ 0x180031A28 (-ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@_WU-.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z @ 0x180048EFC (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_K@Z @ 0x1800493B4 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_K@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@J@Z @ 0x180049510 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@J@Z.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180049670 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x18004BAB0 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ?append@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z @ 0x18004C8A8 (-append@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18005A240 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??$?0Vsz_wstring_view@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBVsz_wstring_view@@AEBV?$allocator@_W@1@@Z @ 0x180074AC0 (--$-0Vsz_wstring_view@@X@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AE.c)
 *     ?AddCollectedFileToBuilder@EscalationWorkItemState@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VCollectedFileType@EnumDetails@23@@Z @ 0x18008C018 (-AddCollectedFileToBuilder@EscalationWorkItemState@Diagnostics@Microsoft@@QEAAXV-$basic_string_v.c)
 *     ?GetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1AEA_K@Z @ 0x1800E1438 (-GetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_tr.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800EE050 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800EF5B8 (--0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?AppendPath@String@Utils@Diagnostics@Microsoft@@SAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@@Z @ 0x1800F8710 (-AppendPath@String@Utils@Diagnostics@Microsoft@@SAJAEAV-$basic_string@_WU-$char_traits@_W@std@@V.c)
 *     __security_check_cookie @ 0x18015D200 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=6 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::GetShutdownTraceActionDef::Execute(__int64 a1, __m128i *a2, __int64 a3)
{
  unsigned __int64 *v6; // rax
  unsigned __int64 *v7; // rax
  unsigned __int64 *v9; // rax
  unsigned __int64 *v10; // rax
  unsigned __int64 *v11; // rax
  __int64 v12; // r8
  unsigned __int64 *v13; // rax
  __int64 v14; // r8
  __int64 v15; // r9
  char **v16; // rax
  int appended; // eax
  unsigned int v18; // ebx
  unsigned __int64 *v19; // rax
  unsigned __int64 *v20; // rax
  __int64 v21; // r8
  const char *v22; // r9
  _QWORD *v23; // rax
  unsigned __int64 *v24; // rax
  unsigned __int64 *v25; // rax
  __int64 v26; // r8
  const char *v27; // r9
  unsigned __int64 *v28; // rax
  LPCWSTR v29; // xmm1_8
  __m128i v30; // xmm2
  const WCHAR *v31; // rdx
  const WCHAR *v32; // rcx
  signed int LastError; // eax
  unsigned int v34; // ebx
  unsigned __int64 *v35; // rax
  __int64 v36; // r8
  const char *v37; // r9
  __int128 *v38; // rcx
  unsigned __int64 *v39; // rax
  unsigned __int64 *v40; // rax
  __int64 v41; // r8
  unsigned __int64 *v42; // rax
  unsigned __int64 *v43; // rax
  unsigned __int64 *v44; // rax
  LPCWSTR *v45; // rax
  int v46[4]; // [rsp+20h] [rbp-118h] BYREF
  __m128i v47; // [rsp+30h] [rbp-108h] BYREF
  __int64 v48; // [rsp+40h] [rbp-F8h] BYREF
  __int64 v49[3]; // [rsp+48h] [rbp-F0h] BYREF
  char v50; // [rsp+60h] [rbp-D8h]
  LPCWSTR lpNewFileName[3]; // [rsp+68h] [rbp-D0h] BYREF
  unsigned __int64 v52; // [rsp+80h] [rbp-B8h]
  __int128 v53; // [rsp+88h] [rbp-B0h] BYREF
  __m128i v54; // [rsp+98h] [rbp-A0h]
  char *Src[4]; // [rsp+A8h] [rbp-90h] BYREF
  _QWORD v56[4]; // [rsp+C8h] [rbp-70h] BYREF
  LPCWSTR lpExistingFileName[2]; // [rsp+E8h] [rbp-50h] BYREF
  __m128i si128; // [rsp+F8h] [rbp-40h]
  wil::details::in1diag3 *retaddr; // [rsp+138h] [rbp+0h]

  v49[1] = a3;
  v49[2] = a1;
  v50 = 1;
  v48 = 0LL;
  *(_OWORD *)v46 = *(_OWORD *)off_1802DFFC0;
  v47 = *(__m128i *)&off_1802DFFB0;
  Microsoft::Diagnostics::Utils::Registry::GetQword(HKEY_LOCAL_MACHINE, &v47, (__m128i *)v46, &v48);
  if ( v48 == *(_QWORD *)(a1 + 104) )
  {
    v47 = *(__m128i *)&off_1802DFFA0;
    *(_OWORD *)v46 = *(_OWORD *)&off_1802DFFB0;
    Microsoft::Diagnostics::Utils::Registry::GetQword(HKEY_LOCAL_MACHINE, (__m128i *)v46, &v47, v49);
    v9 = Microsoft::Diagnostics::WideStringStream::operator<<(
           (unsigned __int64 *)(a3 + 152),
           L"Found shutdown trace from from BootID: ");
    v10 = (unsigned __int64 *)Microsoft::Diagnostics::WideStringStream::operator<<(v9, v49[0]);
    v11 = Microsoft::Diagnostics::WideStringStream::operator<<(v10, L" Current BootID: ");
    v13 = (unsigned __int64 *)Microsoft::Diagnostics::WideStringStream::operator<<(v11, MEMORY[0x7FFE02C4], v12);
    Microsoft::Diagnostics::WideStringStream::operator<<(v13, L"\r\n");
    std::wstring::wstring(Src, (__m128i *)&Microsoft::Diagnostics::TraceSlot::k_traceSlotWprShutdownName);
    std::wstring::append(Src, L".etl");
    std::wstring::wstring(lpNewFileName, a2);
    v16 = Src;
    if ( Src[3] >= (char *)8 )
      v16 = (char **)Src[0];
    *(_QWORD *)v46 = v16;
    *(char **)&v46[2] = Src[2];
    v47 = *(__m128i *)v46;
    appended = Microsoft::Diagnostics::Utils::String::AppendPath(lpNewFileName, &v47, v14, v15);
    v18 = appended;
    if ( appended >= 0 )
    {
      Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString((WCHAR *)lpNewFileName, 1);
      std::wstring::wstring(v56, (__m128i *)&off_1802DFFF0);
      Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)lpExistingFileName);
      Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString((WCHAR *)v56, 1);
      v23 = v56;
      if ( v56[3] >= 8uLL )
        v23 = (_QWORD *)v56[0];
      *(_QWORD *)v46 = v23;
      *(_QWORD *)&v46[2] = v56[2];
      v47 = *(__m128i *)v46;
      v24 = Microsoft::Diagnostics::WideStringStream::AppendString(
              (unsigned __int64 *)lpExistingFileName,
              &v47,
              v21,
              v22);
      v25 = Microsoft::Diagnostics::WideStringStream::operator<<(v24, L"\\");
      v47 = *(__m128i *)&Microsoft::Diagnostics::TraceSlot::k_traceSlotWprShutdownName;
      v28 = Microsoft::Diagnostics::WideStringStream::AppendString(v25, &v47, v26, v27);
      Microsoft::Diagnostics::WideStringStream::operator<<(v28, L".etl");
      v29 = lpExistingFileName[0];
      v53 = *(_OWORD *)lpExistingFileName;
      v30 = si128;
      v54 = si128;
      si128 = _mm_load_si128((const __m128i *)&_xmm);
      LOWORD(lpExistingFileName[0]) = 0;
      v31 = (const WCHAR *)lpNewFileName;
      if ( v52 >= 8 )
        v31 = lpNewFileName[0];
      v32 = (const WCHAR *)&v53;
      if ( _mm_srli_si128(v30, 8).m128i_u64[0] >= 8 )
        v32 = v29;
      if ( CopyFileW(v32, v31, 1) )
      {
        v45 = lpNewFileName;
        if ( v52 >= 8 )
          v45 = (LPCWSTR *)lpNewFileName[0];
        *(_QWORD *)v46 = v45;
        *(LPCWSTR *)&v46[2] = lpNewFileName[2];
        v47 = *(__m128i *)v46;
        Microsoft::Diagnostics::EscalationWorkItemState::AddCollectedFileToBuilder(a3, (void **)&v47, 2LL);
        std::wstring::_Tidy_deallocate((__int64)&v53);
        std::wstring::_Tidy_deallocate((__int64)lpExistingFileName);
        std::wstring::_Tidy_deallocate((__int64)v56);
        std::wstring::_Tidy_deallocate((__int64)lpNewFileName);
        std::wstring::_Tidy_deallocate((__int64)Src);
        return 0LL;
      }
      else
      {
        LastError = GetLastError();
        v34 = LastError;
        if ( LastError > 0 )
          v34 = (unsigned __int16)LastError | 0x80070000;
        v35 = Microsoft::Diagnostics::WideStringStream::operator<<(
                (unsigned __int64 *)(a3 + 152),
                L"Failed to copy file: ");
        v38 = &v53;
        if ( v54.m128i_i64[1] >= 8uLL )
          v38 = (__int128 *)v53;
        *(_QWORD *)v46 = v38;
        *(_QWORD *)&v46[2] = v54.m128i_i64[0];
        v47 = *(__m128i *)v46;
        v39 = Microsoft::Diagnostics::WideStringStream::AppendString(v35, &v47, v36, v37);
        v40 = Microsoft::Diagnostics::WideStringStream::operator<<(v39, L" With error: ");
        v42 = (unsigned __int64 *)Microsoft::Diagnostics::WideStringStream::operator<<(v40, v34, v41);
        Microsoft::Diagnostics::WideStringStream::operator<<(v42, L"\r\n");
        std::wstring::_Tidy_deallocate((__int64)&v53);
        std::wstring::_Tidy_deallocate((__int64)lpExistingFileName);
        std::wstring::_Tidy_deallocate((__int64)v56);
        std::wstring::_Tidy_deallocate((__int64)lpNewFileName);
        std::wstring::_Tidy_deallocate((__int64)Src);
        v43 = Microsoft::Diagnostics::WideStringStream::operator<<(
                (unsigned __int64 *)(a3 + 152),
                L"Could not get file for shutdown trace with hash:");
        v44 = (unsigned __int64 *)Microsoft::Diagnostics::WideStringStream::operator<<(v43, *(_QWORD *)(a1 + 104));
        Microsoft::Diagnostics::WideStringStream::operator<<(v44, L"\r\n");
        return v34;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        60LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getshutdowntraceaction.cpp",
        (const char *)(unsigned int)appended);
      std::wstring::_Tidy_deallocate((__int64)lpNewFileName);
      std::wstring::_Tidy_deallocate((__int64)Src);
      v19 = Microsoft::Diagnostics::WideStringStream::operator<<(
              (unsigned __int64 *)(a3 + 152),
              L"Could not get file for shutdown trace with hash:");
      v20 = (unsigned __int64 *)Microsoft::Diagnostics::WideStringStream::operator<<(v19, *(_QWORD *)(a1 + 104));
      Microsoft::Diagnostics::WideStringStream::operator<<(v20, L"\r\n");
      return v18;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      45LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getshutdowntraceaction.cpp",
      (const char *)0x87C5100DLL);
    v6 = Microsoft::Diagnostics::WideStringStream::operator<<(
           (unsigned __int64 *)(a3 + 152),
           L"Could not get file for shutdown trace with hash:");
    v7 = (unsigned __int64 *)Microsoft::Diagnostics::WideStringStream::operator<<(v6, *(_QWORD *)(a1 + 104));
    Microsoft::Diagnostics::WideStringStream::operator<<(v7, L"\r\n");
    return 2277838861LL;
  }
}
