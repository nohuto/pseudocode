/*
 * XREFs of ?Update@LastSuccessfulRefreshTimeMetadata@Diagnostics@Microsoft@@UEAAXXZ @ 0x180102D10
 * Callers:
 *     ??0LastSuccessfulRefreshTimeMetadata@Diagnostics@Microsoft@@QEAA@XZ @ 0x180102B24 (--0LastSuccessfulRefreshTimeMetadata@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013B94 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _TlgKeywordOn @ 0x180046C5C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046C84 (_TlgWrite.c)
 */

void __fastcall Microsoft::Diagnostics::LastSuccessfulRefreshTimeMetadata::Update(
        Microsoft::Diagnostics::LastSuccessfulRefreshTimeMetadata *this)
{
  char *v1; // rbx
  HKEY v2; // rcx
  int ValueW; // eax
  bool v4; // sf
  const struct _TlgProvider_t *v5; // rcx
  const GUID *v6; // r8
  const GUID *v7; // r9
  DWORD v8; // [rsp+40h] [rbp-48h] BYREF
  _BYTE pData[32]; // [rsp+48h] [rbp-40h] BYREF
  char *v10; // [rsp+68h] [rbp-20h]
  int v11; // [rsp+70h] [rbp-18h]
  int v12; // [rsp+74h] [rbp-14h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  v1 = (char *)this + 40;
  v2 = (HKEY)*((_QWORD *)this + 3);
  v8 = 8;
  ValueW = RegGetValueW(
             v2,
             0LL,
             Microsoft::Diagnostics::LastSuccessfulRefreshTimeMetadata::k_lastSuccessfulRefreshValueName,
             0x48u,
             0LL,
             v1,
             &v8);
  v4 = ValueW < 0;
  if ( ValueW > 0 )
  {
    ValueW = (unsigned __int16)ValueW | 0x80070000;
    v4 = ValueW < 0;
  }
  if ( v4 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      50LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\metadata\\lastsuccessfulrefreshtimemetadata.cpp",
      (const char *)(unsigned int)ValueW);
    __debugbreak();
  }
  if ( hProvider > 5u )
  {
    if ( TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x402uLL) )
    {
      v12 = 0;
      v10 = v1;
      v11 = 8;
      TlgWrite(v5, &unk_1802E035E, v6, v7, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
}
