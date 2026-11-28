/*
 * XREFs of ?Update@LastResumeFromStandbyTimeMetadata@Diagnostics@Microsoft@@UEAAXAEBVITriggerInst@23@@Z @ 0x1800DAB40
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180037AC0 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _TlgWrite @ 0x180038CC4 (_TlgWrite.c)
 *     ??$find@$$V@JsonBuilder@@QEBA?AVJsonConstIterator@@AEBV1@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@@Z @ 0x1800D1B60 (--$find@$$V@JsonBuilder@@QEBA-AVJsonConstIterator@@AEBV1@AEBV-$basic_string_view@GU-$char_traits.c)
 *     ?ConvertTo@?$JsonImplementType@_K@@SA_NAEBVJsonValue@@AEA_K@Z @ 0x1801944F4 (-ConvertTo@-$JsonImplementType@_K@@SA_NAEBVJsonValue@@AEA_K@Z.c)
 */

void __fastcall Microsoft::Diagnostics::LastResumeFromStandbyTimeMetadata::Update(
        _FILETIME *this,
        const struct Microsoft::Diagnostics::ITriggerInst *a2)
{
  char *v2; // rbx
  __int64 v4; // r9
  const GUID *v5; // r8
  const GUID *v6; // r9
  _FILETIME SystemTimeAsFileTime; // [rsp+30h] [rbp-39h] BYREF
  __int64 v8; // [rsp+38h] [rbp-31h]
  const wchar_t *v9; // [rsp+40h] [rbp-29h] BYREF
  __int64 v10; // [rsp+48h] [rbp-21h]
  _QWORD *v11; // [rsp+50h] [rbp-19h] BYREF
  unsigned int v12; // [rsp+58h] [rbp-11h]
  _QWORD v13[2]; // [rsp+60h] [rbp-9h] BYREF
  _QWORD *v14; // [rsp+70h] [rbp+7h] BYREF
  int v15; // [rsp+78h] [rbp+Fh]
  _BYTE pData[32]; // [rsp+80h] [rbp+17h] BYREF
  _FILETIME *v17; // [rsp+A0h] [rbp+37h]
  int v18; // [rsp+A8h] [rbp+3Fh]
  int v19; // [rsp+ACh] [rbp+43h]
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+5Fh]

  v12 = 0;
  v2 = (char *)a2 + 8;
  v10 = 4LL;
  v11 = (_QWORD *)((char *)a2 + 8);
  v9 = L"data";
  JsonBuilder::find<>((__int64)a2 + 8, (__int64)v13, (__int64)&v11, (__int64)&v9);
  v10 = 11LL;
  v9 = L"TargetState";
  JsonBuilder::find<>((__int64)v2, (__int64)&v11, (__int64)v13, (__int64)&v9);
  if ( !v12 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      59LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\metadata\\lastresumefromstandbytimemetadata.cpp",
      (const char *)0x80070490LL);
    __debugbreak();
  }
  v8 = 14LL;
  SystemTimeAsFileTime = (_FILETIME)L"EffectiveState";
  JsonBuilder::find<>((__int64)v2, (__int64)&v9, (__int64)v13, (__int64)&SystemTimeAsFileTime);
  if ( !(_DWORD)v10 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      62LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\metadata\\lastresumefromstandbytimemetadata.cpp",
      (const char *)0x80070490LL);
    __debugbreak();
  }
  v8 = 13LL;
  SystemTimeAsFileTime = (_FILETIME)L"WakeFromState";
  JsonBuilder::find<>((__int64)v2, (__int64)&v14, (__int64)v13, (__int64)&SystemTimeAsFileTime);
  if ( !v15 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      65LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\metadata\\lastresumefromstandbytimemetadata.cpp",
      (const char *)0x80070490LL);
    __debugbreak();
  }
  if ( !(unsigned __int8)JsonImplementType<unsigned __int64>::ConvertTo(*v11 + 4LL * v12, &SystemTimeAsFileTime) )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      68LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\metadata\\lastresumefromstandbytimemetadata.cpp",
      (const char *)0x8007070CLL);
    __debugbreak();
  }
  if ( !(unsigned __int8)JsonImplementType<unsigned __int64>::ConvertTo(*(_QWORD *)v9 + 4LL * (unsigned int)v10, &v11) )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      69LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\metadata\\lastresumefromstandbytimemetadata.cpp",
      (const char *)0x8007070CLL);
    __debugbreak();
  }
  if ( !(unsigned __int8)JsonImplementType<unsigned __int64>::ConvertTo(*v14 + 4 * v4, v13) )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      70LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\metadata\\lastresumefromstandbytimemetadata.cpp",
      (const char *)0x8007070CLL);
    __debugbreak();
  }
  if ( (SystemTimeAsFileTime != 6LL || v11 != (_QWORD *)5) && (unsigned __int64)(v13[0] - 2LL) <= 2 )
  {
    GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
    this[8] = SystemTimeAsFileTime;
  }
  if ( (unsigned int)hProvider > 5 && (qword_1802D0100 & 0x402) != 0 && (qword_1802D0108 & 0x402) == qword_1802D0108 )
  {
    v19 = 0;
    v17 = this + 8;
    v18 = 8;
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_180230855, v5, v6, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
}
