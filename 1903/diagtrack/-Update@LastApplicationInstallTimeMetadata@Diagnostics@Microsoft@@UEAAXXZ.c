/*
 * XREFs of ?Update@LastApplicationInstallTimeMetadata@Diagnostics@Microsoft@@UEAAXXZ @ 0x1801032F0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000B450 (__security_check_cookie.c)
 *     _TlgKeywordOn @ 0x18003C88C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18003C8B4 (_TlgWrite.c)
 */

void __fastcall Microsoft::Diagnostics::LastApplicationInstallTimeMetadata::Update(
        Microsoft::Diagnostics::LastApplicationInstallTimeMetadata *this)
{
  _FILETIME *v2; // rbx
  const struct _TlgProvider_t *v3; // rcx
  const GUID *v4; // r8
  const GUID *v5; // r9
  _FILETIME SystemTimeAsFileTime; // [rsp+30h] [rbp-48h] BYREF
  _BYTE pData[32]; // [rsp+38h] [rbp-40h] BYREF
  _FILETIME *v8; // [rsp+58h] [rbp-20h]
  int v9; // [rsp+60h] [rbp-18h]
  int v10; // [rsp+64h] [rbp-14h]

  GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
  v2 = (_FILETIME *)((char *)this + 40);
  *v2 = SystemTimeAsFileTime;
  if ( hProvider > 5u )
  {
    if ( TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x402uLL) )
    {
      v10 = 0;
      v8 = v2;
      v9 = 8;
      TlgWrite(v3, &unk_1802D996B, v4, v5, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
}
