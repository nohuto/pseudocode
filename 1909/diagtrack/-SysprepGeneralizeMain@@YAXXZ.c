/*
 * XREFs of ?SysprepGeneralizeMain@@YAXXZ @ 0x1800457A4
 * Callers:
 *     RunDll32Main @ 0x180046300 (RunDll32Main.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     UtcSysprepGeneralize @ 0x1800464E0 (UtcSysprepGeneralize.c)
 *     _TlgKeywordOn @ 0x180046C5C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046C84 (_TlgWrite.c)
 */

void SysprepGeneralizeMain(void)
{
  const struct _TlgProvider_t *v0; // rcx
  const GUID *v1; // r8
  const GUID *v2; // r9
  int v3; // [rsp+30h] [rbp-48h] BYREF
  _BYTE pData[32]; // [rsp+38h] [rbp-40h] BYREF
  int *v5; // [rsp+58h] [rbp-20h]
  int v6; // [rsp+60h] [rbp-18h]
  int v7; // [rsp+64h] [rbp-14h]

  v3 = UtcSysprepGeneralize();
  if ( hProvider > 4u )
  {
    if ( TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x10uLL) )
    {
      v7 = 0;
      v5 = &v3;
      v6 = 4;
      TlgWrite(v0, &unk_1802D8671, v1, v2, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
}
