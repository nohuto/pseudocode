/*
 * XREFs of _lambda_5f0a3bcbf9fe21d6867c8e234f488140_::operator() @ 0x1800170C8
 * Callers:
 *     wil::details::ScopeExitFn__lambda_5f0a3bcbf9fe21d6867c8e234f488140___::_ScopeExitFn__lambda_5f0a3bcbf9fe21d6867c8e234f488140___ @ 0x1800170B0 (wil--details--ScopeExitFn__lambda_5f0a3bcbf9fe21d6867c8e234f488140___--_ScopeExitFn__lambda_5f0a.c)
 *     ?Execute@SnapTraceActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAVEscalationWorkItemState@IActionDef@23@PEBVScenarioInst@23@PEAVWideStringStream@23@@Z @ 0x1800171B0 (-Execute@SnapTraceActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string@GU-$char_traits@G@std@@V.c)
 * Callees:
 *     ??1?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ @ 0x180003DB0 (--1-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z @ 0x180035268 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_K@Z @ 0x180041318 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_K@Z.c)
 *     ?StringFromGuidW@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBU_GUID@@_N@Z @ 0x1800439FC (-StringFromGuidW@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@GU-$char_traits@G@std@@.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_N@Z @ 0x1800A84C8 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_N@Z.c)
 *     ?GetOwnerScenarioId@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA?AU_GUID@@XZ @ 0x18013C220 (-GetOwnerScenarioId@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA-AU_GUID@@XZ.c)
 *     ?GetOwnerTraceProfileHash@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA_KXZ @ 0x18013C2EC (-GetOwnerTraceProfileHash@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA_KXZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall lambda_5f0a3bcbf9fe21d6867c8e234f488140_::operator()(__int64 a1)
{
  struct _GUID *OwnerScenarioId; // rax
  __int64 v3; // r8
  __int64 v4; // rbx
  Microsoft::Diagnostics::WideStringStream *appended; // rax
  unsigned __int64 v6; // r8
  Microsoft::Diagnostics::WideStringStream *v7; // rbx
  Microsoft::Diagnostics::WideStringStream *v8; // rax
  Microsoft::Diagnostics::WideStringStream *v9; // rax
  struct _GUID v10; // [rsp+28h] [rbp-40h] BYREF
  unsigned __int64 v11[4]; // [rsp+38h] [rbp-30h] BYREF

  if ( **(_QWORD **)a1 )
  {
    OwnerScenarioId = Microsoft::Diagnostics::TraceSlotSafeWrapper::GetOwnerScenarioId(
                        *(Microsoft::Diagnostics::TraceSlotSafeWrapper **)(a1 + 8),
                        &v10);
    LOBYTE(v3) = 1;
    v4 = Microsoft::Diagnostics::Utils::String::StringFromGuidW(v11, OwnerScenarioId, v3);
    appended = Microsoft::Diagnostics::WideStringStream::AppendString(
                 **(Microsoft::Diagnostics::WideStringStream ***)a1,
                 L"Cannot snap trace, requested trace is not running. Trace is owned by: ",
                 0x46uLL);
    v6 = *(_QWORD *)(v4 + 16);
    if ( *(_QWORD *)(v4 + 24) >= 8uLL )
      v4 = *(_QWORD *)v4;
    v7 = Microsoft::Diagnostics::WideStringStream::AppendString(appended, (const unsigned __int16 *)v4, v6);
    Microsoft::Diagnostics::TraceSlotSafeWrapper::GetOwnerTraceProfileHash(*(Microsoft::Diagnostics::TraceSlotSafeWrapper **)(a1 + 8));
    v8 = (Microsoft::Diagnostics::WideStringStream *)Microsoft::Diagnostics::WideStringStream::operator<<(v7);
    v9 = (Microsoft::Diagnostics::WideStringStream *)Microsoft::Diagnostics::WideStringStream::operator<<(v8);
    Microsoft::Diagnostics::WideStringStream::operator<<(v9);
    std::wstring::~wstring(v11);
  }
}
