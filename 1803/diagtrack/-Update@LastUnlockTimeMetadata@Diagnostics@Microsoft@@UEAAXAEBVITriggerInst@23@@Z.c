/*
 * XREFs of ?Update@LastUnlockTimeMetadata@Diagnostics@Microsoft@@UEAAXAEBVITriggerInst@23@@Z @ 0x1800D9B30
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180037AC0 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _TlgWrite @ 0x180038CC4 (_TlgWrite.c)
 *     ??$find@$$V@JsonBuilder@@QEBA?AVJsonConstIterator@@AEBV1@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@@Z @ 0x1800D1B60 (--$find@$$V@JsonBuilder@@QEBA-AVJsonConstIterator@@AEBV1@AEBV-$basic_string_view@GU-$char_traits.c)
 *     ?ConvertTo@?$JsonImplementType@_K@@SA_NAEBVJsonValue@@AEA_K@Z @ 0x1801944F4 (-ConvertTo@-$JsonImplementType@_K@@SA_NAEBVJsonValue@@AEA_K@Z.c)
 */

void __fastcall Microsoft::Diagnostics::LastUnlockTimeMetadata::Update(
        _FILETIME *this,
        const struct Microsoft::Diagnostics::ITriggerInst *a2)
{
  char *v2; // rbx
  __int64 v4; // rax
  const GUID *v5; // r8
  const GUID *v6; // r9
  _FILETIME SystemTimeAsFileTime; // [rsp+30h] [rbp-29h] BYREF
  __int64 v8; // [rsp+38h] [rbp-21h]
  _QWORD *v9; // [rsp+40h] [rbp-19h] BYREF
  unsigned int v10; // [rsp+48h] [rbp-11h]
  _QWORD v11[2]; // [rsp+50h] [rbp-9h] BYREF
  _BYTE v12[16]; // [rsp+60h] [rbp+7h] BYREF
  _BYTE pData[32]; // [rsp+70h] [rbp+17h] BYREF
  _FILETIME *v14; // [rsp+90h] [rbp+37h]
  int v15; // [rsp+98h] [rbp+3Fh]
  int v16; // [rsp+9Ch] [rbp+43h]
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+5Fh]

  v10 = 0;
  v2 = (char *)a2 + 8;
  v11[1] = 5LL;
  v11[0] = L"Event";
  v8 = 4LL;
  SystemTimeAsFileTime = (_FILETIME)L"data";
  v9 = (_QWORD *)((char *)a2 + 8);
  v4 = JsonBuilder::find<>((__int64)a2 + 8, (__int64)v12, (__int64)&v9, (__int64)&SystemTimeAsFileTime);
  JsonBuilder::find<>((__int64)v2, (__int64)&v9, v4, (__int64)v11);
  if ( !v10 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      54LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\metadata\\lastunlocktimemetadata.cpp",
      (const char *)0x80070490LL);
    __debugbreak();
  }
  if ( !(unsigned __int8)JsonImplementType<unsigned __int64>::ConvertTo(*v9 + 4LL * v10, &SystemTimeAsFileTime) )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      57LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\metadata\\lastunlocktimemetadata.cpp",
      (const char *)0x8007070CLL);
    __debugbreak();
  }
  if ( SystemTimeAsFileTime == 5LL )
  {
    GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
    this[8] = SystemTimeAsFileTime;
  }
  if ( (unsigned int)hProvider > 5 && (qword_1802D0100 & 0x402) != 0 && (qword_1802D0108 & 0x402) == qword_1802D0108 )
  {
    v16 = 0;
    v14 = this + 8;
    v15 = 8;
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_180230617, v5, v6, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
}
