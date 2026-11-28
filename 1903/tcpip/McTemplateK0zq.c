/*
 * XREFs of McTemplateK0zq @ 0x1C014EE44
 * Callers:
 *     UdpStartEndpointModule @ 0x1C00A1C60 (UdpStartEndpointModule.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00D3810 (__security_check_cookie.c)
 *     McGenEventWrite @ 0x1C0133C2C (McGenEventWrite.c)
 */

ULONG __fastcall McTemplateK0zq(PMCGEN_TRACE_CONTEXT Context, __int64 a2, __int64 a3, const wchar_t *a4, char a5)
{
  __int64 v6; // rax
  int v7; // ecx
  _BYTE EventData[16]; // [rsp+30h] [rbp-48h] BYREF
  const wchar_t *v10; // [rsp+40h] [rbp-38h]
  int v11; // [rsp+48h] [rbp-30h]
  int v12; // [rsp+4Ch] [rbp-2Ch]
  char *v13; // [rsp+50h] [rbp-28h]
  __int64 v14; // [rsp+58h] [rbp-20h]

  if ( a4 )
  {
    v6 = -1LL;
    do
      ++v6;
    while ( a4[v6] );
    v7 = 2 * v6 + 2;
  }
  else
  {
    v7 = 10;
  }
  v11 = v7;
  v12 = 0;
  if ( !a4 )
    a4 = L"NULL";
  v14 = 4LL;
  v10 = a4;
  v13 = &a5;
  return McGenEventWrite(
           Context,
           &UDP_START_ENDPOINT_MODULE_FAILURE,
           &MICROSOFT_TCPIP_PROVIDER,
           3u,
           (EVENT_DATA_DESCRIPTOR *)EventData);
}
