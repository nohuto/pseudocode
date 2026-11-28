/*
 * XREFs of _lambda_e2cf16cd0c8ef223a4d826f19ae1f0a3_::operator() @ 0x1800E718C
 * Callers:
 *     wil::details::ThreadFailureCallbackFn__lambda_e2cf16cd0c8ef223a4d826f19ae1f0a3___::NotifyFailure @ 0x1800E7740 (wil--details--ThreadFailureCallbackFn__lambda_e2cf16cd0c8ef223a4d826f19ae1f0a3___--NotifyFailure.c)
 * Callees:
 *     _TlgWrite @ 0x180006168 (_TlgWrite.c)
 *     __security_check_cookie @ 0x1800899E0 (__security_check_cookie.c)
 *     _TlgCreateSz @ 0x1800DAD78 (_TlgCreateSz.c)
 */

char __fastcall lambda_e2cf16cd0c8ef223a4d826f19ae1f0a3_::operator()(__int64 a1, __int64 a2)
{
  __int64 v2; // rax
  const CHAR *v3; // rdx
  __int64 v4; // r9
  __int64 v5; // r9
  int v6; // r11d
  __int64 v7; // r10
  _BYTE pData[32]; // [rsp+30h] [rbp-78h] BYREF
  __int64 v10; // [rsp+50h] [rbp-58h]
  int v11; // [rsp+58h] [rbp-50h]
  int v12; // [rsp+5Ch] [rbp-4Ch]
  _BYTE v13[16]; // [rsp+60h] [rbp-48h] BYREF
  _BYTE v14[16]; // [rsp+70h] [rbp-38h] BYREF
  __int64 v15; // [rsp+80h] [rbp-28h]
  int v16; // [rsp+88h] [rbp-20h]
  int v17; // [rsp+8Ch] [rbp-1Ch]

  if ( hProvider > 5u )
  {
    v12 = 0;
    v2 = a2 + 4;
    v3 = *(const CHAR **)(a2 + 48);
    v10 = v2;
    v11 = 4;
    TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v13, v3);
    TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v14, *(LPCSTR *)(v4 + 40));
    v17 = 0;
    v15 = v5 + 56;
    v16 = v6;
    TlgWrite(
      (TraceLoggingHProvider)&hProvider,
      &unk_18023A145,
      (LPCGUID)(*(_QWORD *)v7 + 8LL),
      0LL,
      6u,
      (EVENT_DATA_DESCRIPTOR *)pData);
  }
  return 0;
}
