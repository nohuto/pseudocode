/*
 * XREFs of ?Update@IsACOnMetadata@Diagnostics@Microsoft@@UEAAXXZ @ 0x1800D82B0
 * Callers:
 *     ??$make_shared@VIsACOnMetadata@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VIsACOnMetadata@Diagnostics@Microsoft@@@0@XZ @ 0x1800D6954 (--$make_shared@VIsACOnMetadata@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_ptr@VIsACOnMetadata.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     _TlgWrite @ 0x180038CC4 (_TlgWrite.c)
 */

void __fastcall Microsoft::Diagnostics::IsACOnMetadata::Update(Microsoft::Diagnostics::IsACOnMetadata *this)
{
  BOOL v2; // eax
  const GUID *v3; // r9
  __int64 ACLineStatus; // r8
  _SYSTEM_POWER_STATUS SystemPowerStatus; // [rsp+30h] [rbp-58h] BYREF
  _BYTE pData[32]; // [rsp+40h] [rbp-48h] BYREF
  char *v7; // [rsp+60h] [rbp-28h]
  int v8; // [rsp+68h] [rbp-20h]
  int v9; // [rsp+6Ch] [rbp-1Ch]

  v2 = GetSystemPowerStatus(&SystemPowerStatus);
  ACLineStatus = 127LL;
  if ( v2 )
    ACLineStatus = SystemPowerStatus.ACLineStatus;
  *((_BYTE *)this + 16) = ACLineStatus;
  if ( (unsigned int)hProvider > 5 && (qword_1802D0100 & 0x402) != 0 && (qword_1802D0108 & 0x402) == qword_1802D0108 )
  {
    v9 = 0;
    v7 = (char *)this + 16;
    v8 = 1;
    TlgWrite(
      (TraceLoggingHProvider)&hProvider,
      &unk_180230171,
      (LPCGUID)ACLineStatus,
      v3,
      3u,
      (EVENT_DATA_DESCRIPTOR *)pData);
  }
}
