/*
 * XREFs of ?Execute@StartTraceActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAVEscalationWorkItemState@IActionDef@23@PEBVScenarioInst@23@PEAVWideStringStream@23@@Z @ 0x1800176D0
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x180003BB0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??1?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ @ 0x180003DB0 (--1-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@XZ.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180003F3C (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180005364 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     ??$ToUIntT@K@String@Utils@Diagnostics@Microsoft@@SAKAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18003947C (--$ToUIntT@K@String@Utils@Diagnostics@Microsoft@@SAKAEBV-$basic_string@GU-$char_traits@G@std@@V-.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x1800396D0 (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_N@Z @ 0x1800A84C8 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_N@Z.c)
 *     ?StartSlotTrace@TraceManager@Diagnostics@Microsoft@@QEAAJVTraceSlotType@23@AEBU_GUID@@1AEB_KAEBUStartTraceMetadata@23@@Z @ 0x1800C1808 (-StartSlotTrace@TraceManager@Diagnostics@Microsoft@@QEAAJVTraceSlotType@23@AEBU_GUID@@1AEB_KAEBU.c)
 *     ?ExpandPropertyIdentifiers@ScenarioInst@Diagnostics@Microsoft@@QEBAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800F68F8 (-ExpandPropertyIdentifiers@ScenarioInst@Diagnostics@Microsoft@@QEBAJAEAV-$basic_string@GU-$char_.c)
 *     ?ExecuteForAgent@StartTraceActionDef@Diagnostics@Microsoft@@AEBAJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEBVScenarioInst@23@PEAVWideStringStream@23@@Z @ 0x1801D8D00 (-ExecuteForAgent@StartTraceActionDef@Diagnostics@Microsoft@@AEBAJV-$basic_string@GU-$char_traits.c)
 *     ?MakeOnDemand@HeapSnapshotMetadata@Diagnostics@Microsoft@@SA?AU123@K@Z @ 0x1801D95A8 (-MakeOnDemand@HeapSnapshotMetadata@Diagnostics@Microsoft@@SA-AU123@K@Z.c)
 *     ?MakeOnDemand@HeapSnapshotMetadata@Diagnostics@Microsoft@@SA?AU123@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1801D963C (-MakeOnDemand@HeapSnapshotMetadata@Diagnostics@Microsoft@@SA-AU123@V-$basic_string@GU-$char_trai.c)
 */

// Hidden C++ exception states: #wind=3 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::StartTraceActionDef::Execute(
        __int64 a1,
        unsigned __int64 *a2,
        __int64 a3,
        __int64 a4,
        Microsoft::Diagnostics::WideStringStream *a5)
{
  unsigned __int64 *v6; // rdi
  __int64 v9; // rax
  unsigned int v10; // ebx
  __m128i si128; // xmm0
  __int64 v12; // rax
  __int64 v13; // rax
  unsigned int v14; // eax
  int started; // eax
  unsigned int v16; // ebx
  _BYTE v17[8]; // [rsp+38h] [rbp-E0h] BYREF
  __int16 *v18; // [rsp+40h] [rbp-D8h]
  __int64 v19; // [rsp+48h] [rbp-D0h]
  _BYTE v20[32]; // [rsp+50h] [rbp-C8h] BYREF
  void *v21; // [rsp+70h] [rbp-A8h]
  __int16 v22; // [rsp+78h] [rbp-A0h] BYREF
  int v23; // [rsp+7Ch] [rbp-9Ch]
  _OWORD v24[2]; // [rsp+80h] [rbp-98h] BYREF
  unsigned __int64 v25[2]; // [rsp+A0h] [rbp-78h] BYREF
  __m128i v26; // [rsp+B0h] [rbp-68h]
  _BYTE v27[8]; // [rsp+C0h] [rbp-58h] BYREF
  unsigned __int64 v28[4]; // [rsp+C8h] [rbp-50h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+118h] [rbp+0h]

  v19 = -2LL;
  v6 = a2;
  v21 = a2;
  if ( !a4 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x9E,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\starttraceaction.cpp",
      (const char *)0x80070057LL);
    std::wstring::~wstring(v6);
    return 2147942487LL;
  }
  if ( *(_BYTE *)(a1 + 32) == 1 )
  {
    v9 = std::wstring::wstring((__int64)v25, (__int64)a2);
    v10 = Microsoft::Diagnostics::StartTraceActionDef::ExecuteForAgent(a1, v9, a4, a5);
    std::wstring::~wstring(v6);
    return v10;
  }
  v18 = 0LL;
  v17[0] = *(_BYTE *)(a1 + 139);
  v22 = -1;
  v23 = 0;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  v24[1] = si128;
  LOWORD(v24[0]) = 0;
  if ( *(_BYTE *)(a1 + 140) )
  {
    v26 = si128;
    LOWORD(v25[0]) = 0;
    if ( *(_BYTE *)(a1 + 142) && !*(_WORD *)(a1 + 144) )
    {
      if ( *(_QWORD *)(a1 + 200) )
      {
        v12 = std::wstring::wstring((__int64)v20, a1 + 184);
        v13 = Microsoft::Diagnostics::HeapSnapshotMetadata::MakeOnDemand(v27, v12);
      }
      else
      {
        std::wstring::operator=(v25, a1 + 152);
        Microsoft::Diagnostics::ScenarioInst::ExpandPropertyIdentifiers(a4, v25);
        v14 = Microsoft::Diagnostics::Utils::String::ToUIntT<unsigned long>(v25);
        if ( !v14 )
        {
          std::wstring::~wstring(v25);
          std::wstring::~wstring((unsigned __int64 *)v24);
          std::wstring::~wstring(v6);
          return 87LL;
        }
        v13 = Microsoft::Diagnostics::HeapSnapshotMetadata::MakeOnDemand(v27, v14);
      }
      v22 = *(_WORD *)v13;
      v23 = *(_DWORD *)(v13 + 4);
      std::wstring::operator=(v24, v13 + 8);
      std::wstring::~wstring(v28);
      v18 = &v22;
    }
    std::wstring::~wstring(v25);
  }
  LOBYTE(a2) = 0;
  started = Microsoft::Diagnostics::TraceManager::StartSlotTrace(
              *(&xmmword_1802D6838 + 1),
              a2,
              a1 + 16,
              a4 + 4,
              a1 + 120,
              v17);
  v16 = started;
  if ( started >= 0 )
  {
    if ( a5 )
      Microsoft::Diagnostics::WideStringStream::operator<<(a5);
    std::wstring::~wstring((unsigned __int64 *)v24);
    std::wstring::~wstring(v6);
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xCA,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\starttraceaction.cpp",
      (const char *)(unsigned int)started);
    std::wstring::~wstring((unsigned __int64 *)v24);
    std::wstring::~wstring(v6);
    return v16;
  }
}
