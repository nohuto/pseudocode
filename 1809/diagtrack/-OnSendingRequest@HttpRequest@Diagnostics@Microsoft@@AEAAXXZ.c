/*
 * XREFs of ?OnSendingRequest@HttpRequest@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800F532C
 * Callers:
 *     ?WinHttpCompletionCallback@HttpRequest@Diagnostics@Microsoft@@AEAAXPEAXKV?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x1800F5888 (-WinHttpCompletionCallback@HttpRequest@Diagnostics@Microsoft@@AEAAXPEAXKV-$span@$$CBW4byte@gsl@@.c)
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013304 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?EvaluateCurrentState@@YAHPEBUreg_FeatureDescriptor@@@Z @ 0x18001463C (-EvaluateCurrentState@@YAHPEBUreg_FeatureDescriptor@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18002C400 (_guard_dispatch_icall_nop.c)
 *     ??$verify_hresult@J@wil@@YAJJ@Z @ 0x1800394D0 (--$verify_hresult@J@wil@@YAJJ@Z.c)
 *     ?IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800431EC (-IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV-$basic_string_view@_WU-$char_trait.c)
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800452F0 (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?IsCertAllowed@CertPinCache@Diagnostics@Microsoft@@QEAA_NAEBU_CERT_CONTEXT@@@Z @ 0x1800F7C60 (-IsCertAllowed@CertPinCache@Diagnostics@Microsoft@@QEAA_NAEBU_CERT_CONTEXT@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::HttpRequest::OnSendingRequest(Microsoft::Diagnostics::HttpRequest *this)
{
  const char *v2; // r9
  unsigned __int8 (__fastcall *v3)(const struct _CERT_CONTEXT *); // rax
  const char *v4; // r9
  unsigned int v5; // eax
  __m128i v6; // [rsp+30h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  DWORD dwBufferLength; // [rsp+50h] [rbp+8h] BYREF
  const struct _CERT_CONTEXT *Buffer; // [rsp+58h] [rbp+10h] BYREF

  if ( !*((_BYTE *)this + 264) )
  {
    *((_BYTE *)this + 264) = 1;
    v6 = *(__m128i *)&off_180267F90;
    if ( !Microsoft::Diagnostics::Utils::General::IsTestHookEnabled(&v6) )
    {
      dwBufferLength = 8;
      Buffer = 0LL;
      if ( !WinHttpQueryOption(*((HINTERNET *)this + 15), 0x4Eu, &Buffer, &dwBufferLength) )
      {
        wil::details::in1diag3::Throw_GetLastError(
          retaddr,
          (void *)0x1B2,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\http\\httprequest.cpp",
          v2);
        __debugbreak();
      }
      if ( !Microsoft::Diagnostics::CertPinCache::IsCertAllowed(
              *((Microsoft::Diagnostics::CertPinCache **)this + 31),
              Buffer) )
      {
        if ( !EvaluateCurrentState((const struct reg_FeatureDescriptor *)&g_Feature_Servicing_TelibTrustAnchors_52321961_FeatureDescriptorDetails)
          || (v3 = (unsigned __int8 (__fastcall *)(const struct _CERT_CONTEXT *))*((_QWORD *)this + 36)) == 0LL )
        {
          v4 = (const char *)(unsigned int)wil::verify_hresult<long>(0x87C52200);
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            449LL,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\http\\httprequest.cpp",
            v4);
          __debugbreak();
        }
        if ( !v3(Buffer) )
        {
          v5 = wil::verify_hresult<long>(0x87C52201);
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            443LL,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\http\\httprequest.cpp",
            (const char *)v5);
          __debugbreak();
        }
      }
      if ( Buffer )
        CertFreeCertificateContext(Buffer);
    }
  }
}
