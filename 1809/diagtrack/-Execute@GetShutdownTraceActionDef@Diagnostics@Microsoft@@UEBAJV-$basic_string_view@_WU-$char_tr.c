/*
 * XREFs of ?Execute@GetShutdownTraceActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@AEAVWideStringStream@23@@Z @ 0x18024E7B0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180003B9C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ?ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_NPEAX@Z @ 0x180012804 (-ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@_WU-.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003DE0C (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x18003DEC4 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ??0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x180040A44 (--0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x180040E08 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180041900 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
 *     ?append@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x1800453F8 (-append@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z @ 0x18005278C (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_K@Z @ 0x180052804 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_K@Z.c)
 *     ?GetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1AEA_K@Z @ 0x18006133C (-GetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_tr.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@J@Z @ 0x180064C4C (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@J@Z.c)
 *     ?AppendPath@String@Utils@Diagnostics@Microsoft@@SAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@@Z @ 0x1800C7694 (-AppendPath@String@Utils@Diagnostics@Microsoft@@SAJAEAV-$basic_string@_WU-$char_traits@_W@std@@V.c)
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall Microsoft::Diagnostics::GetShutdownTraceActionDef::Execute(
        __int64 a1,
        __m128i *a2,
        __int64 a3,
        __int64 a4,
        void *a5)
{
  _QWORD *v7; // rax
  _QWORD *v8; // rax
  const char *v9; // r9
  __int64 result; // rax
  _QWORD *v11; // rax
  _QWORD *v12; // rax
  _QWORD *v13; // rax
  _QWORD *v14; // rax
  __m128i v15; // xmm1
  void **v16; // rax
  int appended; // eax
  unsigned int v18; // ebx
  _QWORD *v19; // rax
  _QWORD *v20; // rax
  __int64 v21; // r8
  const char *v22; // r9
  WCHAR *v23; // rax
  _QWORD *v24; // rax
  _QWORD *v25; // rax
  __int64 v26; // r8
  const char *v27; // r9
  _QWORD *v28; // rax
  LPCWSTR v29; // xmm1_8
  __m128i v30; // xmm2
  const WCHAR *v31; // rdx
  const WCHAR *v32; // rcx
  signed int LastError; // eax
  unsigned int v34; // ebx
  __int128 *v35; // rax
  _QWORD *v36; // rax
  __int64 v37; // r8
  const char *v38; // r9
  _QWORD *v39; // rax
  _QWORD *v40; // rax
  _QWORD *v41; // rax
  _QWORD *v42; // rax
  _QWORD *v43; // rax
  int v44[4]; // [rsp+20h] [rbp-128h] BYREF
  __m128i v45; // [rsp+30h] [rbp-118h] BYREF
  __int64 v46; // [rsp+40h] [rbp-108h] BYREF
  __int128 v47; // [rsp+48h] [rbp-100h] BYREF
  __int64 v48; // [rsp+58h] [rbp-F0h]
  __int128 v49; // [rsp+60h] [rbp-E8h]
  char v50; // [rsp+70h] [rbp-D8h]
  LPCWSTR lpNewFileName[2]; // [rsp+78h] [rbp-D0h] BYREF
  __m128i v52; // [rsp+88h] [rbp-C0h]
  void *Src[2]; // [rsp+98h] [rbp-B0h] BYREF
  __m128i si128; // [rsp+A8h] [rbp-A0h]
  WCHAR v55[8]; // [rsp+B8h] [rbp-90h] BYREF
  __m128i v56; // [rsp+C8h] [rbp-80h]
  __int128 v57; // [rsp+D8h] [rbp-70h] BYREF
  __m128i v58; // [rsp+E8h] [rbp-60h]
  LPCWSTR lpExistingFileName[2]; // [rsp+F8h] [rbp-50h] BYREF
  __m128i v60; // [rsp+108h] [rbp-40h]
  wil::details::in1diag3 *retaddr; // [rsp+148h] [rbp+0h]

  v48 = -2LL;
  *(_QWORD *)&v47 = a5;
  *((_QWORD *)&v47 + 1) = a1;
  v49 = v47;
  v50 = 1;
  v46 = 0LL;
  *(_OWORD *)v44 = *(_OWORD *)off_1802713E0;
  v45 = *(__m128i *)&off_180271270;
  try
  {
    Microsoft::Diagnostics::Utils::Registry::GetQword(HKEY_LOCAL_MACHINE, &v45, (__m128i *)v44, &v46);
    if ( v46 == *(_QWORD *)(a1 + 104) )
    {
      v45 = *(__m128i *)&off_1802713B0;
      *(_OWORD *)v44 = *(_OWORD *)&off_180271270;
      Microsoft::Diagnostics::Utils::Registry::GetQword(HKEY_LOCAL_MACHINE, (__m128i *)v44, &v45, &v47);
      v11 = (_QWORD *)Microsoft::Diagnostics::WideStringStream::operator<<(
                        a5,
                        (__int64)L"Found shutdown trace from from BootID: ");
      v12 = Microsoft::Diagnostics::WideStringStream::operator<<(v11, v47);
      v13 = (_QWORD *)Microsoft::Diagnostics::WideStringStream::operator<<(v12, (__int64)L" Current BootID: ");
      v14 = Microsoft::Diagnostics::WideStringStream::operator<<(v13, MEMORY[0x7FFE02C4]);
      Microsoft::Diagnostics::WideStringStream::operator<<(v14, (__int64)L"\r\n");
      si128 = _mm_load_si128((const __m128i *)&_xmm);
      LOWORD(Src[0]) = 0;
      std::wstring::assign((char *)Src, Microsoft::Diagnostics::TraceSlot::k_traceSlotWprShutdownName, 0x22uLL);
      std::wstring::append(Src, L".etl", 4uLL);
      v15 = *a2;
      v52 = _mm_load_si128((const __m128i *)&_xmm);
      LOWORD(lpNewFileName[0]) = 0;
      std::wstring::assign((char *)lpNewFileName, (const void *)v15.m128i_i64[0], _mm_srli_si128(v15, 8).m128i_u64[0]);
      v16 = Src;
      if ( si128.m128i_i64[1] >= 8uLL )
        v16 = (void **)Src[0];
      *(_QWORD *)v44 = v16;
      *(_QWORD *)&v44[2] = si128.m128i_i64[0];
      v45 = *(__m128i *)v44;
      appended = Microsoft::Diagnostics::Utils::String::AppendPath(lpNewFileName, &v45);
      v18 = appended;
      if ( appended >= 0 )
      {
        Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString((WCHAR *)lpNewFileName, 1);
        v56 = _mm_load_si128((const __m128i *)&_xmm);
        v55[0] = 0;
        std::wstring::assign((char *)v55, L"%DiagtrackStorageRoot%\\ETLLogs\\ScenarioShutdownLogger", 0x35uLL);
        Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)lpExistingFileName);
        Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString(v55, 1);
        v23 = v55;
        if ( v56.m128i_i64[1] >= 8uLL )
          v23 = *(WCHAR **)v55;
        *(_QWORD *)v44 = v23;
        *(_QWORD *)&v44[2] = v56.m128i_i64[0];
        v45 = *(__m128i *)v44;
        v24 = Microsoft::Diagnostics::WideStringStream::AppendString(lpExistingFileName, (__int64)&v45, v21, v22);
        v25 = (_QWORD *)Microsoft::Diagnostics::WideStringStream::operator<<(v24, (__int64)L"\\");
        v45 = *(__m128i *)&Microsoft::Diagnostics::TraceSlot::k_traceSlotWprShutdownName;
        v28 = Microsoft::Diagnostics::WideStringStream::AppendString(v25, (__int64)&v45, v26, v27);
        Microsoft::Diagnostics::WideStringStream::operator<<(v28, (__int64)L".etl");
        v29 = lpExistingFileName[0];
        v57 = *(_OWORD *)lpExistingFileName;
        v30 = v60;
        v58 = v60;
        v60 = _mm_load_si128((const __m128i *)&_xmm);
        LOWORD(lpExistingFileName[0]) = 0;
        v31 = (const WCHAR *)lpNewFileName;
        if ( v52.m128i_i64[1] >= 8uLL )
          v31 = lpNewFileName[0];
        v32 = (const WCHAR *)&v57;
        if ( _mm_srli_si128(v30, 8).m128i_u64[0] >= 8 )
          v32 = v29;
        if ( CopyFileW(v32, v31, 1) )
        {
          std::wstring::_Tidy_deallocate((__int64)&v57);
          std::wstring::_Tidy_deallocate((__int64)lpExistingFileName);
          std::wstring::_Tidy_deallocate((__int64)v55);
          std::wstring::_Tidy_deallocate((__int64)lpNewFileName);
          std::wstring::_Tidy_deallocate((__int64)Src);
          result = 0LL;
        }
        else
        {
          LastError = GetLastError();
          v34 = LastError;
          if ( LastError > 0 )
            v34 = (unsigned __int16)LastError | 0x80070000;
          v35 = &v57;
          if ( v58.m128i_i64[1] >= 8uLL )
            v35 = (__int128 *)v57;
          *(_QWORD *)v44 = v35;
          *(_QWORD *)&v44[2] = v58.m128i_i64[0];
          v36 = (_QWORD *)Microsoft::Diagnostics::WideStringStream::operator<<(a5, (__int64)L"Failed to copy file: ");
          v45 = *(__m128i *)v44;
          v39 = Microsoft::Diagnostics::WideStringStream::AppendString(v36, (__int64)&v45, v37, v38);
          v40 = (_QWORD *)Microsoft::Diagnostics::WideStringStream::operator<<(v39, (__int64)L" With error: ");
          v41 = Microsoft::Diagnostics::WideStringStream::operator<<(v40, v34);
          Microsoft::Diagnostics::WideStringStream::operator<<(v41, (__int64)L"\r\n");
          std::wstring::_Tidy_deallocate((__int64)&v57);
          std::wstring::_Tidy_deallocate((__int64)lpExistingFileName);
          std::wstring::_Tidy_deallocate((__int64)v55);
          std::wstring::_Tidy_deallocate((__int64)lpNewFileName);
          std::wstring::_Tidy_deallocate((__int64)Src);
          v42 = (_QWORD *)Microsoft::Diagnostics::WideStringStream::operator<<(
                            a5,
                            (__int64)L"Could not get file for shutdown trace with hash:");
          v43 = Microsoft::Diagnostics::WideStringStream::operator<<(v42, *(_QWORD *)(a1 + 104));
          Microsoft::Diagnostics::WideStringStream::operator<<(v43, (__int64)L"\r\n");
          result = v34;
        }
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x3D,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getshutdowntraceaction.cpp",
          (const char *)(unsigned int)appended);
        std::wstring::_Tidy_deallocate((__int64)lpNewFileName);
        std::wstring::_Tidy_deallocate((__int64)Src);
        v19 = (_QWORD *)Microsoft::Diagnostics::WideStringStream::operator<<(
                          a5,
                          (__int64)L"Could not get file for shutdown trace with hash:");
        v20 = Microsoft::Diagnostics::WideStringStream::operator<<(v19, *(_QWORD *)(a1 + 104));
        Microsoft::Diagnostics::WideStringStream::operator<<(v20, (__int64)L"\r\n");
        result = v18;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x2F,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getshutdowntraceaction.cpp",
        (const char *)0x87C5100DLL);
      v7 = (_QWORD *)Microsoft::Diagnostics::WideStringStream::operator<<(
                       a5,
                       (__int64)L"Could not get file for shutdown trace with hash:");
      v8 = Microsoft::Diagnostics::WideStringStream::operator<<(v7, *(_QWORD *)(a1 + 104));
      Microsoft::Diagnostics::WideStringStream::operator<<(v8, (__int64)L"\r\n");
      result = 2277838861LL;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x52,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getshutdowntraceaction.cpp",
                           v9);
  }
  return result;
}
