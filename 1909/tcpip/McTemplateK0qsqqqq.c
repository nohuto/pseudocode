/*
 * XREFs of McTemplateK0qsqqqq @ 0x1C017A890
 * Callers:
 *     Ipv6pHandleRouterAdvertisement @ 0x1C001E8D8 (Ipv6pHandleRouterAdvertisement.c)
 *     IppUpdateInterfaceConfigurationFlags @ 0x1C00998C8 (IppUpdateInterfaceConfigurationFlags.c)
 *     IppLocalityUpdateInterfaceAddressConfig @ 0x1C009DA44 (IppLocalityUpdateInterfaceAddressConfig.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00D6130 (__security_check_cookie.c)
 *     McGenEventWrite @ 0x1C013359C (McGenEventWrite.c)
 */

ULONG __fastcall McTemplateK0qsqqqq(
        PMCGEN_TRACE_CONTEXT Context,
        __int64 a2,
        __int64 a3,
        int a4,
        const char *a5,
        char a6,
        char a7,
        char a8,
        char a9)
{
  const char *v10; // rcx
  __int64 v11; // rax
  int v12; // eax
  _BYTE EventData[16]; // [rsp+30h] [rbp-51h] BYREF
  int *v15; // [rsp+40h] [rbp-41h]
  __int64 v16; // [rsp+48h] [rbp-39h]
  const char *v17; // [rsp+50h] [rbp-31h]
  int v18; // [rsp+58h] [rbp-29h]
  int v19; // [rsp+5Ch] [rbp-25h]
  char *v20; // [rsp+60h] [rbp-21h]
  __int64 v21; // [rsp+68h] [rbp-19h]
  char *v22; // [rsp+70h] [rbp-11h]
  __int64 v23; // [rsp+78h] [rbp-9h]
  char *v24; // [rsp+80h] [rbp-1h]
  __int64 v25; // [rsp+88h] [rbp+7h]
  char *v26; // [rsp+90h] [rbp+Fh]
  __int64 v27; // [rsp+98h] [rbp+17h]
  int v28; // [rsp+D8h] [rbp+57h] BYREF

  v28 = a4;
  v16 = 4LL;
  v10 = a5;
  v15 = &v28;
  if ( a5 )
  {
    v11 = -1LL;
    do
      ++v11;
    while ( a5[v11] );
    v12 = v11 + 1;
  }
  else
  {
    v12 = 5;
  }
  v18 = v12;
  v19 = 0;
  v21 = 4LL;
  v20 = &a6;
  if ( !a5 )
    v10 = "NULL";
  v23 = 4LL;
  v17 = v10;
  v22 = &a7;
  v25 = 4LL;
  v24 = &a8;
  v27 = 4LL;
  v26 = &a9;
  return McGenEventWrite(
           Context,
           &IP_UPDATE_INTERFACE_CONFIG_FLAGS,
           &MICROSOFT_TCPIP_PROVIDER,
           7u,
           (EVENT_DATA_DESCRIPTOR *)EventData);
}
