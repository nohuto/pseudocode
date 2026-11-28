/*
 * XREFs of _Microsoft::Diagnostics::EscalationWorkItem::SendEscalationRequestToAgent_::_1_::catch$23 @ 0x180025FD4
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000406C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18002E1A0 (_guard_dispatch_icall_nop.c)
 *     ?ResultFromCaughtException@wil@@YAJXZ @ 0x1800442A8 (-ResultFromCaughtException@wil@@YAJXZ.c)
 *     _TlgCreateWsz @ 0x180046B88 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x180046C5C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046C84 (_TlgWrite.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall Microsoft::Diagnostics::EscalationWorkItem::SendEscalationRequestToAgent_::_1_::catch_23(
        wil *a1,
        __int64 a2)
{
  unsigned int v3; // eax
  unsigned __int64 v4; // r9
  const WCHAR *v5; // rdx
  __int64 v6; // rbx
  __int64 v7; // rbx
  LPCGUID v8; // r8
  LPCGUID v9; // r9

  v3 = wil::ResultFromCaughtException(a1);
  v4 = v3;
  *(_DWORD *)(a2 + 56) = v3;
  if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x8004uLL) )
  {
    v5 = *(const WCHAR **)(a2 + 72);
    if ( *((_QWORD *)v5 + 3) >= 8uLL )
      v5 = *(const WCHAR **)v5;
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)(a2 + 464), v5);
    v6 = *(_QWORD *)(a2 + 80);
    *(_QWORD *)(a2 + 480) = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(v6 + 8) + 72LL))(*(_QWORD *)(v6 + 8));
    *(_DWORD *)(a2 + 488) = 16;
    *(_DWORD *)(a2 + 492) = 0;
    *(_QWORD *)(a2 + 496) = *(_QWORD *)(v6 + 600) + 12LL;
    *(_DWORD *)(a2 + 504) = 16;
    *(_DWORD *)(a2 + 508) = 0;
    v7 = *(_QWORD *)(a2 + 64);
    *(_QWORD *)(a2 + 512) = v7 + 40;
    *(_DWORD *)(a2 + 520) = 1;
    *(_DWORD *)(a2 + 524) = 0;
    *(_QWORD *)(a2 + 528) = a2 + 56;
    *(_DWORD *)(a2 + 536) = 4;
    *(_DWORD *)(a2 + 540) = 0;
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802E30CF, v8, v9, 7u, (EVENT_DATA_DESCRIPTOR *)(a2 + 432));
    v4 = *(unsigned int *)(a2 + 56);
  }
  else
  {
    v7 = *(_QWORD *)(a2 + 64);
  }
  if ( *(_BYTE *)(v7 + 40) )
    return &loc_180025F1D;
  *(_DWORD *)(a2 + 48) = v4;
  if ( (v4 & 0x80000000) != 0LL )
    wil::details::in1diag3::Return_Hr(
      *(wil::details::in1diag3 **)(a2 + 696),
      (void *)0x728,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\escalationworkitem.cpp",
      (const char *)v4);
  return &loc_180025F17;
}
