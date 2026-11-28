/*
 * XREFs of ??0TraceLoggingCorrelationVector@@QAE@UTraceLoggingCorrelationVectorV1_t@@@Z @ 0x698EFA5C
 * Callers:
 *     ?Extend@TraceLoggingCorrelationVector@@SGPAV1@PBD_N@Z @ 0x698EF8A3 (-Extend@TraceLoggingCorrelationVector@@SGPAV1@PBD_N@Z.c)
 * Callees:
 *     ??$CreateCvFromGuid@$0M@@TraceLoggingCorrelationVector@@AAEXU_GUID@@@Z @ 0x6990589D (--$CreateCvFromGuid@$0M@@TraceLoggingCorrelationVector@@AAEXU_GUID@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

_BYTE *__thiscall TraceLoggingCorrelationVector::TraceLoggingCorrelationVector(_BYTE *this, int a2)
{
  UUID Uuid; // [esp+Ch] [ebp-18h] BYREF

  Uuid.Data1 = 0;
  *(_DWORD *)&Uuid.Data2 = 0;
  this[130] = 65;
  *(_DWORD *)Uuid.Data4 = 0;
  *(_DWORD *)&Uuid.Data4[4] = 0;
  UuidCreate(&Uuid);
  TraceLoggingCorrelationVector::CreateCvFromGuid<12>(
    this,
    Uuid.Data1,
    *(int *)&Uuid.Data2,
    *(int *)Uuid.Data4,
    *(int *)&Uuid.Data4[4]);
  return this;
}
