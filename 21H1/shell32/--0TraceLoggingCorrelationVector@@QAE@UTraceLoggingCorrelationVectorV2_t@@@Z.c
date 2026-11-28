/*
 * XREFs of ??0TraceLoggingCorrelationVector@@QAE@UTraceLoggingCorrelationVectorV2_t@@@Z @ 0x69A3AD6C
 * Callers:
 *     ?Extend@TraceLoggingCorrelationVector@@SGPAV1@PBD_N@Z @ 0x698EF8A3 (-Extend@TraceLoggingCorrelationVector@@SGPAV1@PBD_N@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??$CreateCvFromGuid@$0BA@@TraceLoggingCorrelationVector@@AAEXU_GUID@@@Z @ 0x69A39CBC (--$CreateCvFromGuid@$0BA@@TraceLoggingCorrelationVector@@AAEXU_GUID@@@Z.c)
 */

_BYTE *__thiscall TraceLoggingCorrelationVector::TraceLoggingCorrelationVector(_BYTE *this, int a2)
{
  UUID Uuid; // [esp+Ch] [ebp-18h] BYREF

  Uuid.Data1 = 0;
  *(_DWORD *)&Uuid.Data2 = 0;
  this[130] = -127;
  *(_DWORD *)Uuid.Data4 = 0;
  *(_DWORD *)&Uuid.Data4[4] = 0;
  UuidCreate(&Uuid);
  TraceLoggingCorrelationVector::CreateCvFromGuid<16>(
    this,
    Uuid.Data1,
    *(int *)&Uuid.Data2,
    *(int *)Uuid.Data4,
    *(int *)&Uuid.Data4[4]);
  return this;
}
