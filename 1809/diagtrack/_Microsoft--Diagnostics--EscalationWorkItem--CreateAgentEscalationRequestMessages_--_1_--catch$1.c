/*
 * XREFs of _Microsoft::Diagnostics::EscalationWorkItem::CreateAgentEscalationRequestMessages_::_1_::catch$113 @ 0x1801436E8
 * Callers:
 *     <none>
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013304 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ResultFromCaughtException@wil@@YAJXZ @ 0x180043A54 (-ResultFromCaughtException@wil@@YAJXZ.c)
 *     _TlgKeywordOn @ 0x180046A8C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046AB4 (_TlgWrite.c)
 *     ?erase@JsonBuilder@@QEAA?AVJsonIterator@@VJsonConstIterator@@@Z @ 0x1801EFFB8 (-erase@JsonBuilder@@QEAA-AVJsonIterator@@VJsonConstIterator@@@Z.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall Microsoft::Diagnostics::EscalationWorkItem::CreateAgentEscalationRequestMessages_::_1_::catch_113(
        wil *a1,
        __int64 a2)
{
  unsigned int v3; // edi
  const GUID *v4; // r9
  __int64 *v5; // rbx
  __int64 v6; // rdx
  const GUID *v7; // r8
  _QWORD *v8; // rcx

  v3 = wil::ResultFromCaughtException(a1);
  if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x8004uLL) )
  {
    v5 = *(__int64 **)(a2 + 72);
    v6 = *v5;
    v7 = *(const GUID **)(*v5 + 80);
    v8 = (_QWORD *)(*v5 + 64);
    if ( *(_QWORD *)(*v5 + 88) >= 8uLL )
      v8 = (_QWORD *)*v8;
    *(_QWORD *)(a2 + 432) = a2 + 456;
    *(_DWORD *)(a2 + 440) = 2;
    *(_DWORD *)(a2 + 444) = 0;
    *(_QWORD *)(a2 + 448) = v8;
    *(_DWORD *)(a2 + 456) = (_DWORD)v7;
    *(_DWORD *)(a2 + 460) = 0;
    *(_BYTE *)(a2 + 64) = *(_BYTE *)(v6 + 56);
    *(_QWORD *)(a2 + 464) = a2 + 64;
    *(_DWORD *)(a2 + 472) = 1;
    *(_DWORD *)(a2 + 476) = 0;
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802B45D7, v7, v4, 5u, (EVENT_DATA_DESCRIPTOR *)(a2 + 400));
  }
  else
  {
    v5 = *(__int64 **)(a2 + 72);
  }
  if ( !*(_BYTE *)(*v5 + 56) )
  {
    wil::details::in1diag3::Throw_Hr(
      *(wil::details::in1diag3 **)(a2 + 536),
      1565LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\escalationworkitem.cpp",
      (const char *)v3);
    __debugbreak();
  }
  *(_OWORD *)(a2 + 320) = *(_OWORD *)(a2 + 272);
  JsonBuilder::erase(*(_QWORD *)(a2 + 112), a2 + 304, a2 + 320);
  return &loc_1801435F4;
}
