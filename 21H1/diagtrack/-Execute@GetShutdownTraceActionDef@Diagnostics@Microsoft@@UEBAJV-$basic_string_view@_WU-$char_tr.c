/*
 * XREFs of ?Execute@GetShutdownTraceActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x180295520
 * Callers:
 *     <none>
 * Callees:
 *     ?AddCollectedFileToBuilder@EscalationWorkItemState@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VCollectedFileType@EnumDetails@23@@Z @ 0x180023614 (-AddCollectedFileToBuilder@EscalationWorkItemState@Diagnostics@Microsoft@@QEAAXV-$basic_string_v.c)
 *     ?ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_NPEAX@Z @ 0x1800410E8 (-ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@_WU-.c)
 *     ??0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x180057058 (--0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059B20 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x180062510 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ?append@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z @ 0x180063308 (-append@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z @ 0x180063A58 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_K@Z @ 0x180063F10 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_K@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@J@Z @ 0x18006406C (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@J@Z.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800641D0 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x180079740 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??$?0Vsz_wstring_view@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBVsz_wstring_view@@AEBV?$allocator@_W@1@@Z @ 0x18008A4C0 (--$-0Vsz_wstring_view@@X@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AE.c)
 *     ?GetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1AEA_K@Z @ 0x1800E1BD8 (-GetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_tr.c)
 *     ?AppendPath@String@Utils@Diagnostics@Microsoft@@SAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@@Z @ 0x1801058D0 (-AppendPath@String@Utils@Diagnostics@Microsoft@@SAJAEAV-$basic_string@_WU-$char_traits@_W@std@@V.c)
 *     __security_check_cookie @ 0x180163610 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=6 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::GetShutdownTraceActionDef::Execute(__int64 a1, __m128i *a2, __int64 a3)
{
  unsigned __int64 *v6; // rax
  unsigned __int64 *v7; // rax
  unsigned __int64 *v9; // rax
  unsigned __int64 *v10; // rax
  unsigned __int64 *v11; // rax
  unsigned __int64 *v12; // rax
  char **v13; // rax
  int appended; // eax
  unsigned int v15; // ebx
  unsigned __int64 *v16; // rax
  unsigned __int64 *v17; // rax
  __int64 v18; // r8
  const char *v19; // r9
  _QWORD *v20; // rax
  unsigned __int64 *v21; // rax
  unsigned __int64 *v22; // rax
  __int64 v23; // r8
  const char *v24; // r9
  unsigned __int64 *v25; // rax
  LPCWSTR v26; // xmm1_8
  __m128i v27; // xmm2
  const WCHAR *v28; // rdx
  const WCHAR *v29; // rcx
  signed int LastError; // eax
  unsigned int v31; // ebx
  unsigned __int64 *v32; // rax
  __int64 v33; // r8
  const char *v34; // r9
  __int128 *v35; // rcx
  unsigned __int64 *v36; // rax
  unsigned __int64 *v37; // rax
  unsigned __int64 *v38; // rax
  unsigned __int64 *v39; // rax
  unsigned __int64 *v40; // rax
  LPCWSTR *v41; // rax
  int v42[4]; // [rsp+20h] [rbp-118h] BYREF
  __m128i v43; // [rsp+30h] [rbp-108h] BYREF
  __int64 v44; // [rsp+40h] [rbp-F8h] BYREF
  __int64 v45[3]; // [rsp+48h] [rbp-F0h] BYREF
  char v46; // [rsp+60h] [rbp-D8h]
  LPCWSTR lpNewFileName[3]; // [rsp+68h] [rbp-D0h] BYREF
  unsigned __int64 v48; // [rsp+80h] [rbp-B8h]
  __int128 v49; // [rsp+88h] [rbp-B0h] BYREF
  __m128i v50; // [rsp+98h] [rbp-A0h]
  char *Src[4]; // [rsp+A8h] [rbp-90h] BYREF
  _QWORD v52[4]; // [rsp+C8h] [rbp-70h] BYREF
  LPCWSTR lpExistingFileName[2]; // [rsp+E8h] [rbp-50h] BYREF
  __m128i si128; // [rsp+F8h] [rbp-40h]
  wil::details::in1diag3 *retaddr; // [rsp+138h] [rbp+0h]

  v45[1] = a3;
  v45[2] = a1;
  v46 = 1;
  v44 = 0LL;
  *(_OWORD *)v42 = *(_OWORD *)off_1802DEF30;
  v43 = *(__m128i *)&off_1802DEF20;
  Microsoft::Diagnostics::Utils::Registry::GetQword(HKEY_LOCAL_MACHINE, &v43, (__m128i *)v42, &v44);
  if ( v44 == *(_QWORD *)(a1 + 104) )
  {
    v43 = *(__m128i *)&off_1802DEF10;
    *(_OWORD *)v42 = *(_OWORD *)&off_1802DEF20;
    Microsoft::Diagnostics::Utils::Registry::GetQword(HKEY_LOCAL_MACHINE, (__m128i *)v42, &v43, v45);
    v9 = Microsoft::Diagnostics::WideStringStream::operator<<(
           (unsigned __int64 *)(a3 + 152),
           L"Found shutdown trace from from BootID: ");
    v10 = (unsigned __int64 *)Microsoft::Diagnostics::WideStringStream::operator<<(v9, v45[0]);
    v11 = Microsoft::Diagnostics::WideStringStream::operator<<(v10, L" Current BootID: ");
    v12 = (unsigned __int64 *)Microsoft::Diagnostics::WideStringStream::operator<<(v11, MEMORY[0x7FFE02C4]);
    Microsoft::Diagnostics::WideStringStream::operator<<(v12, L"\r\n");
    std::wstring::wstring(Src, (__m128i *)&Microsoft::Diagnostics::TraceSlot::k_traceSlotWprShutdownName);
    std::wstring::append(Src, L".etl");
    std::wstring::wstring(lpNewFileName, a2);
    v13 = Src;
    if ( Src[3] >= (char *)8 )
      v13 = (char **)Src[0];
    *(_QWORD *)v42 = v13;
    *(char **)&v42[2] = Src[2];
    v43 = *(__m128i *)v42;
    appended = Microsoft::Diagnostics::Utils::String::AppendPath(lpNewFileName, &v43);
    v15 = appended;
    if ( appended >= 0 )
    {
      Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString((WCHAR *)lpNewFileName, 1);
      std::wstring::wstring(v52, (__m128i *)&off_1802DEF60);
      Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)lpExistingFileName);
      Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString((WCHAR *)v52, 1);
      v20 = v52;
      if ( v52[3] >= 8uLL )
        v20 = (_QWORD *)v52[0];
      *(_QWORD *)v42 = v20;
      *(_QWORD *)&v42[2] = v52[2];
      v43 = *(__m128i *)v42;
      v21 = Microsoft::Diagnostics::WideStringStream::AppendString(
              (unsigned __int64 *)lpExistingFileName,
              &v43,
              v18,
              v19);
      v22 = Microsoft::Diagnostics::WideStringStream::operator<<(v21, L"\\");
      v43 = *(__m128i *)&Microsoft::Diagnostics::TraceSlot::k_traceSlotWprShutdownName;
      v25 = Microsoft::Diagnostics::WideStringStream::AppendString(v22, &v43, v23, v24);
      Microsoft::Diagnostics::WideStringStream::operator<<(v25, L".etl");
      v26 = lpExistingFileName[0];
      v49 = *(_OWORD *)lpExistingFileName;
      v27 = si128;
      v50 = si128;
      si128 = _mm_load_si128((const __m128i *)&_xmm);
      LOWORD(lpExistingFileName[0]) = 0;
      v28 = (const WCHAR *)lpNewFileName;
      if ( v48 >= 8 )
        v28 = lpNewFileName[0];
      v29 = (const WCHAR *)&v49;
      if ( _mm_srli_si128(v27, 8).m128i_u64[0] >= 8 )
        v29 = v26;
      if ( CopyFileW(v29, v28, 1) )
      {
        v41 = lpNewFileName;
        if ( v48 >= 8 )
          v41 = (LPCWSTR *)lpNewFileName[0];
        *(_QWORD *)v42 = v41;
        *(LPCWSTR *)&v42[2] = lpNewFileName[2];
        v43 = *(__m128i *)v42;
        Microsoft::Diagnostics::EscalationWorkItemState::AddCollectedFileToBuilder(a3, (void **)&v43, 2LL);
        std::wstring::_Tidy_deallocate((__int64)&v49);
        std::wstring::_Tidy_deallocate((__int64)lpExistingFileName);
        std::wstring::_Tidy_deallocate((__int64)v52);
        std::wstring::_Tidy_deallocate((__int64)lpNewFileName);
        std::wstring::_Tidy_deallocate((__int64)Src);
        return 0LL;
      }
      else
      {
        LastError = GetLastError();
        v31 = LastError;
        if ( LastError > 0 )
          v31 = (unsigned __int16)LastError | 0x80070000;
        v32 = Microsoft::Diagnostics::WideStringStream::operator<<(
                (unsigned __int64 *)(a3 + 152),
                L"Failed to copy file: ");
        v35 = &v49;
        if ( v50.m128i_i64[1] >= 8uLL )
          v35 = (__int128 *)v49;
        *(_QWORD *)v42 = v35;
        *(_QWORD *)&v42[2] = v50.m128i_i64[0];
        v43 = *(__m128i *)v42;
        v36 = Microsoft::Diagnostics::WideStringStream::AppendString(v32, &v43, v33, v34);
        v37 = Microsoft::Diagnostics::WideStringStream::operator<<(v36, L" With error: ");
        v38 = (unsigned __int64 *)Microsoft::Diagnostics::WideStringStream::operator<<(v37, v31);
        Microsoft::Diagnostics::WideStringStream::operator<<(v38, L"\r\n");
        std::wstring::_Tidy_deallocate((__int64)&v49);
        std::wstring::_Tidy_deallocate((__int64)lpExistingFileName);
        std::wstring::_Tidy_deallocate((__int64)v52);
        std::wstring::_Tidy_deallocate((__int64)lpNewFileName);
        std::wstring::_Tidy_deallocate((__int64)Src);
        v39 = Microsoft::Diagnostics::WideStringStream::operator<<(
                (unsigned __int64 *)(a3 + 152),
                L"Could not get file for shutdown trace with hash:");
        v40 = (unsigned __int64 *)Microsoft::Diagnostics::WideStringStream::operator<<(v39, *(_QWORD *)(a1 + 104));
        Microsoft::Diagnostics::WideStringStream::operator<<(v40, L"\r\n");
        return v31;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x3C,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getshutdowntraceaction.cpp",
        (const char *)(unsigned int)appended);
      std::wstring::_Tidy_deallocate((__int64)lpNewFileName);
      std::wstring::_Tidy_deallocate((__int64)Src);
      v16 = Microsoft::Diagnostics::WideStringStream::operator<<(
              (unsigned __int64 *)(a3 + 152),
              L"Could not get file for shutdown trace with hash:");
      v17 = (unsigned __int64 *)Microsoft::Diagnostics::WideStringStream::operator<<(v16, *(_QWORD *)(a1 + 104));
      Microsoft::Diagnostics::WideStringStream::operator<<(v17, L"\r\n");
      return v15;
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
