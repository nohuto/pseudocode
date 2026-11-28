/*
 * XREFs of ?ExtendCorrelationVector@@YA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@PEBD@Z @ 0x180217020
 * Callers:
 *     ?Show@CSharePickerExperienceManager@@UEAAJPEAUISharingOperation@DataTransfer@Internal@ApplicationModel@Windows@@PEAUIShareExperienceCallbacks@Share@Shell@46@PEAUHSTRING__@@@Z @ 0x1802184B0 (-Show@CSharePickerExperienceManager@@UEAAJPEAUISharingOperation@DataTransfer@Internal@Applicatio.c)
 * Callees:
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@PEBD@Z @ 0x180057614 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@PEBD@Z.c)
 *     ?Extend@TraceLoggingCorrelationVector@@SAPEAV1@PEBD_N@Z @ 0x1800A54FC (-Extend@TraceLoggingCorrelationVector@@SAPEAV1@PEBD_N@Z.c)
 *     ?ToStringImpl@TraceLoggingCorrelationVector@@AEAA_N_KPEAD@Z @ 0x1800AC4EC (-ToStringImpl@TraceLoggingCorrelationVector@@AEAA_N_KPEAD@Z.c)
 *     __security_check_cookie @ 0x1800B0020 (__security_check_cookie.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18014B010 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$CreateCvFromGuid@$0BA@@TraceLoggingCorrelationVector@@AEAAXU_GUID@@@Z @ 0x180150FA0 (--$CreateCvFromGuid@$0BA@@TraceLoggingCorrelationVector@@AEAAXU_GUID@@@Z.c)
 */

_QWORD *__fastcall ExtendCorrelationVector(_QWORD *a1, char *Source)
{
  volatile signed __int64 *v3; // rbx
  HRESULT v4; // eax
  GUID v6; // [rsp+20h] [rbp-E0h] BYREF
  GUID pguid; // [rsp+30h] [rbp-D0h] BYREF
  _BYTE v8[136]; // [rsp+40h] [rbp-C0h] BYREF
  signed __int64 v9; // [rsp+C8h] [rbp-38h] BYREF
  char Src[144]; // [rsp+D0h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+188h] [rbp+88h]

  *(_QWORD *)&pguid.Data1 = a1;
  if ( Source )
  {
    v3 = (volatile signed __int64 *)TraceLoggingCorrelationVector::Extend(Source, (__int64)Source);
    TraceLoggingCorrelationVector::ToStringImpl(
      (TraceLoggingCorrelationVector *)v3,
      _InterlockedExchangeAdd64(v3 + 17, 0LL),
      Src);
    if ( v3 )
      operator delete((void *)v3);
  }
  else
  {
    v4 = CoCreateGuid(&pguid);
    if ( v4 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0xA7,
        (__int64)"internal\\shell\\inc\\correlationvectorstringutils.h",
        (const char *)(unsigned int)v4);
      __debugbreak();
    }
    v6 = pguid;
    v8[130] = -127;
    TraceLoggingCorrelationVector::CreateCvFromGuid<16>((__int64)v8, (__int128 *)&v6);
    TraceLoggingCorrelationVector::ToStringImpl(
      (TraceLoggingCorrelationVector *)v8,
      _InterlockedExchangeAdd64(&v9, 0LL),
      Src);
  }
  std::string::string(a1, Src);
  return a1;
}
