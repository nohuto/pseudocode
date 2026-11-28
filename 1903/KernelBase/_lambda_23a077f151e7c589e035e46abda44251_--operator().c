/*
 * XREFs of _lambda_23a077f151e7c589e035e46abda44251_::operator() @ 0x18008E3D4
 * Callers:
 *     wil::details::ThreadFailureCallbackFn__lambda_23a077f151e7c589e035e46abda44251___::NotifyFailure @ 0x18008ED00 (wil--details--ThreadFailureCallbackFn__lambda_23a077f151e7c589e035e46abda44251___--NotifyFailure.c)
 * Callees:
 *     _TlgWrite @ 0x180006168 (_TlgWrite.c)
 *     _TlgCreateWsz @ 0x180006E04 (_TlgCreateWsz.c)
 *     __security_check_cookie @ 0x1800899E0 (__security_check_cookie.c)
 *     ?Provider@StateManagerTelemetry@@SAQEBU_TlgProvider_t@@XZ @ 0x1800DA914 (-Provider@StateManagerTelemetry@@SAQEBU_TlgProvider_t@@XZ.c)
 */

char __fastcall lambda_23a077f151e7c589e035e46abda44251_::operator()(__int64 *a1, __int64 a2)
{
  const struct _TlgProvider_t *v4; // r10
  __int64 v5; // rax
  __int64 v6; // rcx
  TraceLoggingHProvider v7; // r10
  __int64 v9; // [rsp+30h] [rbp-88h] BYREF
  _BYTE pData[32]; // [rsp+40h] [rbp-78h] BYREF
  __int64 v11; // [rsp+60h] [rbp-58h]
  int v12; // [rsp+68h] [rbp-50h]
  int v13; // [rsp+6Ch] [rbp-4Ch]
  _BYTE v14[16]; // [rsp+70h] [rbp-48h] BYREF
  _BYTE v15[16]; // [rsp+80h] [rbp-38h] BYREF
  __int64 *v16; // [rsp+90h] [rbp-28h]
  int v17; // [rsp+98h] [rbp-20h]
  int v18; // [rsp+9Ch] [rbp-1Ch]

  v4 = StateManagerTelemetry::Provider();
  if ( *(_DWORD *)v4 > 5u
    && (*((_QWORD *)v4 + 2) & 0x400000000000LL) != 0
    && (*((_QWORD *)v4 + 3) & 0x400000000000LL) == *((_QWORD *)v4 + 3) )
  {
    v13 = 0;
    v11 = a2 + 4;
    v5 = *a1;
    v12 = 4;
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v14, *(LPCWSTR *)(*(_QWORD *)v5 + 16LL));
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v15, *(LPCWSTR *)(*(_QWORD *)*a1 + 24LL));
    v6 = **(_QWORD **)a1[1];
    v18 = 0;
    v16 = &v9;
    v9 = v6;
    v17 = 8;
    TlgWrite(v7, &unk_180239A84, 0LL, 0LL, 6u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  return 0;
}
