/*
 * XREFs of ?Execute@StopTraceActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@AEAVWideStringStream@23@@Z @ 0x180248C60
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180003B9C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18002C400 (_guard_dispatch_icall_nop.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x180040E08 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@UStreamManipulator@12@@Z @ 0x1800527C8 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@UStreamManipulator@12@@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@J@Z @ 0x180064C4C (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@J@Z.c)
 *     ?StopSlotTrace@TraceManager@Diagnostics@Microsoft@@QEAAJVTraceSlotType@23@AEBU_GUID@@1AEB_K@Z @ 0x1800E9334 (-StopSlotTrace@TraceManager@Diagnostics@Microsoft@@QEAAJVTraceSlotType@23@AEBU_GUID@@1AEB_K@Z.c)
 *     ?GetOwnerScenarioId@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA?AU_GUID@@XZ @ 0x1801879B0 (-GetOwnerScenarioId@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA-AU_GUID@@XZ.c)
 */

__int64 __fastcall Microsoft::Diagnostics::StopTraceActionDef::Execute(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        void *a5)
{
  struct _GUID *OwnerScenarioId; // rax
  const char *v8; // r9
  __int64 v9; // rcx
  __int64 v10; // rax
  signed int v11; // ebx
  __int64 v12; // rax
  _QWORD *v13; // rax
  _QWORD *v14; // rax
  __int64 result; // rax
  struct _Mtx_internal_imp_t *v16; // [rsp+30h] [rbp-58h] BYREF
  char *v17; // [rsp+38h] [rbp-50h]
  __int64 v18; // [rsp+48h] [rbp-40h]
  struct _GUID v19; // [rsp+50h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  v18 = -2LL;
  v16 = (struct _Mtx_internal_imp_t *)*((_QWORD *)xmmword_180344FA0 + 2);
  v17 = (char *)xmmword_180344FA0 + 272;
  OwnerScenarioId = Microsoft::Diagnostics::TraceSlotSafeWrapper::GetOwnerScenarioId(&v16, &v19);
  v9 = *(_QWORD *)(a1 + 104) - *(_QWORD *)&OwnerScenarioId->Data1;
  if ( !v9 )
    v9 = *(_QWORD *)(a1 + 112) - *(_QWORD *)OwnerScenarioId->Data4;
  try
  {
    if ( v9 )
      goto LABEL_9;
    v10 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a4 + 56) + 72LL))(*(_QWORD *)(a4 + 56));
    v11 = Microsoft::Diagnostics::TraceManager::StopSlotTrace((__int64)xmmword_180344FA0, 0, v10, a4 + 12, a1 + 120);
    if ( v11 < 0 )
    {
      LOBYTE(v16) = 1;
      *(_DWORD *)((char *)&v16 + 2) = 0x10000;
      HIWORD(v16) = 32;
      v17 = 0LL;
      v12 = Microsoft::Diagnostics::WideStringStream::operator<<(
              a5,
              (__int64)L"Failed to stop alternative trace. Error: 0x");
      v13 = (_QWORD *)Microsoft::Diagnostics::WideStringStream::operator<<(v12, (__int64)&v16);
      v14 = Microsoft::Diagnostics::WideStringStream::operator<<(v13, v11);
      Microsoft::Diagnostics::WideStringStream::operator<<(v14, (__int64)L"\r\n");
    }
    else
    {
      Microsoft::Diagnostics::WideStringStream::operator<<(a5, (__int64)L"Stopped alternative trace.\r\n");
    }
    if ( v11 >= 0 )
    {
LABEL_9:
      result = 0LL;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x5F,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\stoptraceaction.cpp",
        (const char *)(unsigned int)v11);
      result = (unsigned int)v11;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x64,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\stoptraceaction.cpp",
                           v8);
  }
  return result;
}
