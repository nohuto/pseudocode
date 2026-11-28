/*
 * XREFs of McTemplateK0qqqqbr3qbr5sq_EtwWriteTransfer @ 0x1C01963DC
 * Callers:
 *     Ipv6pTraceRaDnsEvent @ 0x1C01959D4 (Ipv6pTraceRaDnsEvent.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00A4E90 (__security_check_cookie.c)
 *     McGenEventWrite_EtwWriteTransfer @ 0x1C00EF50C (McGenEventWrite_EtwWriteTransfer.c)
 */

NTSTATUS __fastcall McTemplateK0qqqqbr3qbr5sq_EtwWriteTransfer(
        REGHANDLE *a1,
        __int64 a2,
        __int64 a3,
        int a4,
        char a5,
        char a6,
        int a7,
        __int64 a8,
        int a9,
        __int64 a10,
        const char *a11,
        char a12)
{
  const char *v13; // rcx
  __int64 v14; // rax
  int v15; // eax
  _BYTE v17[16]; // [rsp+30h] [rbp-99h] BYREF
  int *v18; // [rsp+40h] [rbp-89h]
  __int64 v19; // [rsp+48h] [rbp-81h]
  char *v20; // [rsp+50h] [rbp-79h]
  __int64 v21; // [rsp+58h] [rbp-71h]
  char *v22; // [rsp+60h] [rbp-69h]
  __int64 v23; // [rsp+68h] [rbp-61h]
  int *v24; // [rsp+70h] [rbp-59h]
  __int64 v25; // [rsp+78h] [rbp-51h]
  __int64 v26; // [rsp+80h] [rbp-49h]
  int v27; // [rsp+88h] [rbp-41h]
  int v28; // [rsp+8Ch] [rbp-3Dh]
  int *v29; // [rsp+90h] [rbp-39h]
  __int64 v30; // [rsp+98h] [rbp-31h]
  __int64 v31; // [rsp+A0h] [rbp-29h]
  int v32; // [rsp+A8h] [rbp-21h]
  int v33; // [rsp+ACh] [rbp-1Dh]
  const char *v34; // [rsp+B0h] [rbp-19h]
  int v35; // [rsp+B8h] [rbp-11h]
  int v36; // [rsp+BCh] [rbp-Dh]
  char *v37; // [rsp+C0h] [rbp-9h]
  __int64 v38; // [rsp+C8h] [rbp-1h]
  int v39; // [rsp+108h] [rbp+3Fh] BYREF

  v39 = a4;
  v19 = 4LL;
  v21 = 4LL;
  v18 = &v39;
  v13 = a11;
  v20 = &a5;
  v22 = &a6;
  v24 = &a7;
  v26 = a8;
  v27 = a7;
  v29 = &a9;
  v31 = a10;
  v32 = a9;
  v23 = 4LL;
  v25 = 4LL;
  v28 = 0;
  v30 = 4LL;
  v33 = 0;
  if ( a11 )
  {
    v14 = -1LL;
    do
      ++v14;
    while ( a11[v14] );
    v15 = v14 + 1;
  }
  else
  {
    v15 = 5;
  }
  v35 = v15;
  v36 = 0;
  if ( !a11 )
    v13 = "NULL";
  v38 = 4LL;
  v34 = v13;
  v37 = &a12;
  return McGenEventWrite_EtwWriteTransfer(
           a1,
           &IP_RA_DNS_EVENT,
           &MICROSOFT_TCPIP_PROVIDER,
           0xAu,
           (PEVENT_DATA_DESCRIPTOR)v17);
}
