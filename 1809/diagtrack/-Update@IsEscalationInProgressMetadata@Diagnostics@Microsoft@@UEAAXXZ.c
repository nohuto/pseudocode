/*
 * XREFs of ?Update@IsEscalationInProgressMetadata@Diagnostics@Microsoft@@UEAAXXZ @ 0x180100230
 * Callers:
 *     ??$make_shared@VIsEscalationInProgressMetadata@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VIsEscalationInProgressMetadata@Diagnostics@Microsoft@@@0@XZ @ 0x1800FE634 (--$make_shared@VIsEscalationInProgressMetadata@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_ptr.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     _TlgKeywordOn @ 0x180046A8C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046AB4 (_TlgWrite.c)
 */

void __fastcall Microsoft::Diagnostics::IsEscalationInProgressMetadata::Update(
        Microsoft::Diagnostics::IsEscalationInProgressMetadata *this)
{
  const struct _TlgProvider_t *v1; // rcx
  const GUID *v2; // r8
  const GUID *v3; // r9
  _BYTE pData[32]; // [rsp+30h] [rbp-48h] BYREF
  const GUID *v5; // [rsp+50h] [rbp-28h]
  int v6; // [rsp+58h] [rbp-20h]
  int v7; // [rsp+5Ch] [rbp-1Ch]

  *((_BYTE *)this + 16) = *(_DWORD *)(*((_QWORD *)&xmmword_180344F90 + 1) + 136LL) != 0;
  if ( hProvider > 5u )
  {
    if ( TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x402uLL) )
    {
      v7 = 0;
      v5 = v3;
      v6 = 1;
      TlgWrite(v1, &unk_1802B169A, v2, v3, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
}
