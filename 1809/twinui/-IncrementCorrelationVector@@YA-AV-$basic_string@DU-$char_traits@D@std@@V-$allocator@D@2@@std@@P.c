/*
 * XREFs of ?IncrementCorrelationVector@@YA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@PEBD@Z @ 0x1801FA40C
 * Callers:
 *     ?ShowPicker@CSharePickerExperienceManager@@AEAAJXZ @ 0x1801FB764 (-ShowPicker@CSharePickerExperienceManager@@AEAAJXZ.c)
 * Callees:
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@PEBD@Z @ 0x180038B94 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@PEBD@Z.c)
 *     __security_check_cookie @ 0x18009C4C0 (__security_check_cookie.c)
 *     ?Increment@TraceLoggingCorrelationVector@@QEAA_NPEAD@Z @ 0x18013DC38 (-Increment@TraceLoggingCorrelationVector@@QEAA_NPEAD@Z.c)
 *     ?Set@TraceLoggingCorrelationVector@@SAPEAV1@PEBD_N@Z @ 0x1801FAF48 (-Set@TraceLoggingCorrelationVector@@SAPEAV1@PEBD_N@Z.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall IncrementCorrelationVector(_QWORD *a1, char *Source)
{
  TraceLoggingCorrelationVector *v3; // rbx
  char Src[144]; // [rsp+30h] [rbp-A8h] BYREF

  v3 = TraceLoggingCorrelationVector::Set(Source, (bool)Source);
  TraceLoggingCorrelationVector::Increment(v3, Src);
  std::string::string(a1, Src);
  if ( v3 )
    operator delete(v3);
  return a1;
}
