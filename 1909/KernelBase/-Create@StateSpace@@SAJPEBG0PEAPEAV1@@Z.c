/*
 * XREFs of ?Create@StateSpace@@SAJPEBG0PEAPEAV1@@Z @ 0x180045490
 * Callers:
 *     ?Create@StateSpace@@SAJPEAXPEBGPEAPEAV1@@Z @ 0x180045354 (-Create@StateSpace@@SAJPEAXPEBGPEAPEAV1@@Z.c)
 *     ?CreateWithSid@StateSpace@@SAJPEAXPEBGPEAPEAV1@@Z @ 0x18007C7C0 (-CreateWithSid@StateSpace@@SAJPEAXPEBGPEAPEAV1@@Z.c)
 *     _lambda_f19b6cf5df6e37e0d0efcf19544da69d_::operator() @ 0x18008EA00 (_lambda_f19b6cf5df6e37e0d0efcf19544da69d_--operator().c)
 * Callees:
 *     _TlgWrite @ 0x180006168 (_TlgWrite.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000AFE0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?get@?$static_lazy@VStateManagerTelemetry@@@details@wil@@QEAAPEAVStateManagerTelemetry@@P6AXXZ@Z @ 0x18000C1B8 (-get@-$static_lazy@VStateManagerTelemetry@@@details@wil@@QEAAPEAVStateManagerTelemetry@@P6AXXZ@Z.c)
 *     ??_GStateSpace@@QEAAPEAXI@Z @ 0x1800712B8 (--_GStateSpace@@QEAAPEAXI@Z.c)
 *     __security_check_cookie @ 0x18008A2C0 (__security_check_cookie.c)
 *     _lambda_3cba297c5577590c6e7ef85b41f5b6a9_::operator() @ 0x18008F700 (_lambda_3cba297c5577590c6e7ef85b41f5b6a9_--operator().c)
 *     ?_TlgCreateAuto@@YAXPEAU_EVENT_DATA_DESCRIPTOR@@PEBG@Z @ 0x1800DA7FC (-_TlgCreateAuto@@YAXPEAU_EVENT_DATA_DESCRIPTOR@@PEBG@Z.c)
 */

__int64 __fastcall StateSpace::Create(const unsigned __int16 *a1, const unsigned __int16 *a2, struct StateSpace **a3)
{
  __int64 v3; // rcx
  int v4; // ebx
  unsigned int v5; // edx
  TraceLoggingHProvider v6; // r10
  int v8; // [rsp+38h] [rbp-19h] BYREF
  LPCWSTR pwsz; // [rsp+40h] [rbp-11h] BYREF
  PVOID P; // [rsp+48h] [rbp-9h] BYREF
  _QWORD v11[4]; // [rsp+58h] [rbp+7h] BYREF
  _BYTE v12[16]; // [rsp+78h] [rbp+27h] BYREF
  int *v13; // [rsp+88h] [rbp+37h]
  int v14; // [rsp+90h] [rbp+3Fh]
  int v15; // [rsp+94h] [rbp+43h]
  wil::details::in1diag3 *retaddr; // [rsp+B0h] [rbp+5Fh]
  const unsigned __int16 *v17; // [rsp+B8h] [rbp+67h] BYREF
  struct StateSpace **v18; // [rsp+C8h] [rbp+77h] BYREF

  v18 = a3;
  v17 = a1;
  P = 0LL;
  v11[0] = &pwsz;
  pwsz = a2;
  v11[1] = &P;
  v11[2] = &v17;
  v11[3] = &v18;
  v8 = lambda_3cba297c5577590c6e7ef85b41f5b6a9_::operator()(v11);
  v4 = v8;
  if ( v8 < 0 )
  {
    if ( *(_DWORD *)wil::details::static_lazy<StateManagerTelemetry>::get(
                      v3,
                      (void (__cdecl *)())lambda_5dce0da71e288338b5fb44c2606543f3_::_lambda_invoker_cdecl_)[1] > 5u )
    {
      _TlgCreateAuto((PEVENT_DATA_DESCRIPTOR)v12, pwsz);
      v15 = 0;
      v13 = &v8;
      v14 = 4;
      TlgWrite(v6, &unk_18023A7F4, 0LL, 0LL, 4u, (EVENT_DATA_DESCRIPTOR *)v11);
    }
    if ( P )
      StateSpace::`scalar deleting destructor'(P, v5);
    v4 = v8;
  }
  if ( v4 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x147,
      (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
      (const char *)(unsigned int)v4);
  return (unsigned int)v4;
}
