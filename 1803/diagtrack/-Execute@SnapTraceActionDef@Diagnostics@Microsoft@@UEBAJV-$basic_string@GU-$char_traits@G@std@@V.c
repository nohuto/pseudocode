/*
 * XREFs of ?Execute@SnapTraceActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAVEscalationWorkItemState@IActionDef@23@PEBVScenarioInst@23@PEAVWideStringStream@23@@Z @ 0x1800171B0
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x180003BB0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x180003CC0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ??1?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ @ 0x180003DB0 (--1-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180005364 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     ?ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_NPEAX@Z @ 0x18000D334 (-ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@GU-$.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000D738 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _lambda_5f0a3bcbf9fe21d6867c8e234f488140_::operator() @ 0x1800170C8 (_lambda_5f0a3bcbf9fe21d6867c8e234f488140_--operator().c)
 *     ??0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003494C (--0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z @ 0x180035268 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1800368AC (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ??$ToUIntT@K@String@Utils@Diagnostics@Microsoft@@SAKAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18003947C (--$ToUIntT@K@String@Utils@Diagnostics@Microsoft@@SAKAEBV-$basic_string@GU-$char_traits@G@std@@V-.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_K@Z @ 0x180041318 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_K@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_N@Z @ 0x1800A84C8 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_N@Z.c)
 *     ?SnapSlotTrace@TraceManager@Diagnostics@Microsoft@@QEAAJVTraceSlotType@23@AEBU_GUID@@1AEB_KQEBG_KAEBUSnapTraceMetadata@23@@Z @ 0x1800C0B80 (-SnapSlotTrace@TraceManager@Diagnostics@Microsoft@@QEAAJVTraceSlotType@23@AEBU_GUID@@1AEB_KQEBG_.c)
 *     ?ExpandPropertyIdentifiers@ScenarioInst@Diagnostics@Microsoft@@QEBAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800F68F8 (-ExpandPropertyIdentifiers@ScenarioInst@Diagnostics@Microsoft@@QEBAJAEAV-$basic_string@GU-$char_.c)
 *     ?GenerateTraceSnapEvent@IActionDef@Diagnostics@Microsoft@@KAJAEBVScenarioInst@23@@Z @ 0x180108FB0 (-GenerateTraceSnapEvent@IActionDef@Diagnostics@Microsoft@@KAJAEBVScenarioInst@23@@Z.c)
 *     ?OnTraceSnapped@TraceManager@Diagnostics@Microsoft@@QEAAXVTraceSlotType@23@@Z @ 0x18013AA64 (-OnTraceSnapped@TraceManager@Diagnostics@Microsoft@@QEAAXVTraceSlotType@23@@Z.c)
 *     ?IsSlotOwned@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA_NAEB_K@Z @ 0x18013C75C (-IsSlotOwned@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA_NAEB_K@Z.c)
 */

// Hidden C++ exception states: #wind=5 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::SnapTraceActionDef::Execute(
        __int64 a1,
        unsigned __int64 *a2,
        __int64 a3,
        const struct Microsoft::Diagnostics::ScenarioInst *a4,
        Microsoft::Diagnostics::WideStringStream *a5)
{
  unsigned __int64 v9; // r8
  const unsigned __int16 *v10; // rdx
  Microsoft::Diagnostics::WideStringStream *v11; // rax
  Microsoft::Diagnostics::WideStringStream *v12; // rax
  unsigned __int64 v13; // r8
  Microsoft::Diagnostics::WideStringStream *appended; // rax
  Microsoft::Diagnostics::WideStringStream *v15; // rax
  Microsoft::Diagnostics::WideStringStream *v16; // rax
  int TraceSnapEvent; // eax
  void **v18; // rdx
  __int64 v19; // rdx
  DWORD v20; // edi
  unsigned int v21; // edi
  unsigned __int64 *v22; // rcx
  int v23; // eax
  __int64 v24; // rdx
  unsigned int v25; // edi
  unsigned int v26; // [rsp+20h] [rbp-118h]
  _FILETIME SystemTimeAsFileTime[2]; // [rsp+40h] [rbp-F8h] BYREF
  Microsoft::Diagnostics::WideStringStream *v28; // [rsp+50h] [rbp-E8h] BYREF
  __int128 v29; // [rsp+58h] [rbp-E0h] BYREF
  char v30; // [rsp+68h] [rbp-D0h]
  _QWORD v31[4]; // [rsp+70h] [rbp-C8h] BYREF
  unsigned __int64 v32[4]; // [rsp+90h] [rbp-A8h] BYREF
  void *Src[6]; // [rsp+B0h] [rbp-88h] BYREF
  unsigned __int64 v34[4]; // [rsp+E0h] [rbp-58h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+138h] [rbp+0h]

  v31[2] = -2LL;
  v31[3] = a2;
  v28 = a5;
  if ( !a4 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x5A,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\snaptraceaction.cpp",
      (const char *)0x80070057LL);
    std::wstring::~wstring(a2);
    return 2147942487LL;
  }
  v31[0] = *((_QWORD *)*(&xmmword_1802D6838 + 1) + 2);
  v31[1] = (char *)*(&xmmword_1802D6838 + 1) + 192;
  Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)Src);
  if ( *(_BYTE *)(a1 + 120) )
  {
    GetSystemTimeAsFileTime(SystemTimeAsFileTime);
    appended = Microsoft::Diagnostics::WideStringStream::AppendString(
                 (Microsoft::Diagnostics::WideStringStream *)Src,
                 L"%DiagtrackStorageRoot%\\LocalTraceStore\\",
                 0x27uLL);
    v15 = Microsoft::Diagnostics::WideStringStream::AppendString(appended, L"savedtrace_", 0xBuLL);
    v16 = (Microsoft::Diagnostics::WideStringStream *)Microsoft::Diagnostics::WideStringStream::operator<<(v15);
    Microsoft::Diagnostics::WideStringStream::AppendString(v16, L".etl", 4uLL);
  }
  else
  {
    v9 = a2[2];
    if ( !v9 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x62,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\snaptraceaction.cpp",
        (const char *)0x8007010BLL);
      std::wstring::~wstring((unsigned __int64 *)Src);
      std::wstring::~wstring(a2);
      return 2147942667LL;
    }
    v10 = (const unsigned __int16 *)a2;
    if ( a2[3] >= 8 )
      v10 = (const unsigned __int16 *)*a2;
    v11 = Microsoft::Diagnostics::WideStringStream::AppendString(
            (Microsoft::Diagnostics::WideStringStream *)Src,
            v10,
            v9);
    v12 = Microsoft::Diagnostics::WideStringStream::AppendString(v11, L"\\", 1uLL);
    v13 = -1LL;
    do
      ++v13;
    while ( Microsoft::Diagnostics::TraceSlot::k_traceSlotOutputNames[v13] );
    Microsoft::Diagnostics::WideStringStream::AppendString(
      v12,
      Microsoft::Diagnostics::TraceSlot::k_traceSlotOutputNames,
      v13);
  }
  SystemTimeAsFileTime[0] = (_FILETIME)&v28;
  SystemTimeAsFileTime[1] = (_FILETIME)v31;
  v29 = *(_OWORD *)&SystemTimeAsFileTime[0].dwLowDateTime;
  v30 = 1;
  if ( Microsoft::Diagnostics::TraceSlotSafeWrapper::IsSlotOwned(
         (Microsoft::Diagnostics::TraceSlotSafeWrapper *)v31,
         (const unsigned __int64 *)(a1 + 128)) )
  {
    TraceSnapEvent = Microsoft::Diagnostics::IActionDef::GenerateTraceSnapEvent(a4);
    if ( TraceSnapEvent < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        118LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\snaptraceaction.cpp",
        (const char *)(unsigned int)TraceSnapEvent);
    v18 = Src;
    if ( Src[3] >= (void *)8 )
      v18 = (void **)Src[0];
    std::wstring::wstring((char *)v32, v18);
    Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString((WCHAR *)v32, 1);
    v20 = 0;
    if ( *(_BYTE *)(a1 + 124) )
    {
      std::wstring::wstring((__int64)v34, a1 + 144);
      Microsoft::Diagnostics::ScenarioInst::ExpandPropertyIdentifiers(a4, v34);
      v20 = Microsoft::Diagnostics::Utils::String::ToUIntT<unsigned long>(v34);
      if ( !v20 )
      {
        v21 = wil::details::in1diag3::Return_Win32(
                retaddr,
                (void *)0x84,
                (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\snaptraceaction.cpp",
                (const char *)0x57,
                v26);
        std::wstring::~wstring(v34);
        std::wstring::~wstring(v32);
        v30 = 0;
        lambda_5f0a3bcbf9fe21d6867c8e234f488140_::operator()((__int64)&v29);
        std::wstring::~wstring((unsigned __int64 *)Src);
        std::wstring::~wstring(a2);
        return v21;
      }
      std::wstring::~wstring(v34);
    }
    LOWORD(SystemTimeAsFileTime[0].dwLowDateTime) = *(_WORD *)(a1 + 121);
    BYTE2(SystemTimeAsFileTime[0].dwLowDateTime) = *(_BYTE *)(a1 + 123);
    SystemTimeAsFileTime[0].dwHighDateTime = v20;
    v22 = v32;
    if ( v32[3] >= 8 )
      v22 = (unsigned __int64 *)v32[0];
    LOBYTE(v19) = 0;
    v23 = ((__int64 (__fastcall *)(_QWORD, __int64, __int64, char *, __int64, unsigned __int64 *, _QWORD, _FILETIME *))Microsoft::Diagnostics::TraceManager::SnapSlotTrace)(
            *(&xmmword_1802D6838 + 1),
            v19,
            a1 + 16,
            (char *)a4 + 4,
            a1 + 128,
            v22,
            *(_QWORD *)(a1 + 136),
            SystemTimeAsFileTime);
    v25 = v23;
    if ( v23 >= 0 )
    {
      LOBYTE(v24) = 0;
      Microsoft::Diagnostics::TraceManager::OnTraceSnapped(*(&xmmword_1802D6838 + 1), v24);
      std::wstring::~wstring(v32);
      v30 = 0;
      if ( v28 )
        Microsoft::Diagnostics::WideStringStream::operator<<(v28);
      std::wstring::~wstring((unsigned __int64 *)Src);
      std::wstring::~wstring(a2);
      return 0LL;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x95,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\snaptraceaction.cpp",
        (const char *)(unsigned int)v23);
      std::wstring::~wstring(v32);
      v30 = 0;
      lambda_5f0a3bcbf9fe21d6867c8e234f488140_::operator()((__int64)&v29);
      std::wstring::~wstring((unsigned __int64 *)Src);
      std::wstring::~wstring(a2);
      return v25;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x9C,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\snaptraceaction.cpp",
      (const char *)0x87C5100DLL);
    v30 = 0;
    lambda_5f0a3bcbf9fe21d6867c8e234f488140_::operator()((__int64)&v29);
    std::wstring::~wstring((unsigned __int64 *)Src);
    std::wstring::~wstring(a2);
    return 2277838861LL;
  }
}
