/*
 * XREFs of ?Update@IsACOnMetadata@Diagnostics@Microsoft@@UEAAXXZ @ 0x1801000C0
 * Callers:
 *     ??$make_shared@VIsACOnMetadata@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VIsACOnMetadata@Diagnostics@Microsoft@@@0@XZ @ 0x1800FE518 (--$make_shared@VIsACOnMetadata@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_ptr@VIsACOnMetadata.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     _TlgKeywordOn @ 0x180046A8C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046AB4 (_TlgWrite.c)
 */

void __fastcall Microsoft::Diagnostics::IsACOnMetadata::Update(Microsoft::Diagnostics::IsACOnMetadata *this)
{
  BOOL v2; // eax
  BYTE ACLineStatus; // r8
  const struct _TlgProvider_t *v4; // rcx
  const GUID *v5; // r8
  const GUID *v6; // r9
  _SYSTEM_POWER_STATUS SystemPowerStatus; // [rsp+30h] [rbp-58h] BYREF
  _BYTE pData[32]; // [rsp+40h] [rbp-48h] BYREF
  char *v9; // [rsp+60h] [rbp-28h]
  int v10; // [rsp+68h] [rbp-20h]
  int v11; // [rsp+6Ch] [rbp-1Ch]

  v2 = GetSystemPowerStatus(&SystemPowerStatus);
  ACLineStatus = 127;
  if ( v2 )
    ACLineStatus = SystemPowerStatus.ACLineStatus;
  *((_BYTE *)this + 16) = ACLineStatus;
  if ( hProvider > 5u )
  {
    if ( TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x402uLL) )
    {
      v11 = 0;
      v9 = (char *)this + 16;
      v10 = 1;
      TlgWrite(v4, &unk_1802B1641, v5, v6, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
}
