/*
 * XREFs of McTemplateK0qqbr1 @ 0x1C018C410
 * Callers:
 *     IppSendRedirect @ 0x1C018C148 (IppSendRedirect.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00D3810 (__security_check_cookie.c)
 *     McGenEventWrite @ 0x1C0133C2C (McGenEventWrite.c)
 */

ULONG __fastcall McTemplateK0qqbr1(struct _MCGEN_TRACE_CONTEXT *a1, __int64 a2, __int64 a3, int a4, int a5, __int64 a6)
{
  int v7; // [rsp+30h] [rbp-19h] BYREF
  _BYTE EventData[16]; // [rsp+40h] [rbp-9h] BYREF
  int *v9; // [rsp+50h] [rbp+7h]
  __int64 v10; // [rsp+58h] [rbp+Fh]
  int *v11; // [rsp+60h] [rbp+17h]
  __int64 v12; // [rsp+68h] [rbp+1Fh]
  __int64 v13; // [rsp+70h] [rbp+27h]
  __int64 v14; // [rsp+78h] [rbp+2Fh]
  int v15; // [rsp+B8h] [rbp+6Fh] BYREF

  v15 = a4;
  v9 = &v15;
  v7 = 16;
  v11 = &v7;
  v13 = a6;
  v14 = 16LL;
  v10 = 4LL;
  v12 = 4LL;
  return McGenEventWrite(
           a1,
           &TCPIP_IP_REDIRECT_PATH_RATE_LIMIT,
           &MICROSOFT_TCPIP_PROVIDER,
           4u,
           (EVENT_DATA_DESCRIPTOR *)EventData);
}
