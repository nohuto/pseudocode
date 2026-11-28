/*
 * XREFs of _lambda_95f2e7080cfaf84fb23dcedeb40c052d_::operator() @ 0x1800ADC74
 * Callers:
 *     wil::details::ScopeExitFn__lambda_95f2e7080cfaf84fb23dcedeb40c052d___::_ScopeExitFn__lambda_95f2e7080cfaf84fb23dcedeb40c052d___ @ 0x1800AD8B8 (wil--details--ScopeExitFn__lambda_95f2e7080cfaf84fb23dcedeb40c052d___--_ScopeExitFn__lambda_95f2.c)
 *     ?OnMessageReceived@Agent@Diagnostics@Microsoft@@UEAAJVAgentMessageType@23@AEAV?$shared_ptr@VIoRequest@Diagnostics@Microsoft@@@std@@@Z @ 0x1800AE140 (-OnMessageReceived@Agent@Diagnostics@Microsoft@@UEAAJVAgentMessageType@23@AEAV-$shared_ptr@VIoRe.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     _TlgWrite @ 0x180038CC4 (_TlgWrite.c)
 *     ?SetEvent@details@wil@@YAXPEAX@Z @ 0x18005B8D4 (-SetEvent@details@wil@@YAXPEAX@Z.c)
 */

void __fastcall lambda_95f2e7080cfaf84fb23dcedeb40c052d_::operator()(
        __int64 a1,
        void *a2,
        const GUID *a3,
        const GUID *a4)
{
  _BYTE pData[32]; // [rsp+30h] [rbp-38h] BYREF

  if ( (unsigned int)hProvider > 4 && (qword_1802D0100 & 0x8010) != 0 && (qword_1802D0108 & 0x8010) == qword_1802D0108 )
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18022E380, a3, a4, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
  wil::details::SetEvent(*(wil::details **)(*(_QWORD *)a1 + 128LL), a2);
}
