/*
 * XREFs of ??0TraceLoggingCorrelationVector@@QEAA@UTraceLoggingCorrelationVectorV2_t@@@Z @ 0x180154D94
 * Callers:
 *     ?Extend@TraceLoggingCorrelationVector@@SAPEAV1@PEBD_N@Z @ 0x1800A3194 (-Extend@TraceLoggingCorrelationVector@@SAPEAV1@PEBD_N@Z.c)
 *     ?Set@TraceLoggingCorrelationVector@@SAPEAV1@PEBD_N@Z @ 0x1802140A8 (-Set@TraceLoggingCorrelationVector@@SAPEAV1@PEBD_N@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     ??$CreateCvFromGuid@$0BA@@TraceLoggingCorrelationVector@@AEAAXU_GUID@@@Z @ 0x180150634 (--$CreateCvFromGuid@$0BA@@TraceLoggingCorrelationVector@@AEAAXU_GUID@@@Z.c)
 */

void __fastcall TraceLoggingCorrelationVector::TraceLoggingCorrelationVector(
        TraceLoggingCorrelationVector *this,
        TraceLoggingCorrelationVectorV2_t a2)
{
  _GUID v3; // [rsp+20h] [rbp-38h] BYREF
  _GUID baseGuid; // [rsp+30h] [rbp-28h] BYREF

  this->m_MaxCvLengthIncNull = -127;
  *(_QWORD *)&baseGuid.Data1 = 0LL;
  *(_QWORD *)baseGuid.Data4 = 0LL;
  UuidCreate(&baseGuid);
  v3 = baseGuid;
  TraceLoggingCorrelationVector::CreateCvFromGuid<16>(this, &v3);
}
