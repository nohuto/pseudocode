/*
 * XREFs of ?Update@IsEscalationInProgressMetadata@Diagnostics@Microsoft@@UEAAXXZ @ 0x1800D8470
 * Callers:
 *     ??$make_shared@VIsEscalationInProgressMetadata@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VIsEscalationInProgressMetadata@Diagnostics@Microsoft@@@0@XZ @ 0x1800D6A88 (--$make_shared@VIsEscalationInProgressMetadata@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_ptr.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     _TlgWrite @ 0x180038CC4 (_TlgWrite.c)
 */

void __fastcall Microsoft::Diagnostics::IsEscalationInProgressMetadata::Update(
        Microsoft::Diagnostics::IsEscalationInProgressMetadata *this,
        __int64 a2,
        __int64 a3,
        const GUID *a4)
{
  _BYTE pData[32]; // [rsp+30h] [rbp-48h] BYREF
  char *v5; // [rsp+50h] [rbp-28h]
  int v6; // [rsp+58h] [rbp-20h]
  int v7; // [rsp+5Ch] [rbp-1Ch]

  *((_BYTE *)this + 16) = *((_DWORD *)xmmword_1802D6838 + 34) != 0;
  if ( (unsigned int)hProvider > 5 && (qword_1802D0100 & 0x402) != 0 && (qword_1802D0108 & 0x402) == qword_1802D0108 )
  {
    v7 = 0;
    v5 = (char *)this + 16;
    v6 = 1;
    TlgWrite(
      (TraceLoggingHProvider)&hProvider,
      &unk_1802301CA,
      (LPCGUID)this + 1,
      a4,
      3u,
      (EVENT_DATA_DESCRIPTOR *)pData);
  }
}
