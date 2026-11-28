/*
 * XREFs of McTemplateK0qbr0qqsq_EtwWriteTransfer @ 0x1C016788C
 * Callers:
 *     IppTraceAddressChangeNotificationEvent @ 0x1C008CBB4 (IppTraceAddressChangeNotificationEvent.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00A4E90 (__security_check_cookie.c)
 *     McGenEventWrite_EtwWriteTransfer @ 0x1C00EF50C (McGenEventWrite_EtwWriteTransfer.c)
 */

NTSTATUS __fastcall McTemplateK0qbr0qqsq_EtwWriteTransfer(
        REGHANDLE *a1,
        __int64 a2,
        __int64 a3,
        int a4,
        __int64 a5,
        char a6,
        char a7,
        const char *a8,
        char a9)
{
  const char *v10; // rcx
  __int64 v11; // rax
  int v12; // eax
  _BYTE v14[16]; // [rsp+30h] [rbp-51h] BYREF
  int *v15; // [rsp+40h] [rbp-41h]
  __int64 v16; // [rsp+48h] [rbp-39h]
  __int64 v17; // [rsp+50h] [rbp-31h]
  int v18; // [rsp+58h] [rbp-29h]
  int v19; // [rsp+5Ch] [rbp-25h]
  char *v20; // [rsp+60h] [rbp-21h]
  __int64 v21; // [rsp+68h] [rbp-19h]
  char *v22; // [rsp+70h] [rbp-11h]
  __int64 v23; // [rsp+78h] [rbp-9h]
  const char *v24; // [rsp+80h] [rbp-1h]
  int v25; // [rsp+88h] [rbp+7h]
  int v26; // [rsp+8Ch] [rbp+Bh]
  char *v27; // [rsp+90h] [rbp+Fh]
  __int64 v28; // [rsp+98h] [rbp+17h]
  int v29; // [rsp+D8h] [rbp+57h] BYREF

  v29 = a4;
  v16 = 4LL;
  v15 = &v29;
  v10 = a8;
  v17 = a5;
  v20 = &a6;
  v22 = &a7;
  v18 = a4;
  v19 = 0;
  v21 = 4LL;
  v23 = 4LL;
  if ( a8 )
  {
    v11 = -1LL;
    do
      ++v11;
    while ( a8[v11] );
    v12 = v11 + 1;
  }
  else
  {
    v12 = 5;
  }
  v25 = v12;
  v26 = 0;
  if ( !a8 )
    v10 = "NULL";
  v28 = 4LL;
  v24 = v10;
  v27 = &a9;
  return McGenEventWrite_EtwWriteTransfer(
           a1,
           &IP_ADDRESS_CHANGE_NOTIFICATION,
           &MICROSOFT_TCPIP_PROVIDER,
           7u,
           (PEVENT_DATA_DESCRIPTOR)v14);
}
