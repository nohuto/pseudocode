/*
 * XREFs of ?IncrementCorrelationVector@@YA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@PEBD@Z @ 0x180204798
 * Callers:
 *     ?ShowPicker@CSharePickerExperienceManager@@AEAAJXZ @ 0x180205CE0 (-ShowPicker@CSharePickerExperienceManager@@AEAAJXZ.c)
 * Callees:
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@PEBD@Z @ 0x180066D68 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@PEBD@Z.c)
 *     __security_check_cookie @ 0x1800B6D40 (__security_check_cookie.c)
 *     ?IncrementImpl@TraceLoggingCorrelationVector@@AEAA_KXZ @ 0x18020484C (-IncrementImpl@TraceLoggingCorrelationVector@@AEAA_KXZ.c)
 *     ?Set@TraceLoggingCorrelationVector@@SAPEAV1@PEBD_N@Z @ 0x1802053CC (-Set@TraceLoggingCorrelationVector@@SAPEAV1@PEBD_N@Z.c)
 *     ?ToStringImpl@TraceLoggingCorrelationVector@@AEAA_N_KPEAD@Z @ 0x1802060C8 (-ToStringImpl@TraceLoggingCorrelationVector@@AEAA_N_KPEAD@Z.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall IncrementCorrelationVector(_QWORD *a1, char *Source)
{
  TraceLoggingCorrelationVector *v3; // rbx
  unsigned __int64 v4; // rax
  char Src[144]; // [rsp+30h] [rbp-A8h] BYREF

  v3 = TraceLoggingCorrelationVector::Set(Source, (bool)Source);
  v4 = TraceLoggingCorrelationVector::IncrementImpl(v3);
  TraceLoggingCorrelationVector::ToStringImpl(v3, v4, Src);
  std::string::string(a1, Src);
  if ( v3 )
    operator delete(v3);
  return a1;
}
