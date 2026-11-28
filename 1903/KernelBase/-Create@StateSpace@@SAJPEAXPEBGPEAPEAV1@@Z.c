/*
 * XREFs of ?Create@StateSpace@@SAJPEAXPEBGPEAPEAV1@@Z @ 0x180045310
 * Callers:
 *     ?Create@StateSpace@@SAJPEAPEAV1@@Z @ 0x180061974 (-Create@StateSpace@@SAJPEAPEAV1@@Z.c)
 *     _lambda_449c7b7cbc43207da7fda86d7a5f7c73_::operator() @ 0x18008D34C (_lambda_449c7b7cbc43207da7fda86d7a5f7c73_--operator().c)
 * Callees:
 *     _TlgWrite @ 0x180006168 (_TlgWrite.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000AFF0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _TlgKeywordOn @ 0x18000C450 (_TlgKeywordOn.c)
 *     ??1StringBuffer@Common@@QEAA@XZ @ 0x18004542C (--1StringBuffer@Common@@QEAA@XZ.c)
 *     ?Create@StateSpace@@SAJPEBG0PEAPEAV1@@Z @ 0x18004544C (-Create@StateSpace@@SAJPEBG0PEAPEAV1@@Z.c)
 *     __security_check_cookie @ 0x1800899E0 (__security_check_cookie.c)
 *     _lambda_8cc9ce68d3f510cd5d29ff958c73a25a_::operator() @ 0x18008F80C (_lambda_8cc9ce68d3f510cd5d29ff958c73a25a_--operator().c)
 *     ?Provider@StateManagerTelemetry@@SAQEBU_TlgProvider_t@@XZ @ 0x1800DA914 (-Provider@StateManagerTelemetry@@SAQEBU_TlgProvider_t@@XZ.c)
 *     ?_TlgCreateAuto@@YAXPEAU_EVENT_DATA_DESCRIPTOR@@PEBG@Z @ 0x1800DAD1C (-_TlgCreateAuto@@YAXPEAU_EVENT_DATA_DESCRIPTOR@@PEBG@Z.c)
 */

__int64 __fastcall StateSpace::Create(void *a1, const unsigned __int16 *a2, struct StateSpace **a3)
{
  const struct _TlgProvider_t *v5; // rax
  TraceLoggingHProvider v6; // r10
  unsigned int v7; // ebx
  unsigned __int64 v8; // r9
  __int64 v9; // rdx
  int v10; // eax
  int v12; // [rsp+30h] [rbp-39h] BYREF
  __int64 v13; // [rsp+38h] [rbp-31h] BYREF
  unsigned __int16 *v14; // [rsp+40h] [rbp-29h]
  int v15; // [rsp+48h] [rbp-21h]
  _QWORD v16[2]; // [rsp+50h] [rbp-19h] BYREF
  _BYTE pData[32]; // [rsp+60h] [rbp-9h] BYREF
  _BYTE v18[16]; // [rsp+80h] [rbp+17h] BYREF
  int *v19; // [rsp+90h] [rbp+27h]
  int v20; // [rsp+98h] [rbp+2Fh]
  int v21; // [rsp+9Ch] [rbp+33h]
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+5Fh]
  void *v23; // [rsp+D0h] [rbp+67h] BYREF

  v23 = a1;
  v15 = 0;
  v13 = 0LL;
  v14 = 0LL;
  v16[0] = &v23;
  v16[1] = &v13;
  v12 = lambda_8cc9ce68d3f510cd5d29ff958c73a25a_::operator()(v16);
  if ( v12 >= 0 )
  {
    v10 = StateSpace::Create(v14, a2, a3);
    v7 = v10;
    if ( v10 >= 0 )
    {
      v7 = 0;
      goto LABEL_11;
    }
    v8 = (unsigned int)v10;
    v9 = 150LL;
    goto LABEL_9;
  }
  v5 = StateManagerTelemetry::Provider();
  if ( *(_DWORD *)v5 > 5u && TlgKeywordOn(v5, 0LL) )
  {
    _TlgCreateAuto((PEVENT_DATA_DESCRIPTOR)v18, a2);
    v21 = 0;
    v19 = &v12;
    v20 = 4;
    TlgWrite(v6, &unk_180239FEF, 0LL, 0LL, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  v7 = v12;
  if ( v12 < 0 )
  {
    v8 = (unsigned int)v12;
    v9 = 147LL;
LABEL_9:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v9,
      (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
      (const char *)v8);
  }
LABEL_11:
  Common::StringBuffer::~StringBuffer((Common::StringBuffer *)&v13);
  return v7;
}
