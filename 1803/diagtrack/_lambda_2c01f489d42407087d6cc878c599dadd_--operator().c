/*
 * XREFs of _lambda_2c01f489d42407087d6cc878c599dadd_::operator() @ 0x1801638AC
 * Callers:
 *     wil::details::ScopeExitFn__lambda_2c01f489d42407087d6cc878c599dadd___::_ScopeExitFn__lambda_2c01f489d42407087d6cc878c599dadd___ @ 0x180163628 (wil--details--ScopeExitFn__lambda_2c01f489d42407087d6cc878c599dadd___--_ScopeExitFn__lambda_2c01.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     _TlgWrite @ 0x180038CC4 (_TlgWrite.c)
 *     ?SetEvent@details@wil@@YAXPEAX@Z @ 0x18005B8D4 (-SetEvent@details@wil@@YAXPEAX@Z.c)
 */

void __fastcall lambda_2c01f489d42407087d6cc878c599dadd_::operator()(
        __int64 a1,
        void *a2,
        const GUID *a3,
        const GUID *a4)
{
  _BYTE pData[32]; // [rsp+30h] [rbp-38h] BYREF

  if ( (unsigned int)hProvider > 4 && (qword_1802D0100 & 0x8000) != 0 && (qword_1802D0108 & 0x8000) == qword_1802D0108 )
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_180236C8B, a3, a4, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
  wil::details::SetEvent(*(wil::details **)(*(_QWORD *)a1 + 408LL), a2);
}
