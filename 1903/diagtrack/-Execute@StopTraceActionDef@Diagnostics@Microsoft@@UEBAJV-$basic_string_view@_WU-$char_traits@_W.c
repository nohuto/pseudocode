/*
 * XREFs of ?Execute@StopTraceActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x18026C730
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180003EBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18000B450 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180023B60 (_guard_dispatch_icall_nop.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x180042458 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@UStreamManipulator@12@@Z @ 0x180042494 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@UStreamManipulator@12@@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@J@Z @ 0x180055950 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@J@Z.c)
 *     ?StopSlotTrace@TraceManager@Diagnostics@Microsoft@@QEAAJVTraceSlotType@23@AEBU_GUID@@1AEB_K@Z @ 0x1800DC274 (-StopSlotTrace@TraceManager@Diagnostics@Microsoft@@QEAAJVTraceSlotType@23@AEBU_GUID@@1AEB_K@Z.c)
 *     ?GetOwnerScenarioId@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA?AU_GUID@@XZ @ 0x18018E568 (-GetOwnerScenarioId@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA-AU_GUID@@XZ.c)
 */

__int64 __fastcall Microsoft::Diagnostics::StopTraceActionDef::Execute(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  struct _GUID *OwnerScenarioId; // rax
  const char *v8; // r9
  __int64 v9; // rcx
  Microsoft::Diagnostics::TraceManager *v10; // r14
  __int64 v11; // rax
  signed int v12; // ebx
  __int64 v13; // rax
  _WORD *v14; // rax
  _WORD *v15; // rax
  void *v16; // rax
  __int64 result; // rax
  struct _Mtx_internal_imp_t *v18; // [rsp+30h] [rbp-68h] BYREF
  char *v19; // [rsp+38h] [rbp-60h]
  __int64 v20; // [rsp+48h] [rbp-50h]
  struct _GUID v21; // [rsp+50h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]

  v20 = -2LL;
  v18 = (struct _Mtx_internal_imp_t *)*((_QWORD *)xmmword_180381290 + 2);
  v19 = (char *)xmmword_180381290 + 272;
  OwnerScenarioId = Microsoft::Diagnostics::TraceSlotSafeWrapper::GetOwnerScenarioId(&v18, &v21);
  v9 = *(_QWORD *)(a1 + 104) - *(_QWORD *)&OwnerScenarioId->Data1;
  if ( !v9 )
    v9 = *(_QWORD *)(a1 + 112) - *(_QWORD *)OwnerScenarioId->Data4;
  try
  {
    if ( v9 )
      goto LABEL_9;
    v10 = xmmword_180381290;
    v11 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a4 + 56) + 72LL))(*(_QWORD *)(a4 + 56));
    v12 = Microsoft::Diagnostics::TraceManager::StopSlotTrace((__int64)v10, 0, v11, a4 + 12, a1 + 120);
    if ( v12 < 0 )
    {
      LOBYTE(v21.Data1) = 1;
      *(unsigned int *)((char *)&v21.Data1 + 2) = 0x10000;
      v21.Data3 = 32;
      *(_QWORD *)v21.Data4 = 0LL;
      LOBYTE(v18) = 1;
      *(_DWORD *)((char *)&v18 + 2) = 0;
      HIWORD(v18) = 32;
      v19 = 0LL;
      v13 = Microsoft::Diagnostics::WideStringStream::operator<<(
              (void *)(a3 + 152),
              (__int64)L"Failed to stop alternative trace. Error: 0x");
      v14 = (_WORD *)Microsoft::Diagnostics::WideStringStream::operator<<(v13, (__int64)&v21);
      v15 = Microsoft::Diagnostics::WideStringStream::operator<<(v14, v12);
      v16 = (void *)Microsoft::Diagnostics::WideStringStream::operator<<((__int64)v15, (__int64)&v18);
      Microsoft::Diagnostics::WideStringStream::operator<<(v16, (__int64)L"\r\n");
    }
    else
    {
      Microsoft::Diagnostics::WideStringStream::operator<<(
        (void *)(a3 + 152),
        (__int64)L"Stopped alternative trace.\r\n");
    }
    if ( v12 >= 0 )
    {
LABEL_9:
      result = 0LL;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x5D,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\stoptraceaction.cpp",
        (const char *)(unsigned int)v12);
      result = (unsigned int)v12;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x62,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\stoptraceaction.cpp",
                           v8);
  }
  return result;
}
