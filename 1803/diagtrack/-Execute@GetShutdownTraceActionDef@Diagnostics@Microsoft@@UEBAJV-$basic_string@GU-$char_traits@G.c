/*
 * XREFs of ?Execute@GetShutdownTraceActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAVEscalationWorkItemState@IActionDef@23@PEBVScenarioInst@23@PEAVWideStringStream@23@@Z @ 0x180017A40
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x180003BB0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x180003CC0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ??1?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ @ 0x180003DB0 (--1-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180005364 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     ?ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_NPEAX@Z @ 0x18000D334 (-ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@GU-$.c)
 *     ??0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003494C (--0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z @ 0x180035268 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z.c)
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z @ 0x180037B84 (-append@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z @ 0x1800412A4 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_K@Z @ 0x180041318 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_K@Z.c)
 *     ?GetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEA_K@Z @ 0x18004E654 (-GetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEA_K@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@J@Z @ 0x1800517D4 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@J@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_N@Z @ 0x1800A84C8 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_N@Z.c)
 *     ?AppendPath@String@Utils@Diagnostics@Microsoft@@SAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV56@@Z @ 0x1800A8710 (-AppendPath@String@Utils@Diagnostics@Microsoft@@SAJAEAV-$basic_string@GU-$char_traits@G@std@@V-$.c)
 */

// Hidden C++ exception states: #wind=7 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::GetShutdownTraceActionDef::Execute(
        unsigned __int64 a1,
        void *a2,
        __int64 a3,
        __int64 a4,
        Microsoft::Diagnostics::WideStringStream *a5)
{
  Microsoft::Diagnostics::WideStringStream *v8; // rax
  Microsoft::Diagnostics::WideStringStream *v9; // rax
  Microsoft::Diagnostics::WideStringStream *appended; // rax
  Microsoft::Diagnostics::WideStringStream *v11; // rax
  Microsoft::Diagnostics::WideStringStream *v12; // rax
  Microsoft::Diagnostics::WideStringStream *v13; // rax
  int v14; // eax
  unsigned int v15; // edi
  Microsoft::Diagnostics::WideStringStream *v16; // rax
  Microsoft::Diagnostics::WideStringStream *v17; // rax
  const unsigned __int16 *v18; // rdx
  Microsoft::Diagnostics::WideStringStream *v19; // rax
  Microsoft::Diagnostics::WideStringStream *v20; // rax
  Microsoft::Diagnostics::WideStringStream *v21; // rax
  LPCWSTR v22; // xmm1_8
  __m128i v23; // xmm2
  const WCHAR *v24; // rdx
  unsigned __int16 **v25; // rcx
  signed int LastError; // eax
  const unsigned __int16 *v27; // rsi
  Microsoft::Diagnostics::WideStringStream *v28; // rax
  unsigned __int64 v29; // r8
  Microsoft::Diagnostics::WideStringStream *v30; // rax
  Microsoft::Diagnostics::WideStringStream *v31; // rax
  Microsoft::Diagnostics::WideStringStream *v32; // rax
  Microsoft::Diagnostics::WideStringStream *v33; // [rsp+20h] [rbp-118h] BYREF
  unsigned __int64 v34; // [rsp+28h] [rbp-110h] BYREF
  unsigned __int64 v35[2]; // [rsp+30h] [rbp-108h] BYREF
  __int64 v36; // [rsp+40h] [rbp-F8h]
  __int128 v37; // [rsp+48h] [rbp-F0h]
  char v38; // [rsp+58h] [rbp-E0h]
  void *v39; // [rsp+60h] [rbp-D8h]
  LPCWSTR lpNewFileName[4]; // [rsp+68h] [rbp-D0h] BYREF
  unsigned __int16 *v41[2]; // [rsp+88h] [rbp-B0h] BYREF
  __m128i v42; // [rsp+98h] [rbp-A0h]
  unsigned __int16 *v43[4]; // [rsp+A8h] [rbp-90h] BYREF
  unsigned __int64 Src[4]; // [rsp+C8h] [rbp-70h] BYREF
  LPCWSTR lpExistingFileName[2]; // [rsp+E8h] [rbp-50h] BYREF
  __m128i si128; // [rsp+F8h] [rbp-40h]
  wil::details::in1diag3 *retaddr; // [rsp+138h] [rbp+0h]

  v36 = -2LL;
  v39 = a2;
  v33 = a5;
  if ( !a4 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x2B,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getshutdowntraceaction.cpp",
      (const char *)0x80070057LL);
    std::wstring::~wstring((unsigned __int64 *)a2);
    return 2147942487LL;
  }
  v35[0] = (unsigned __int64)&v33;
  v35[1] = a1;
  v37 = *(_OWORD *)v35;
  v38 = 1;
  v34 = 0LL;
  Microsoft::Diagnostics::Utils::Registry::GetQword(
    HKEY_LOCAL_MACHINE,
    L"%DiagtrackRegistryRoot%\\TraceManager",
    L"ShutdownTraceHash",
    &v34);
  if ( v34 == *(_QWORD *)(a1 + 120) )
  {
    Microsoft::Diagnostics::Utils::Registry::GetQword(
      HKEY_LOCAL_MACHINE,
      L"%DiagtrackRegistryRoot%\\TraceManager",
      L"ShutdownTraceBootId",
      v35);
    if ( v33 )
    {
      appended = Microsoft::Diagnostics::WideStringStream::AppendString(
                   v33,
                   L"Found shutdown trace from from BootID: ",
                   0x27uLL);
      v11 = (Microsoft::Diagnostics::WideStringStream *)Microsoft::Diagnostics::WideStringStream::operator<<(appended);
      v12 = (Microsoft::Diagnostics::WideStringStream *)Microsoft::Diagnostics::WideStringStream::operator<<(v11);
      v13 = (Microsoft::Diagnostics::WideStringStream *)Microsoft::Diagnostics::WideStringStream::operator<<(v12);
      Microsoft::Diagnostics::WideStringStream::operator<<(v13);
    }
    std::wstring::wstring((char *)Src, L"DiagTrackAlternativeShutdownLogger");
    std::wstring::append(Src);
    std::wstring::wstring((__int64)lpNewFileName, (__int64)a2);
    v14 = Microsoft::Diagnostics::Utils::String::AppendPath(lpNewFileName, Src);
    v15 = v14;
    if ( v14 >= 0 )
    {
      Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString((WCHAR *)lpNewFileName, 1);
      std::wstring::wstring((char *)v43, L"%DiagtrackStorageRoot%\\ETLLogs\\ScenarioShutdownLogger");
      Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)lpExistingFileName);
      Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString((WCHAR *)v43, 1);
      v18 = (const unsigned __int16 *)v43;
      if ( v43[3] >= (unsigned __int16 *)8 )
        v18 = v43[0];
      v19 = Microsoft::Diagnostics::WideStringStream::AppendString(
              (Microsoft::Diagnostics::WideStringStream *)lpExistingFileName,
              v18,
              (unsigned __int64)v43[2]);
      v20 = Microsoft::Diagnostics::WideStringStream::AppendString(v19, L"\\", 1uLL);
      v21 = Microsoft::Diagnostics::WideStringStream::AppendString(v20, L"DiagTrackAlternativeShutdownLogger", 0x22uLL);
      Microsoft::Diagnostics::WideStringStream::AppendString(v21, L".etl", 4uLL);
      v22 = lpExistingFileName[0];
      *(_OWORD *)v41 = *(_OWORD *)lpExistingFileName;
      v23 = si128;
      v42 = si128;
      si128 = _mm_load_si128((const __m128i *)&_xmm);
      LOWORD(lpExistingFileName[0]) = 0;
      v24 = (const WCHAR *)lpNewFileName;
      if ( lpNewFileName[3] >= (LPCWSTR)8 )
        v24 = lpNewFileName[0];
      v25 = v41;
      if ( _mm_srli_si128(v23, 8).m128i_u64[0] >= 8 )
        v25 = (unsigned __int16 **)v22;
      if ( CopyFileW((LPCWSTR)v25, v24, 1) || !v33 )
      {
        std::wstring::~wstring((unsigned __int64 *)v41);
        std::wstring::~wstring((unsigned __int64 *)lpExistingFileName);
        std::wstring::~wstring((unsigned __int64 *)v43);
        std::wstring::~wstring((unsigned __int64 *)lpNewFileName);
        std::wstring::~wstring(Src);
        std::wstring::~wstring((unsigned __int64 *)a2);
        return 0LL;
      }
      LastError = GetLastError();
      v15 = LastError;
      if ( LastError > 0 )
        v15 = (unsigned __int16)LastError | 0x80070000;
      v27 = (const unsigned __int16 *)v41;
      if ( v42.m128i_i64[1] >= 8uLL )
        v27 = v41[0];
      v28 = Microsoft::Diagnostics::WideStringStream::AppendString(v33, L"Failed to copy file: ", 0x15uLL);
      v29 = -1LL;
      do
        ++v29;
      while ( v27[v29] );
      v30 = Microsoft::Diagnostics::WideStringStream::AppendString(v28, v27, v29);
      v31 = Microsoft::Diagnostics::WideStringStream::AppendString(v30, L" With error: ", 0xDuLL);
      v32 = (Microsoft::Diagnostics::WideStringStream *)Microsoft::Diagnostics::WideStringStream::operator<<(v31);
      Microsoft::Diagnostics::WideStringStream::operator<<(v32);
      std::wstring::~wstring((unsigned __int64 *)v41);
      std::wstring::~wstring((unsigned __int64 *)lpExistingFileName);
      std::wstring::~wstring((unsigned __int64 *)v43);
      std::wstring::~wstring((unsigned __int64 *)lpNewFileName);
      std::wstring::~wstring(Src);
      if ( v33 )
        goto LABEL_11;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x4E,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getshutdowntraceaction.cpp",
        (const char *)(unsigned int)v14);
      std::wstring::~wstring((unsigned __int64 *)lpNewFileName);
      std::wstring::~wstring(Src);
      if ( v33 )
      {
LABEL_11:
        v16 = Microsoft::Diagnostics::WideStringStream::AppendString(
                v33,
                L"Could not get file for shutdown trace with hash:",
                0x30uLL);
        v17 = (Microsoft::Diagnostics::WideStringStream *)Microsoft::Diagnostics::WideStringStream::operator<<(v16);
        Microsoft::Diagnostics::WideStringStream::operator<<(v17);
      }
    }
    std::wstring::~wstring((unsigned __int64 *)a2);
    return v15;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x3D,
    (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getshutdowntraceaction.cpp",
    (const char *)0x87C5100DLL);
  if ( v33 )
  {
    v8 = Microsoft::Diagnostics::WideStringStream::AppendString(
           v33,
           L"Could not get file for shutdown trace with hash:",
           0x30uLL);
    v9 = (Microsoft::Diagnostics::WideStringStream *)Microsoft::Diagnostics::WideStringStream::operator<<(v8);
    Microsoft::Diagnostics::WideStringStream::operator<<(v9);
  }
  std::wstring::~wstring((unsigned __int64 *)a2);
  return 2277838861LL;
}
