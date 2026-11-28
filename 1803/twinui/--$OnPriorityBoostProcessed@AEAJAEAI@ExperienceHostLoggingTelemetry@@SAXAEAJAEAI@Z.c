/*
 * XREFs of ??$OnPriorityBoostProcessed@AEAJAEAI@ExperienceHostLoggingTelemetry@@SAXAEAJAEAI@Z @ 0x18003B118
 * Callers:
 *     ?BoostPriorityHelper@CHostExperienceManager@@AEAAJXZ @ 0x18003B040 (-BoostPriorityHelper@CHostExperienceManager@@AEAAJXZ.c)
 * Callees:
 *     ?Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z @ 0x18000F200 (-Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z.c)
 *     _TlgWrite @ 0x180020ECC (_TlgWrite.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     atexit @ 0x180057E80 (atexit.c)
 */

// Hidden C++ exception states: #wind=1
TLG_STATUS __fastcall ExperienceHostLoggingTelemetry::OnPriorityBoostProcessed<long &,unsigned int &>(
        int *a1,
        __int64 a2)
{
  TLG_STATUS result; // eax
  const struct _TlgProvider_t *v5; // rcx
  void *v6; // r8
  BOOL fPending; // [rsp+38h] [rbp-19h] BYREF
  int v8; // [rsp+3Ch] [rbp-15h] BYREF
  LPVOID Context[3]; // [rsp+40h] [rbp-11h] BYREF
  _BYTE pData[32]; // [rsp+58h] [rbp+7h] BYREF
  int *v11; // [rsp+78h] [rbp+27h]
  int v12; // [rsp+80h] [rbp+2Fh]
  int v13; // [rsp+84h] [rbp+33h]
  __int64 v14; // [rsp+88h] [rbp+37h]
  int v15; // [rsp+90h] [rbp+3Fh]
  int v16; // [rsp+94h] [rbp+43h]

  Context[1] = (LPVOID)-2LL;
  Context[0] = 0LL;
  if ( InitOnceBeginInitialize(&`ExperienceHostLogging::Instance'::`2'::wrapper, 0, &fPending, Context) && fPending )
  {
    Context[0] = &qword_18055A9E8;
    qword_18055A9E8 = &TabletModeControllerTelemetry::`vftable';
    qword_18055AA00 = (struct _TlgProvider_t *)&`ExperienceHostLogging::StaticHandle::StaticHandle'::`2'::__hInner;
    atexit(lambda_85ce8dc69fb31a5df73cef2b402bbb84_::_lambda_invoker_cdecl_);
    wil::TraceLoggingProvider::Register((wil::TraceLoggingProvider *)&qword_18055A9E8, qword_18055AA00, v6);
    InitOnceComplete(&`ExperienceHostLogging::Instance'::`2'::wrapper, 0, &qword_18055A9E8);
  }
  result = (TLG_STATUS)Context[0];
  v5 = (const struct _TlgProvider_t *)*((_QWORD *)Context[0] + 1);
  if ( *(_DWORD *)v5 > 5u )
  {
    v8 = *a1;
    v11 = &v8;
    v12 = 4;
    v13 = 0;
    v14 = a2;
    v15 = 4;
    v16 = 0;
    return TlgWrite(v5, &unk_180488A17, 0LL, 0LL, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  return result;
}
