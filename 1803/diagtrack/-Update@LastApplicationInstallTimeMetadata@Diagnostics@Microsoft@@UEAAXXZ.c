/*
 * XREFs of ?Update@LastApplicationInstallTimeMetadata@Diagnostics@Microsoft@@UEAAXXZ @ 0x1800D9760
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     _TlgWrite @ 0x180038CC4 (_TlgWrite.c)
 */

void __fastcall Microsoft::Diagnostics::LastApplicationInstallTimeMetadata::Update(
        Microsoft::Diagnostics::LastApplicationInstallTimeMetadata *this)
{
  const GUID *v2; // r8
  const GUID *v3; // r9
  _FILETIME *v4; // rbx
  _FILETIME SystemTimeAsFileTime; // [rsp+30h] [rbp-48h] BYREF
  _BYTE pData[32]; // [rsp+38h] [rbp-40h] BYREF
  _FILETIME *v7; // [rsp+58h] [rbp-20h]
  int v8; // [rsp+60h] [rbp-18h]
  int v9; // [rsp+64h] [rbp-14h]

  GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
  v4 = (_FILETIME *)((char *)this + 40);
  *v4 = SystemTimeAsFileTime;
  if ( (unsigned int)hProvider > 5 && (qword_1802D0100 & 0x402) != 0 && (qword_1802D0108 & 0x402) == qword_1802D0108 )
  {
    v9 = 0;
    v7 = v4;
    v8 = 8;
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18023056E, v2, v3, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
}
