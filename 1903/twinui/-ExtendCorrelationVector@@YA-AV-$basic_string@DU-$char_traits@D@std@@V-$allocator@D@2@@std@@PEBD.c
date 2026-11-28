/*
 * XREFs of ?ExtendCorrelationVector@@YA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@PEBD@Z @ 0x180213180
 * Callers:
 *     ?Show@CSharePickerExperienceManager@@UEAAJPEAUISharingOperation@DataTransfer@Internal@ApplicationModel@Windows@@PEAUIShareExperienceCallbacks@Share@Shell@46@PEAUHSTRING__@@@Z @ 0x1802145F0 (-Show@CSharePickerExperienceManager@@UEAAJPEAUISharingOperation@DataTransfer@Internal@Applicatio.c)
 * Callees:
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@PEBD@Z @ 0x18007B778 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@PEBD@Z.c)
 *     ?Extend@TraceLoggingCorrelationVector@@SAPEAV1@PEBD_N@Z @ 0x1800A3194 (-Extend@TraceLoggingCorrelationVector@@SAPEAV1@PEBD_N@Z.c)
 *     ?ToStringImpl@TraceLoggingCorrelationVector@@AEAA_N_KPEAD@Z @ 0x1800AA23C (-ToStringImpl@TraceLoggingCorrelationVector@@AEAA_N_KPEAD@Z.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18014A280 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$CreateCvFromGuid@$0BA@@TraceLoggingCorrelationVector@@AEAAXU_GUID@@@Z @ 0x180150634 (--$CreateCvFromGuid@$0BA@@TraceLoggingCorrelationVector@@AEAAXU_GUID@@@Z.c)
 */

std::string *__fastcall ExtendCorrelationVector(std::string *result, const char *correlationVector)
{
  TraceLoggingCorrelationVector *v3; // rbx
  int v4; // eax
  _GUID v6; // [rsp+20h] [rbp-E0h] BYREF
  _GUID cvId; // [rsp+30h] [rbp-D0h] BYREF
  TraceLoggingCorrelationVector cv; // [rsp+40h] [rbp-C0h] BYREF
  char extendedCv[144]; // [rsp+D0h] [rbp-30h] BYREF
  void *retaddr; // [rsp+188h] [rbp+88h]

  *(_QWORD *)&cvId.Data1 = result;
  if ( correlationVector )
  {
    v3 = TraceLoggingCorrelationVector::Extend(correlationVector, (bool)correlationVector);
    TraceLoggingCorrelationVector::ToStringImpl(
      v3,
      _InterlockedExchangeAdd64((volatile signed __int64 *)&v3->m_CurrentIdAndSize, 0LL),
      extendedCv);
    if ( v3 )
      operator delete(v3);
  }
  else
  {
    v4 = CoCreateGuid(&cvId);
    if ( v4 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(retaddr, 0xA7u, "internal\\shell\\inc\\correlationvectorstringutils.h", v4);
      __debugbreak();
    }
    v6 = cvId;
    cv.m_MaxCvLengthIncNull = -127;
    TraceLoggingCorrelationVector::CreateCvFromGuid<16>(&cv, &v6);
    TraceLoggingCorrelationVector::ToStringImpl(
      &cv,
      _InterlockedExchangeAdd64((volatile signed __int64 *)&cv.m_CurrentIdAndSize, 0LL),
      extendedCv);
  }
  std::string::string(result, extendedCv);
  return result;
}
