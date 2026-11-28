/*
 * XREFs of ?Execute@StopTraceActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x18028F210
 * Callers:
 *     <none>
 * Callees:
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@J@Z @ 0x18002A7F4 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@J@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x18002C320 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800530C8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@UStreamManipulator@12@@Z @ 0x18010F4C8 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@UStreamManipulator@12@@Z.c)
 *     __security_check_cookie @ 0x180154900 (__security_check_cookie.c)
 *     ?StopSlotTrace@TraceManager@Diagnostics@Microsoft@@QEAAJVTraceSlotType@23@AEBU_GUID@@1AEB_K@Z @ 0x1801CF370 (-StopSlotTrace@TraceManager@Diagnostics@Microsoft@@QEAAJVTraceSlotType@23@AEBU_GUID@@1AEB_K@Z.c)
 *     ?GetOwnerScenarioId@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA?AU_GUID@@XZ @ 0x180213EDC (-GetOwnerScenarioId@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA-AU_GUID@@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x1802A89D0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::StopTraceActionDef::Execute(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  struct _GUID *OwnerScenarioId; // rax
  __int64 v8; // rcx
  __int64 v9; // rsi
  __int64 v10; // rax
  int v11; // ebx
  unsigned __int64 *v12; // rcx
  unsigned __int64 *v13; // rax
  _WORD *v14; // rax
  __int64 v15; // r8
  void *v16; // rax
  unsigned __int64 *v17; // rax
  struct _Mtx_internal_imp_t *v19; // [rsp+30h] [rbp-68h] BYREF
  char *v20; // [rsp+38h] [rbp-60h]
  struct _GUID v21; // [rsp+50h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]

  v19 = (struct _Mtx_internal_imp_t *)*((_QWORD *)*(&xmmword_180385A10 + 1) + 2);
  v20 = (char *)*(&xmmword_180385A10 + 1) + 272;
  OwnerScenarioId = Microsoft::Diagnostics::TraceSlotSafeWrapper::GetOwnerScenarioId(&v19, &v21);
  v8 = *(_QWORD *)(a1 + 104) - *(_QWORD *)&OwnerScenarioId->Data1;
  if ( !v8 )
    v8 = *(_QWORD *)(a1 + 112) - *(_QWORD *)OwnerScenarioId->Data4;
  if ( v8 )
    return 0LL;
  v9 = (__int64)*(&xmmword_180385A10 + 1);
  v10 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a4 + 56) + 72LL))(*(_QWORD *)(a4 + 56));
  v11 = Microsoft::Diagnostics::TraceManager::StopSlotTrace(v9, 0, v10, a4 + 12, a1 + 120);
  v12 = (unsigned __int64 *)(a3 + 152);
  if ( v11 < 0 )
  {
    LOBYTE(v21.Data1) = 1;
    *(unsigned int *)((char *)&v21.Data1 + 2) = 0x10000;
    v21.Data3 = 32;
    *(_QWORD *)v21.Data4 = 0LL;
    LOBYTE(v19) = 1;
    *(_DWORD *)((char *)&v19 + 2) = 0;
    HIWORD(v19) = 32;
    v20 = 0LL;
    v13 = Microsoft::Diagnostics::WideStringStream::operator<<(v12, L"Failed to stop alternative trace. Error: 0x");
    v14 = (_WORD *)Microsoft::Diagnostics::WideStringStream::operator<<((__int64)v13, (__int64)&v21);
    v16 = Microsoft::Diagnostics::WideStringStream::operator<<(v14, (unsigned int)v11, v15);
    v17 = (unsigned __int64 *)Microsoft::Diagnostics::WideStringStream::operator<<((__int64)v16, (__int64)&v19);
    Microsoft::Diagnostics::WideStringStream::operator<<(v17, L"\r\n");
  }
  else
  {
    Microsoft::Diagnostics::WideStringStream::operator<<(v12, L"Stopped alternative trace.\r\n");
  }
  if ( v11 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x5D,
    (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\stoptraceaction.cpp",
    (const char *)(unsigned int)v11);
  return (unsigned int)v11;
}
