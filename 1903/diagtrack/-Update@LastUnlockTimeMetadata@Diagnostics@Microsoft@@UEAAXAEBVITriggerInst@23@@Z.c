/*
 * XREFs of ?Update@LastUnlockTimeMetadata@Diagnostics@Microsoft@@UEAAXAEBVITriggerInst@23@@Z @ 0x1801037C0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000B450 (__security_check_cookie.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013884 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _TlgKeywordOn @ 0x18003C88C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18003C8B4 (_TlgWrite.c)
 *     ??$find@$$V@JsonBuilder@@QEBA?AVJsonConstIterator@@AEBV1@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@Z @ 0x180094250 (--$find@$$V@JsonBuilder@@QEBA-AVJsonConstIterator@@AEBV1@AEBV-$basic_string_view@_WU-$char_trait.c)
 *     ?ConvertTo@?$JsonImplementType@_K@@SA_NAEBVJsonValue@@AEA_K@Z @ 0x1801F7750 (-ConvertTo@-$JsonImplementType@_K@@SA_NAEBVJsonValue@@AEA_K@Z.c)
 */

void __fastcall Microsoft::Diagnostics::LastUnlockTimeMetadata::Update(
        _FILETIME *this,
        const struct Microsoft::Diagnostics::ITriggerInst *a2)
{
  char *v2; // rbx
  __int64 v4; // rax
  const struct _TlgProvider_t *v5; // rcx
  const GUID *v6; // r8
  const GUID *v7; // r9
  _FILETIME SystemTimeAsFileTime; // [rsp+30h] [rbp-29h] BYREF
  __int64 v9; // [rsp+38h] [rbp-21h]
  _QWORD *v10; // [rsp+40h] [rbp-19h] BYREF
  unsigned int v11; // [rsp+48h] [rbp-11h]
  _QWORD v12[2]; // [rsp+50h] [rbp-9h] BYREF
  _BYTE v13[16]; // [rsp+60h] [rbp+7h] BYREF
  _BYTE pData[32]; // [rsp+70h] [rbp+17h] BYREF
  _FILETIME *v15; // [rsp+90h] [rbp+37h]
  int v16; // [rsp+98h] [rbp+3Fh]
  int v17; // [rsp+9Ch] [rbp+43h]
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+5Fh]

  v11 = 0;
  v2 = (char *)a2 + 8;
  v12[1] = 5LL;
  v12[0] = L"Event";
  v9 = 4LL;
  SystemTimeAsFileTime = (_FILETIME)L"data";
  v10 = (_QWORD *)((char *)a2 + 8);
  v4 = JsonBuilder::find<>((__int64)a2 + 8, (__int64)v13, (__int64)&v10, (__int64)&SystemTimeAsFileTime);
  JsonBuilder::find<>((__int64)v2, (__int64)&v10, v4, (__int64)v12);
  if ( !v11 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      54LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\metadata\\lastunlocktimemetadata.cpp",
      (const char *)0x80070490LL);
    __debugbreak();
  }
  if ( !(unsigned __int8)JsonImplementType<unsigned __int64>::ConvertTo(*v10 + 4LL * v11, &SystemTimeAsFileTime) )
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
  if ( hProvider > 5u )
  {
    if ( TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x402uLL) )
    {
      v17 = 0;
      v15 = this + 8;
      v16 = 8;
      TlgWrite(v5, &unk_1802D9A14, v6, v7, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
}
