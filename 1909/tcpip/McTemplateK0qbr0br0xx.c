/*
 * XREFs of McTemplateK0qbr0br0xx @ 0x1C0162B20
 * Callers:
 *     WfpAleInsertRemoteEndpoint @ 0x1C000D92C (WfpAleInsertRemoteEndpoint.c)
 *     UdpCloseEndpoint @ 0x1C004B5C0 (UdpCloseEndpoint.c)
 *     LruCleanupDpcRoutine @ 0x1C005F0E0 (LruCleanupDpcRoutine.c)
 *     WfpAlepDeleteEntryFromTable @ 0x1C008B604 (WfpAlepDeleteEntryFromTable.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00D6130 (__security_check_cookie.c)
 *     McGenEventWrite @ 0x1C013359C (McGenEventWrite.c)
 */

ULONG __fastcall McTemplateK0qbr0br0xx(
        __int64 a1,
        const EVENT_DESCRIPTOR *a2,
        __int64 a3,
        int a4,
        __int64 a5,
        __int64 a6,
        char a7,
        char a8)
{
  _BYTE EventData[16]; // [rsp+30h] [rbp-39h] BYREF
  int *v10; // [rsp+40h] [rbp-29h]
  __int64 v11; // [rsp+48h] [rbp-21h]
  __int64 v12; // [rsp+50h] [rbp-19h]
  int v13; // [rsp+58h] [rbp-11h]
  int v14; // [rsp+5Ch] [rbp-Dh]
  __int64 v15; // [rsp+60h] [rbp-9h]
  int v16; // [rsp+68h] [rbp-1h]
  int v17; // [rsp+6Ch] [rbp+3h]
  char *v18; // [rsp+70h] [rbp+7h]
  __int64 v19; // [rsp+78h] [rbp+Fh]
  char *v20; // [rsp+80h] [rbp+17h]
  __int64 v21; // [rsp+88h] [rbp+1Fh]
  int v22; // [rsp+C8h] [rbp+5Fh] BYREF

  v22 = a4;
  v13 = a4;
  v16 = a4;
  v10 = &v22;
  v12 = a5;
  v15 = a6;
  v18 = &a7;
  v20 = &a8;
  v14 = 0;
  v17 = 0;
  v11 = 4LL;
  v19 = 8LL;
  v21 = 8LL;
  return McGenEventWrite(
           (PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context,
           a2,
           &MICROSOFT_TCPIP_PROVIDER,
           6u,
           (EVENT_DATA_DESCRIPTOR *)EventData);
}
