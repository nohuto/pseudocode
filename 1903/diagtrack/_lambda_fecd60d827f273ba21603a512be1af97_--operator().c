/*
 * XREFs of _lambda_fecd60d827f273ba21603a512be1af97_::operator() @ 0x180268714
 * Callers:
 *     wil::details::lambda_call__lambda_fecd60d827f273ba21603a512be1af97___::_lambda_call__lambda_fecd60d827f273ba21603a512be1af97___ @ 0x1802686F4 (wil--details--lambda_call__lambda_fecd60d827f273ba21603a512be1af97___--_lambda_call__lambda_fecd.c)
 *     ?Execute@SnapTraceActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x180268960 (-Execute@SnapTraceActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string_view@_WU-$char_traits@_W.c)
 *     ?Execute@SnapFileBackedTraceActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x18026F960 (-Execute@SnapFileBackedTraceActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string_view@_WU-$char.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B450 (__security_check_cookie.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x1800350BC (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x180042458 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_K@Z @ 0x1800424F4 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_K@Z.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800427D8 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
 *     ?StringFromGuidW@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBU_GUID@@_N@Z @ 0x180045570 (-StringFromGuidW@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_traits@_W@std.c)
 *     ?GetOwnerScenarioId@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA?AU_GUID@@XZ @ 0x18018E568 (-GetOwnerScenarioId@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA-AU_GUID@@XZ.c)
 *     ?GetOwnerTraceProfileHash@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA_KXZ @ 0x18018E63C (-GetOwnerTraceProfileHash@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA_KXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall lambda_fecd60d827f273ba21603a512be1af97_::operator()(struct _Mtx_internal_imp_t ***a1)
{
  _QWORD *v2; // rbx
  struct _GUID *OwnerScenarioId; // rax
  _QWORD *v4; // rax
  __int64 v5; // r8
  const char *v6; // r9
  _QWORD *v7; // rcx
  __int64 v8; // rax
  _QWORD *appended; // rax
  _WORD *v10; // rbx
  __int64 OwnerTraceProfileHash; // rax
  _WORD *v12; // rax
  _QWORD v14[3]; // [rsp+20h] [rbp-58h] BYREF
  struct _GUID v15; // [rsp+38h] [rbp-40h] BYREF
  _QWORD v16[4]; // [rsp+48h] [rbp-30h] BYREF

  v14[2] = -2LL;
  v2 = (_QWORD *)Microsoft::Diagnostics::WideStringStream::operator<<(
                   *a1 + 19,
                   (__int64)L"Cannot snap trace, requested trace is not running. Trace is owned by: ");
  OwnerScenarioId = Microsoft::Diagnostics::TraceSlotSafeWrapper::GetOwnerScenarioId(a1[1], &v15);
  v4 = Microsoft::Diagnostics::Utils::String::StringFromGuidW(v16, (__int64)OwnerScenarioId, 1u);
  v7 = v4;
  if ( v4[3] >= 8uLL )
    v7 = (_QWORD *)*v4;
  v8 = v4[2];
  v14[0] = v7;
  v14[1] = v8;
  appended = Microsoft::Diagnostics::WideStringStream::AppendString(v2, (__int64)v14, v5, v6);
  v10 = (_WORD *)Microsoft::Diagnostics::WideStringStream::operator<<(appended, (__int64)L" with hash: ");
  OwnerTraceProfileHash = Microsoft::Diagnostics::TraceSlotSafeWrapper::GetOwnerTraceProfileHash(a1[1]);
  v12 = Microsoft::Diagnostics::WideStringStream::operator<<(v10, OwnerTraceProfileHash);
  Microsoft::Diagnostics::WideStringStream::operator<<(v12, (__int64)L"\r\n");
  return std::wstring::_Tidy_deallocate((__int64)v16);
}
