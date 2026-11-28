/*
 * XREFs of McTemplateK0qpq_EtwWriteTransfer @ 0x1C01A9EE8
 * Callers:
 *     TlRdmaProviderOpenNDKAdapter @ 0x1C01AA190 (TlRdmaProviderOpenNDKAdapter.c)
 * Callees:
 *     __security_check_cookie @ 0x1C009DD80 (__security_check_cookie.c)
 *     McGenEventWrite_EtwWriteTransfer @ 0x1C00EECFC (McGenEventWrite_EtwWriteTransfer.c)
 */

NTSTATUS __fastcall McTemplateK0qpq_EtwWriteTransfer(REGHANDLE *a1, __int64 a2, __int64 a3, int a4, char a5, char a6)
{
  _BYTE v7[16]; // [rsp+30h] [rbp-50h] BYREF
  int *v8; // [rsp+40h] [rbp-40h]
  __int64 v9; // [rsp+48h] [rbp-38h]
  char *v10; // [rsp+50h] [rbp-30h]
  __int64 v11; // [rsp+58h] [rbp-28h]
  char *v12; // [rsp+60h] [rbp-20h]
  __int64 v13; // [rsp+68h] [rbp-18h]
  int v14; // [rsp+A8h] [rbp+28h] BYREF

  v14 = a4;
  v11 = 8LL;
  v9 = 4LL;
  v8 = &v14;
  v13 = 4LL;
  v10 = &a5;
  v12 = &a6;
  return McGenEventWrite_EtwWriteTransfer(
           a1,
           &NDKPI_OPEN_ADAPTER,
           &MICROSOFT_TCPIP_PROVIDER,
           4u,
           (PEVENT_DATA_DESCRIPTOR)v7);
}
