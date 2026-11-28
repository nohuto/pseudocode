/*
 * XREFs of ?Create@StateSpace@@SAJPEBG0PEAPEAV1@@Z @ 0x18002834C
 * Callers:
 *     ?Create@StateSpace@@SAJPEAXPEBGPEAPEAV1@@Z @ 0x1800281C4 (-Create@StateSpace@@SAJPEAXPEBGPEAPEAV1@@Z.c)
 *     OpenStateExplicitForUserSidString @ 0x1800709C0 (OpenStateExplicitForUserSidString.c)
 *     ?CreateWithSid@StateSpace@@SAJPEAXPEBGPEAPEAV1@@Z @ 0x1800C696C (-CreateWithSid@StateSpace@@SAJPEAXPEBGPEAPEAV1@@Z.c)
 * Callees:
 *     ?get@?$static_lazy@VStateManagerTelemetry@@@details@wil@@QEAAPEAVStateManagerTelemetry@@P6AXXZ@Z @ 0x1800285C0 (-get@-$static_lazy@VStateManagerTelemetry@@@details@wil@@QEAAPEAVStateManagerTelemetry@@P6AXXZ@Z.c)
 *     _TlgWrite @ 0x180028768 (_TlgWrite.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180028834 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??_GStateSpace@@QEAAPEAXI@Z @ 0x180029C28 (--_GStateSpace@@QEAAPEAXI@Z.c)
 *     _TlgCreateWsz @ 0x1800654E4 (_TlgCreateWsz.c)
 *     __security_check_cookie @ 0x18007A960 (__security_check_cookie.c)
 *     _lambda_7db5fce07bf941abd8aba27638a58f01_::operator() @ 0x18007DDF0 (_lambda_7db5fce07bf941abd8aba27638a58f01_--operator().c)
 */

__int64 __fastcall StateSpace::Create(const unsigned __int16 *a1, const unsigned __int16 *a2, struct StateSpace **a3)
{
  __int64 v3; // rcx
  int v4; // ebx
  unsigned int v6; // edx
  TraceLoggingHProvider v7; // r10
  int cData; // [rsp+28h] [rbp-29h]
  int v9; // [rsp+38h] [rbp-19h] BYREF
  LPCWSTR pwsz; // [rsp+40h] [rbp-11h] BYREF
  PVOID P; // [rsp+48h] [rbp-9h] BYREF
  _QWORD v12[4]; // [rsp+58h] [rbp+7h] BYREF
  _BYTE v13[16]; // [rsp+78h] [rbp+27h] BYREF
  int *v14; // [rsp+88h] [rbp+37h]
  int v15; // [rsp+90h] [rbp+3Fh]
  int v16; // [rsp+94h] [rbp+43h]
  wil::details::in1diag3 *retaddr; // [rsp+B0h] [rbp+5Fh]
  const unsigned __int16 *v18; // [rsp+B8h] [rbp+67h] BYREF
  struct StateSpace **v19; // [rsp+C8h] [rbp+77h] BYREF

  v19 = a3;
  v18 = a1;
  P = 0LL;
  v12[0] = &pwsz;
  pwsz = a2;
  v12[1] = &P;
  v12[2] = &v18;
  v12[3] = &v19;
  v9 = lambda_7db5fce07bf941abd8aba27638a58f01_::operator()(v12);
  v4 = v9;
  if ( v9 < 0 )
  {
    if ( **(_DWORD **)(wil::details::static_lazy<StateManagerTelemetry>::get(
                         v3,
                         lambda_5dce0da71e288338b5fb44c2606543f3_::_lambda_invoker_cdecl_)
                     + 8) > 5u )
    {
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v13, pwsz);
      v16 = 0;
      v14 = &v9;
      v15 = 4;
      TlgWrite(v7, &unk_18020B5EC, 0LL, 0LL, 4u, (EVENT_DATA_DESCRIPTOR *)v12);
    }
    if ( P )
      StateSpace::`scalar deleting destructor'(P, v6);
    v4 = v9;
  }
  if ( v4 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x147,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
      (const char *)(unsigned int)v4,
      cData);
  return (unsigned int)v4;
}
