/*
 * XREFs of _lambda_ffd464d8cd4e4c0df9a59aed8bb01f8a_::operator() @ 0x180244DFC
 * Callers:
 *     wil::details::ScopeExitFn__lambda_ffd464d8cd4e4c0df9a59aed8bb01f8a___::_ScopeExitFn__lambda_ffd464d8cd4e4c0df9a59aed8bb01f8a___ @ 0x180244DDC (wil--details--ScopeExitFn__lambda_ffd464d8cd4e4c0df9a59aed8bb01f8a___--_ScopeExitFn__lambda_ffd4.c)
 *     ?Execute@SnapTraceActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@AEAVWideStringStream@23@@Z @ 0x180245050 (-Execute@SnapTraceActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string_view@_WU-$char_traits@_W.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003DE0C (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x180040E08 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180041900 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_K@Z @ 0x180052804 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_K@Z.c)
 *     ?StringFromGuidW@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBU_GUID@@_N@Z @ 0x180054D5C (-StringFromGuidW@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_traits@_W@std.c)
 *     ?GetOwnerScenarioId@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA?AU_GUID@@XZ @ 0x1801879B0 (-GetOwnerScenarioId@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA-AU_GUID@@XZ.c)
 *     ?GetOwnerTraceProfileHash@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA_KXZ @ 0x180187A84 (-GetOwnerTraceProfileHash@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA_KXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall lambda_ffd464d8cd4e4c0df9a59aed8bb01f8a_::operator()(__int64 a1)
{
  struct _GUID *OwnerScenarioId; // rdx
  _QWORD *v3; // rax
  _QWORD *v4; // rcx
  __int64 v5; // rax
  _QWORD *v6; // rax
  __int64 v7; // r8
  const char *v8; // r9
  _QWORD *appended; // rbx
  __int64 OwnerTraceProfileHash; // rdi
  _QWORD *v11; // rax
  _QWORD *v12; // rax
  _QWORD v14[3]; // [rsp+20h] [rbp-58h] BYREF
  struct _GUID v15; // [rsp+38h] [rbp-40h] BYREF
  _QWORD v16[4]; // [rsp+48h] [rbp-30h] BYREF

  v14[2] = -2LL;
  OwnerScenarioId = Microsoft::Diagnostics::TraceSlotSafeWrapper::GetOwnerScenarioId(
                      *(struct _Mtx_internal_imp_t ***)(a1 + 8),
                      &v15);
  v3 = Microsoft::Diagnostics::Utils::String::StringFromGuidW(v16, (__int64)OwnerScenarioId, 1u);
  v4 = v3;
  if ( v3[3] >= 8uLL )
    v4 = (_QWORD *)*v3;
  v5 = v3[2];
  v14[0] = v4;
  v14[1] = v5;
  v6 = (_QWORD *)Microsoft::Diagnostics::WideStringStream::operator<<(
                   *(void **)a1,
                   (__int64)L"Cannot snap trace, requested trace is not running. Trace is owned by: ");
  appended = Microsoft::Diagnostics::WideStringStream::AppendString(v6, (__int64)v14, v7, v8);
  OwnerTraceProfileHash = Microsoft::Diagnostics::TraceSlotSafeWrapper::GetOwnerTraceProfileHash(*(struct _Mtx_internal_imp_t ***)(a1 + 8));
  v11 = (_QWORD *)Microsoft::Diagnostics::WideStringStream::operator<<(appended, (__int64)L" with hash: ");
  v12 = Microsoft::Diagnostics::WideStringStream::operator<<(v11, OwnerTraceProfileHash);
  Microsoft::Diagnostics::WideStringStream::operator<<(v12, (__int64)L"\r\n");
  return std::wstring::_Tidy_deallocate((__int64)v16);
}
