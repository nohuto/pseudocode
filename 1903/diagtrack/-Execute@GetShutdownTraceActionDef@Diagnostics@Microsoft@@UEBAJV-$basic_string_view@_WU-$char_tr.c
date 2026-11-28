/*
 * XREFs of ?Execute@GetShutdownTraceActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x180279230
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180003EBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18000B450 (__security_check_cookie.c)
 *     ?ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_NPEAX@Z @ 0x180012B94 (-ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@_WU-.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x1800350BC (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ??$?0Vsz_wstring_view@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBVsz_wstring_view@@AEBV?$allocator@_W@1@@Z @ 0x180036988 (--$-0Vsz_wstring_view@@X@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AE.c)
 *     ?append@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x180040914 (-append@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ??0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800420D8 (--0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z @ 0x18004241C (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x180042458 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_K@Z @ 0x1800424F4 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_K@Z.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800427D8 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
 *     ?GetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1AEA_K@Z @ 0x18004B0B4 (-GetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_tr.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@J@Z @ 0x180055950 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@J@Z.c)
 *     ?AppendPath@String@Utils@Diagnostics@Microsoft@@SAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@@Z @ 0x1800B40A8 (-AppendPath@String@Utils@Diagnostics@Microsoft@@SAJAEAV-$basic_string@_WU-$char_traits@_W@std@@V.c)
 *     ?AddCollectedFileToBuilder@EscalationWorkItemState@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VCollectedFileType@EnumDetails@23@@Z @ 0x18010CBD0 (-AddCollectedFileToBuilder@EscalationWorkItemState@Diagnostics@Microsoft@@QEAAXV-$basic_string_v.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall Microsoft::Diagnostics::GetShutdownTraceActionDef::Execute(__int64 a1, const void **a2, __int64 a3)
{
  _WORD *v6; // rax
  _WORD *v7; // rax
  const char *v8; // r9
  __int64 result; // rax
  void *v10; // r15
  _WORD *v11; // rax
  _WORD *v12; // rax
  _WORD *v13; // rax
  _WORD *v14; // rax
  void **v15; // rax
  int appended; // eax
  unsigned int v17; // r14d
  _WORD *v18; // rax
  _WORD *v19; // rax
  __int64 v20; // r8
  const char *v21; // r9
  _QWORD *v22; // rax
  _QWORD *v23; // rax
  _QWORD *v24; // rax
  __int64 v25; // r8
  const char *v26; // r9
  _QWORD *v27; // rax
  LPCWSTR v28; // xmm1_8
  __m128i v29; // xmm2
  const WCHAR *v30; // rdx
  const WCHAR *v31; // rcx
  signed int LastError; // eax
  unsigned int v33; // ebx
  _QWORD *v34; // rax
  __int64 v35; // r8
  const char *v36; // r9
  __int128 *v37; // rcx
  _QWORD *v38; // rax
  _WORD *v39; // rax
  _WORD *v40; // rax
  _WORD *v41; // rax
  _WORD *v42; // rax
  LPCWSTR *v43; // rax
  int v44[4]; // [rsp+20h] [rbp-128h] BYREF
  __int128 v45; // [rsp+30h] [rbp-118h] BYREF
  __int64 v46; // [rsp+40h] [rbp-108h] BYREF
  __int128 v47; // [rsp+48h] [rbp-100h] BYREF
  __int64 v48; // [rsp+58h] [rbp-F0h]
  __int128 v49; // [rsp+60h] [rbp-E8h]
  char v50; // [rsp+70h] [rbp-D8h]
  LPCWSTR lpNewFileName[3]; // [rsp+78h] [rbp-D0h] BYREF
  unsigned __int64 v52; // [rsp+90h] [rbp-B8h]
  __int128 v53; // [rsp+98h] [rbp-B0h] BYREF
  __m128i v54; // [rsp+A8h] [rbp-A0h]
  void *Src[4]; // [rsp+B8h] [rbp-90h] BYREF
  _QWORD v56[4]; // [rsp+D8h] [rbp-70h] BYREF
  LPCWSTR lpExistingFileName[2]; // [rsp+F8h] [rbp-50h] BYREF
  __m128i si128; // [rsp+108h] [rbp-40h]
  wil::details::in1diag3 *retaddr; // [rsp+148h] [rbp+0h]

  v48 = -2LL;
  *(_QWORD *)&v47 = a3;
  *((_QWORD *)&v47 + 1) = a1;
  v49 = v47;
  v50 = 1;
  v46 = 0LL;
  *(_OWORD *)v44 = *(_OWORD *)off_1802A05C0;
  v45 = *(_OWORD *)&off_1802A05B0;
  try
  {
    Microsoft::Diagnostics::Utils::Registry::GetQword(HKEY_LOCAL_MACHINE, &v45, (const void **)v44, &v46);
    if ( v46 == *(_QWORD *)(a1 + 104) )
    {
      v45 = *(_OWORD *)&off_1802A05A0;
      *(_OWORD *)v44 = *(_OWORD *)&off_1802A05B0;
      Microsoft::Diagnostics::Utils::Registry::GetQword(HKEY_LOCAL_MACHINE, v44, (const void **)&v45, &v47);
      v10 = (void *)(a3 + 152);
      v11 = (_WORD *)Microsoft::Diagnostics::WideStringStream::operator<<(
                       (void *)(a3 + 152),
                       (__int64)L"Found shutdown trace from from BootID: ");
      v12 = Microsoft::Diagnostics::WideStringStream::operator<<(v11, v47);
      v13 = (_WORD *)Microsoft::Diagnostics::WideStringStream::operator<<(v12, (__int64)L" Current BootID: ");
      v14 = Microsoft::Diagnostics::WideStringStream::operator<<(v13, MEMORY[0x7FFE02C4]);
      Microsoft::Diagnostics::WideStringStream::operator<<(v14, (__int64)L"\r\n");
      std::wstring::wstring((__int64)Src, (const void **)&Microsoft::Diagnostics::TraceSlot::k_traceSlotWprShutdownName);
      std::wstring::append(Src, L".etl", 4uLL);
      std::wstring::wstring((__int64)lpNewFileName, a2);
      v15 = Src;
      if ( Src[3] >= (void *)8 )
        v15 = (void **)Src[0];
      *(_QWORD *)v44 = v15;
      *(void **)&v44[2] = Src[2];
      v45 = *(_OWORD *)v44;
      appended = Microsoft::Diagnostics::Utils::String::AppendPath(lpNewFileName, (__int64)&v45);
      v17 = appended;
      if ( appended >= 0 )
      {
        Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString((WCHAR *)lpNewFileName, 1);
        std::wstring::wstring((__int64)v56, (const void **)&off_1802A0570);
        Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)lpExistingFileName);
        Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString((WCHAR *)v56, 1);
        v22 = v56;
        if ( v56[3] >= 8uLL )
          v22 = (_QWORD *)v56[0];
        *(_QWORD *)v44 = v22;
        *(_QWORD *)&v44[2] = v56[2];
        v45 = *(_OWORD *)v44;
        v23 = Microsoft::Diagnostics::WideStringStream::AppendString(lpExistingFileName, (__int64)&v45, v20, v21);
        v24 = (_QWORD *)Microsoft::Diagnostics::WideStringStream::operator<<(v23, (__int64)L"\\");
        v45 = *(_OWORD *)&Microsoft::Diagnostics::TraceSlot::k_traceSlotWprShutdownName;
        v27 = Microsoft::Diagnostics::WideStringStream::AppendString(v24, (__int64)&v45, v25, v26);
        Microsoft::Diagnostics::WideStringStream::operator<<(v27, (__int64)L".etl");
        v28 = lpExistingFileName[0];
        v53 = *(_OWORD *)lpExistingFileName;
        v29 = si128;
        v54 = si128;
        si128 = _mm_load_si128((const __m128i *)&_xmm);
        LOWORD(lpExistingFileName[0]) = 0;
        v30 = (const WCHAR *)lpNewFileName;
        if ( v52 >= 8 )
          v30 = lpNewFileName[0];
        v31 = (const WCHAR *)&v53;
        if ( _mm_srli_si128(v29, 8).m128i_u64[0] >= 8 )
          v31 = v28;
        if ( CopyFileW(v31, v30, 1) )
        {
          v43 = lpNewFileName;
          if ( v52 >= 8 )
            v43 = (LPCWSTR *)lpNewFileName[0];
          *(_QWORD *)v44 = v43;
          *(LPCWSTR *)&v44[2] = lpNewFileName[2];
          v45 = *(_OWORD *)v44;
          Microsoft::Diagnostics::EscalationWorkItemState::AddCollectedFileToBuilder(a3, (__int64)&v45, 2);
          std::wstring::_Tidy_deallocate((__int64)&v53);
          std::wstring::_Tidy_deallocate((__int64)lpExistingFileName);
          std::wstring::_Tidy_deallocate((__int64)v56);
          std::wstring::_Tidy_deallocate((__int64)lpNewFileName);
          std::wstring::_Tidy_deallocate((__int64)Src);
          result = 0LL;
        }
        else
        {
          LastError = GetLastError();
          v33 = LastError;
          if ( LastError > 0 )
            v33 = (unsigned __int16)LastError | 0x80070000;
          v34 = (_QWORD *)Microsoft::Diagnostics::WideStringStream::operator<<(v10, (__int64)L"Failed to copy file: ");
          v37 = &v53;
          if ( v54.m128i_i64[1] >= 8uLL )
            v37 = (__int128 *)v53;
          *(_QWORD *)v44 = v37;
          *(_QWORD *)&v44[2] = v54.m128i_i64[0];
          v45 = *(_OWORD *)v44;
          v38 = Microsoft::Diagnostics::WideStringStream::AppendString(v34, (__int64)&v45, v35, v36);
          v39 = (_WORD *)Microsoft::Diagnostics::WideStringStream::operator<<(v38, (__int64)L" With error: ");
          v40 = Microsoft::Diagnostics::WideStringStream::operator<<(v39, v33);
          Microsoft::Diagnostics::WideStringStream::operator<<(v40, (__int64)L"\r\n");
          std::wstring::_Tidy_deallocate((__int64)&v53);
          std::wstring::_Tidy_deallocate((__int64)lpExistingFileName);
          std::wstring::_Tidy_deallocate((__int64)v56);
          std::wstring::_Tidy_deallocate((__int64)lpNewFileName);
          std::wstring::_Tidy_deallocate((__int64)Src);
          v41 = (_WORD *)Microsoft::Diagnostics::WideStringStream::operator<<(
                           v10,
                           (__int64)L"Could not get file for shutdown trace with hash:");
          v42 = Microsoft::Diagnostics::WideStringStream::operator<<(v41, *(_QWORD *)(a1 + 104));
          Microsoft::Diagnostics::WideStringStream::operator<<(v42, (__int64)L"\r\n");
          result = v33;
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
        v18 = (_WORD *)Microsoft::Diagnostics::WideStringStream::operator<<(
                         (void *)(a3 + 152),
                         (__int64)L"Could not get file for shutdown trace with hash:");
        v19 = Microsoft::Diagnostics::WideStringStream::operator<<(v18, *(_QWORD *)(a1 + 104));
        Microsoft::Diagnostics::WideStringStream::operator<<(v19, (__int64)L"\r\n");
        result = v17;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x2D,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getshutdowntraceaction.cpp",
        (const char *)0x87C5100DLL);
      v6 = (_WORD *)Microsoft::Diagnostics::WideStringStream::operator<<(
                      (void *)(a3 + 152),
                      (__int64)L"Could not get file for shutdown trace with hash:");
      v7 = Microsoft::Diagnostics::WideStringStream::operator<<(v6, *(_QWORD *)(a1 + 104));
      Microsoft::Diagnostics::WideStringStream::operator<<(v7, (__int64)L"\r\n");
      result = 2277838861LL;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x54,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getshutdowntraceaction.cpp",
                           v8);
  }
  return result;
}
