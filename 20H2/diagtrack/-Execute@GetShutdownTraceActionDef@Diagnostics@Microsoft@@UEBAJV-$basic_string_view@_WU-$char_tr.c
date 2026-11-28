/*
 * XREFs of ?Execute@GetShutdownTraceActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x180298500
 * Callers:
 *     <none>
 * Callees:
 *     ??$?0Vsz_wstring_view@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBVsz_wstring_view@@AEBV?$allocator@_W@1@@Z @ 0x18001B7C0 (--$-0Vsz_wstring_view@@X@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AE.c)
 *     ?ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_NPEAX@Z @ 0x180028CF8 (-ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@_WU-.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z @ 0x18002A1E0 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_K@Z @ 0x18002A698 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_K@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@J@Z @ 0x18002A7F4 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@J@Z.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18002A950 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x18002C320 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ?append@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z @ 0x18002D118 (-append@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18003C240 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x18004E92C (--0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800530C8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?AppendPath@String@Utils@Diagnostics@Microsoft@@SAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@@Z @ 0x1800957E0 (-AppendPath@String@Utils@Diagnostics@Microsoft@@SAJAEAV-$basic_string@_WU-$char_traits@_W@std@@V.c)
 *     ?AddCollectedFileToBuilder@EscalationWorkItemState@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VCollectedFileType@EnumDetails@23@@Z @ 0x180098658 (-AddCollectedFileToBuilder@EscalationWorkItemState@Diagnostics@Microsoft@@QEAAXV-$basic_string_v.c)
 *     ?GetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1AEA_K@Z @ 0x1800DD884 (-GetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_tr.c)
 *     __security_check_cookie @ 0x180154900 (__security_check_cookie.c)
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
  __int64 v16; // r8
  __int64 v17; // r9
  char **v18; // rax
  int appended; // eax
  unsigned int v20; // ebx
  unsigned __int64 *v21; // rax
  unsigned __int64 *v22; // rax
  __int64 v23; // r8
  const char *v24; // r9
  char **v25; // rax
  unsigned __int64 *v26; // rax
  unsigned __int64 *v27; // rax
  __int64 v28; // r8
  const char *v29; // r9
  unsigned __int64 *v30; // rax
  LPCWSTR v31; // xmm1_8
  __m128i v32; // xmm2
  const WCHAR *v33; // rdx
  const WCHAR *v34; // rcx
  signed int LastError; // eax
  unsigned int v36; // ebx
  unsigned __int64 *v37; // rax
  __int64 v38; // r8
  const char *v39; // r9
  __int128 *v40; // rcx
  unsigned __int64 *v41; // rax
  unsigned __int64 *v42; // rax
  __int64 v43; // r8
  unsigned __int64 *v44; // rax
  unsigned __int64 *v45; // rax
  unsigned __int64 *v46; // rax
  LPCWSTR *v47; // rax
  int v48[4]; // [rsp+20h] [rbp-118h] BYREF
  __m128i v49; // [rsp+30h] [rbp-108h] BYREF
  __int64 v50; // [rsp+40h] [rbp-F8h] BYREF
  __int64 v51[3]; // [rsp+48h] [rbp-F0h] BYREF
  char v52; // [rsp+60h] [rbp-D8h]
  LPCWSTR lpNewFileName[3]; // [rsp+68h] [rbp-D0h] BYREF
  unsigned __int64 v54; // [rsp+80h] [rbp-B8h]
  __int128 v55; // [rsp+88h] [rbp-B0h] BYREF
  __m128i v56; // [rsp+98h] [rbp-A0h]
  char *Src[4]; // [rsp+A8h] [rbp-90h] BYREF
  char *v58[4]; // [rsp+C8h] [rbp-70h] BYREF
  LPCWSTR lpExistingFileName[2]; // [rsp+E8h] [rbp-50h] BYREF
  __m128i si128; // [rsp+F8h] [rbp-40h]
  wil::details::in1diag3 *retaddr; // [rsp+138h] [rbp+0h]

  v51[1] = a3;
  v51[2] = a1;
  v52 = 1;
  v50 = 0LL;
  *(_OWORD *)v48 = *(_OWORD *)off_1802E2260;
  v49 = *(__m128i *)&off_1802E22A0;
  Microsoft::Diagnostics::Utils::Registry::GetQword(HKEY_LOCAL_MACHINE, &v49, (__m128i *)v48, &v50);
  if ( v50 == *(_QWORD *)(a1 + 104) )
  {
    v49 = *(__m128i *)&off_1802E2290;
    *(_OWORD *)v48 = *(_OWORD *)&off_1802E22A0;
    Microsoft::Diagnostics::Utils::Registry::GetQword(HKEY_LOCAL_MACHINE, (__m128i *)v48, &v49, v51);
    v9 = Microsoft::Diagnostics::WideStringStream::operator<<(
           (unsigned __int64 *)(a3 + 152),
           L"Found shutdown trace from from BootID: ");
    v10 = (unsigned __int64 *)Microsoft::Diagnostics::WideStringStream::operator<<(v9, v51[0]);
    v11 = Microsoft::Diagnostics::WideStringStream::operator<<(v10, L" Current BootID: ");
    v13 = (unsigned __int64 *)Microsoft::Diagnostics::WideStringStream::operator<<(v11, MEMORY[0x7FFE02C4], v12);
    Microsoft::Diagnostics::WideStringStream::operator<<(v13, L"\r\n");
    std::wstring::wstring(Src, (__m128i *)&Microsoft::Diagnostics::TraceSlot::k_traceSlotWprShutdownName);
    std::wstring::append(Src, L".etl", v14, v15);
    std::wstring::wstring(lpNewFileName, a2);
    v18 = Src;
    if ( Src[3] >= (char *)8 )
      v18 = (char **)Src[0];
    *(_QWORD *)v48 = v18;
    *(char **)&v48[2] = Src[2];
    v49 = *(__m128i *)v48;
    appended = Microsoft::Diagnostics::Utils::String::AppendPath(lpNewFileName, &v49, v16, v17);
    v20 = appended;
    if ( appended >= 0 )
    {
      Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString((WCHAR *)lpNewFileName, 1);
      std::wstring::wstring(v58, (__m128i *)&off_1802E2280);
      Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)lpExistingFileName);
      Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString((WCHAR *)v58, 1);
      v25 = v58;
      if ( v58[3] >= (char *)8 )
        v25 = (char **)v58[0];
      *(_QWORD *)v48 = v25;
      *(char **)&v48[2] = v58[2];
      v49 = *(__m128i *)v48;
      v26 = Microsoft::Diagnostics::WideStringStream::AppendString(
              (unsigned __int64 *)lpExistingFileName,
              &v49,
              v23,
              v24);
      v27 = Microsoft::Diagnostics::WideStringStream::operator<<(v26, L"\\");
      v49 = *(__m128i *)&Microsoft::Diagnostics::TraceSlot::k_traceSlotWprShutdownName;
      v30 = Microsoft::Diagnostics::WideStringStream::AppendString(v27, &v49, v28, v29);
      Microsoft::Diagnostics::WideStringStream::operator<<(v30, L".etl");
      v31 = lpExistingFileName[0];
      v55 = *(_OWORD *)lpExistingFileName;
      v32 = si128;
      v56 = si128;
      si128 = _mm_load_si128((const __m128i *)&_xmm);
      LOWORD(lpExistingFileName[0]) = 0;
      v33 = (const WCHAR *)lpNewFileName;
      if ( v54 >= 8 )
        v33 = lpNewFileName[0];
      v34 = (const WCHAR *)&v55;
      if ( _mm_srli_si128(v32, 8).m128i_u64[0] >= 8 )
        v34 = v31;
      if ( CopyFileW(v34, v33, 1) )
      {
        v47 = lpNewFileName;
        if ( v54 >= 8 )
          v47 = (LPCWSTR *)lpNewFileName[0];
        *(_QWORD *)v48 = v47;
        *(LPCWSTR *)&v48[2] = lpNewFileName[2];
        v49 = *(__m128i *)v48;
        Microsoft::Diagnostics::EscalationWorkItemState::AddCollectedFileToBuilder(a3, (void **)&v49, 2LL);
        std::wstring::_Tidy_deallocate((char **)&v55);
        std::wstring::_Tidy_deallocate((char **)lpExistingFileName);
        std::wstring::_Tidy_deallocate(v58);
        std::wstring::_Tidy_deallocate((char **)lpNewFileName);
        std::wstring::_Tidy_deallocate(Src);
        return 0LL;
      }
      else
      {
        LastError = GetLastError();
        v36 = LastError;
        if ( LastError > 0 )
          v36 = (unsigned __int16)LastError | 0x80070000;
        v37 = Microsoft::Diagnostics::WideStringStream::operator<<(
                (unsigned __int64 *)(a3 + 152),
                L"Failed to copy file: ");
        v40 = &v55;
        if ( v56.m128i_i64[1] >= 8uLL )
          v40 = (__int128 *)v55;
        *(_QWORD *)v48 = v40;
        *(_QWORD *)&v48[2] = v56.m128i_i64[0];
        v49 = *(__m128i *)v48;
        v41 = Microsoft::Diagnostics::WideStringStream::AppendString(v37, &v49, v38, v39);
        v42 = Microsoft::Diagnostics::WideStringStream::operator<<(v41, L" With error: ");
        v44 = (unsigned __int64 *)Microsoft::Diagnostics::WideStringStream::operator<<(v42, v36, v43);
        Microsoft::Diagnostics::WideStringStream::operator<<(v44, L"\r\n");
        std::wstring::_Tidy_deallocate((char **)&v55);
        std::wstring::_Tidy_deallocate((char **)lpExistingFileName);
        std::wstring::_Tidy_deallocate(v58);
        std::wstring::_Tidy_deallocate((char **)lpNewFileName);
        std::wstring::_Tidy_deallocate(Src);
        v45 = Microsoft::Diagnostics::WideStringStream::operator<<(
                (unsigned __int64 *)(a3 + 152),
                L"Could not get file for shutdown trace with hash:");
        v46 = (unsigned __int64 *)Microsoft::Diagnostics::WideStringStream::operator<<(v45, *(_QWORD *)(a1 + 104));
        Microsoft::Diagnostics::WideStringStream::operator<<(v46, L"\r\n");
        return v36;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x3C,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getshutdowntraceaction.cpp",
        (const char *)(unsigned int)appended);
      std::wstring::_Tidy_deallocate((char **)lpNewFileName);
      std::wstring::_Tidy_deallocate(Src);
      v21 = Microsoft::Diagnostics::WideStringStream::operator<<(
              (unsigned __int64 *)(a3 + 152),
              L"Could not get file for shutdown trace with hash:");
      v22 = (unsigned __int64 *)Microsoft::Diagnostics::WideStringStream::operator<<(v21, *(_QWORD *)(a1 + 104));
      Microsoft::Diagnostics::WideStringStream::operator<<(v22, L"\r\n");
      return v20;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x2D,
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
