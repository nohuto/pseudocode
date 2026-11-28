/*
 * XREFs of ?Update@LastResumeFromStandbyTimeMetadata@Diagnostics@Microsoft@@UEAAXAEBVITriggerInst@23@@Z @ 0x180102A60
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013304 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _TlgKeywordOn @ 0x180046A8C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046AB4 (_TlgWrite.c)
 *     ??$find@$$V@JsonBuilder@@QEBA?AVJsonConstIterator@@AEBV1@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@Z @ 0x180072BD4 (--$find@$$V@JsonBuilder@@QEBA-AVJsonConstIterator@@AEBV1@AEBV-$basic_string_view@_WU-$char_trait.c)
 *     ?ConvertTo@?$JsonImplementType@_K@@SA_NAEBVJsonValue@@AEA_K@Z @ 0x1801EF6DC (-ConvertTo@-$JsonImplementType@_K@@SA_NAEBVJsonValue@@AEA_K@Z.c)
 */

void __fastcall Microsoft::Diagnostics::LastResumeFromStandbyTimeMetadata::Update(
        _FILETIME *this,
        const struct Microsoft::Diagnostics::ITriggerInst *a2)
{
  char *v2; // rbx
  __int64 v4; // r9
  const struct _TlgProvider_t *v5; // rcx
  const GUID *v6; // r8
  const GUID *v7; // r9
  _FILETIME SystemTimeAsFileTime; // [rsp+30h] [rbp-39h] BYREF
  __int64 v9; // [rsp+38h] [rbp-31h]
  const wchar_t *v10; // [rsp+40h] [rbp-29h] BYREF
  __int64 v11; // [rsp+48h] [rbp-21h]
  _QWORD *v12; // [rsp+50h] [rbp-19h] BYREF
  unsigned int v13; // [rsp+58h] [rbp-11h]
  _QWORD v14[2]; // [rsp+60h] [rbp-9h] BYREF
  _QWORD *v15; // [rsp+70h] [rbp+7h] BYREF
  int v16; // [rsp+78h] [rbp+Fh]
  _BYTE pData[32]; // [rsp+80h] [rbp+17h] BYREF
  _FILETIME *v18; // [rsp+A0h] [rbp+37h]
  int v19; // [rsp+A8h] [rbp+3Fh]
  int v20; // [rsp+ACh] [rbp+43h]
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+5Fh]

  v13 = 0;
  v2 = (char *)a2 + 8;
  v11 = 4LL;
  v12 = (_QWORD *)((char *)a2 + 8);
  v10 = (const wchar_t *)L"data";
  JsonBuilder::find<>((__int64)a2 + 8, (__int64)v14, (__int64)&v12, (__int64)&v10);
  v11 = 11LL;
  v10 = L"TargetState";
  JsonBuilder::find<>((__int64)v2, (__int64)&v12, (__int64)v14, (__int64)&v10);
  if ( !v13 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      59LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\metadata\\lastresumefromstandbytimemetadata.cpp",
      (const char *)0x80070490LL);
    __debugbreak();
  }
  v9 = 14LL;
  SystemTimeAsFileTime = (_FILETIME)L"EffectiveState";
  JsonBuilder::find<>((__int64)v2, (__int64)&v10, (__int64)v14, (__int64)&SystemTimeAsFileTime);
  if ( !(_DWORD)v11 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      62LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\metadata\\lastresumefromstandbytimemetadata.cpp",
      (const char *)0x80070490LL);
    __debugbreak();
  }
  v9 = 13LL;
  SystemTimeAsFileTime = (_FILETIME)L"WakeFromState";
  JsonBuilder::find<>((__int64)v2, (__int64)&v15, (__int64)v14, (__int64)&SystemTimeAsFileTime);
  if ( !v16 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      65LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\metadata\\lastresumefromstandbytimemetadata.cpp",
      (const char *)0x80070490LL);
    __debugbreak();
  }
  if ( !(unsigned __int8)JsonImplementType<unsigned __int64>::ConvertTo(*v12 + 4LL * v13, &SystemTimeAsFileTime) )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      68LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\metadata\\lastresumefromstandbytimemetadata.cpp",
      (const char *)0x8007070CLL);
    __debugbreak();
  }
  if ( !(unsigned __int8)JsonImplementType<unsigned __int64>::ConvertTo(*(_QWORD *)v10 + 4LL * (unsigned int)v11, &v12) )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      69LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\metadata\\lastresumefromstandbytimemetadata.cpp",
      (const char *)0x8007070CLL);
    __debugbreak();
  }
  if ( !(unsigned __int8)JsonImplementType<unsigned __int64>::ConvertTo(*v15 + 4 * v4, v14) )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      70LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\metadata\\lastresumefromstandbytimemetadata.cpp",
      (const char *)0x8007070CLL);
    __debugbreak();
  }
  if ( (SystemTimeAsFileTime != 6LL || v12 != (_QWORD *)5) && (unsigned __int64)(v14[0] - 2LL) <= 2 )
  {
    GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
    this[8] = SystemTimeAsFileTime;
  }
  if ( hProvider > 5u )
  {
    if ( TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x402uLL) )
    {
      v20 = 0;
      v18 = this + 8;
      v19 = 8;
      TlgWrite(v5, &unk_1802B1D25, v6, v7, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
}
