/*
 * XREFs of ?IncrementCorrelationVector@@YA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@PEBD@Z @ 0x1802135B4
 * Callers:
 *     ?ShowPicker@CSharePickerExperienceManager@@AEAAJXZ @ 0x180214964 (-ShowPicker@CSharePickerExperienceManager@@AEAAJXZ.c)
 * Callees:
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@PEBD@Z @ 0x18007B778 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@PEBD@Z.c)
 *     ?Increment@TraceLoggingCorrelationVector@@QEAA_NPEAD@Z @ 0x1800AA208 (-Increment@TraceLoggingCorrelationVector@@QEAA_NPEAD@Z.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     ?Set@TraceLoggingCorrelationVector@@SAPEAV1@PEBD_N@Z @ 0x1802140A8 (-Set@TraceLoggingCorrelationVector@@SAPEAV1@PEBD_N@Z.c)
 */

// Hidden C++ exception states: #wind=1
std::string *__fastcall IncrementCorrelationVector(std::string *result, const char *correlationVector)
{
  TraceLoggingCorrelationVector *v3; // rbx
  char incrementedCv[144]; // [rsp+30h] [rbp-A8h] BYREF

  v3 = TraceLoggingCorrelationVector::Set(correlationVector, (bool)correlationVector);
  TraceLoggingCorrelationVector::Increment(v3, incrementedCv);
  std::string::string(result, incrementedCv);
  if ( v3 )
    operator delete(v3);
  return result;
}
