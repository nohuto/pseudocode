/*
 * XREFs of ?IsSignatureValid@XmlFileSignatureVerifier@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEA_N@Z @ 0x18010B1A8
 * Callers:
 *     ?IsSoftLandingScenarioFileTrusted@ScenarioManager@Diagnostics@Microsoft@@QEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180159480 (-IsSoftLandingScenarioFileTrusted@ScenarioManager@Diagnostics@Microsoft@@QEAA_NV-$basic_string_v.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001FCCC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18005A240 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?_Tidy@?$vector@EV?$allocator@E@std@@@std@@AEAAXXZ @ 0x18006D128 (-_Tidy@-$vector@EV-$allocator@E@std@@@std@@AEAAXXZ.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180091C90 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800EE050 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ReadBytesFromFile@FileSystem@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@6@@Z @ 0x18010B398 (-ReadBytesFromFile@FileSystem@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_tra.c)
 *     ?ExtractCountersignature@XmlFileSignatureVerifier@Diagnostics@Microsoft@@CAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@5@@Z @ 0x18010B58C (-ExtractCountersignature@XmlFileSignatureVerifier@Diagnostics@Microsoft@@CAJV-$basic_string_view.c)
 *     ?ExtractSigningDate@XmlFileSignatureVerifier@Diagnostics@Microsoft@@CAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@PEAU_FILETIME@@@Z @ 0x18010B948 (-ExtractSigningDate@XmlFileSignatureVerifier@Diagnostics@Microsoft@@CAJV-$basic_string_view@_WU-.c)
 *     ?VerifySignature@XmlFileSignatureVerifier@Diagnostics@Microsoft@@CAJAEBV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@U_FILETIME@@@Z @ 0x18013BD88 (-VerifySignature@XmlFileSignatureVerifier@Diagnostics@Microsoft@@CAJAEBV-$vector@W4byte@gsl@@V-$.c)
 *     __security_check_cookie @ 0x18015D200 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::XmlFileSignatureVerifier::IsSignatureValid(__int128 *a1, _BYTE *a2)
{
  _QWORD *v4; // rax
  int v5; // eax
  int v6; // eax
  unsigned int v7; // ebx
  const char *v8; // r9
  __int64 result; // rax
  int v10; // eax
  unsigned int v11; // ebx
  _FILETIME SystemTimeAsFileTime; // [rsp+20h] [rbp-68h] BYREF
  __int128 v13; // [rsp+30h] [rbp-58h] BYREF
  __int128 v14; // [rsp+40h] [rbp-48h] BYREF
  __int64 v15; // [rsp+50h] [rbp-38h]
  _QWORD v16[2]; // [rsp+58h] [rbp-30h] BYREF
  __m128i si128; // [rsp+68h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  *a2 = 0;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(v16[0]) = 0;
  v13 = *a1;
  try
  {
    if ( (int)Microsoft::Diagnostics::XmlFileSignatureVerifier::ExtractCountersignature() >= 0 )
    {
      v4 = v16;
      if ( si128.m128i_i64[1] >= 8uLL )
        v4 = (_QWORD *)v16[0];
      *(_QWORD *)&v13 = v4;
      *((_QWORD *)&v13 + 1) = si128.m128i_i64[0];
      v5 = Microsoft::Diagnostics::XmlFileSignatureVerifier::ExtractSigningDate(&v13, &SystemTimeAsFileTime);
      if ( v5 >= 0 )
        goto LABEL_6;
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x151,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\common\\xmlfilesignatureverifier.cpp",
        (const char *)(unsigned int)v5);
    }
    GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
LABEL_6:
    v14 = 0LL;
    v15 = 0LL;
    v13 = *a1;
    v6 = Microsoft::Diagnostics::Utils::FileSystem::ReadBytesFromFile(&v13, &v14);
    v7 = v6;
    if ( v6 >= 0 )
    {
      v10 = ((__int64 (__fastcall *)(_QWORD, _QWORD))Microsoft::Diagnostics::XmlFileSignatureVerifier::VerifySignature)(
              &v14,
              SystemTimeAsFileTime);
      v11 = v10;
      if ( v10 >= 0 )
      {
        *a2 = 1;
        std::vector<unsigned char>::_Tidy((__int64 *)&v14);
        std::wstring::_Tidy_deallocate((__int64)v16);
        result = 0LL;
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          344LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\common\\xmlfilesignatureverifier.cpp",
          (const char *)(unsigned int)v10);
        std::vector<unsigned char>::_Tidy((__int64 *)&v14);
        std::wstring::_Tidy_deallocate((__int64)v16);
        result = v11;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        343LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\common\\xmlfilesignatureverifier.cpp",
        (const char *)(unsigned int)v6);
      if ( (_QWORD)v14 )
      {
        std::_Deallocate<16,0>((char *)v14, (const struct std::nothrow_t *)(v15 - v14));
        v14 = 0LL;
        v15 = 0LL;
      }
      std::wstring::_Tidy_deallocate((__int64)v16);
      result = v7;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x15B,
                           (unsigned int)"onecore\\base\\telemetry\\utc\\service\\common\\xmlfilesignatureverifier.cpp",
                           v8);
  }
  return result;
}
