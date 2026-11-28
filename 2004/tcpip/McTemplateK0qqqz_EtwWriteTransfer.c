/*
 * XREFs of McTemplateK0qqqz_EtwWriteTransfer @ 0x1C0154F70
 * Callers:
 *     IppInterfaceRundown @ 0x1C01527E8 (IppInterfaceRundown.c)
 * Callees:
 *     __security_check_cookie @ 0x1C009DD80 (__security_check_cookie.c)
 *     McGenEventWrite_EtwWriteTransfer @ 0x1C00EECFC (McGenEventWrite_EtwWriteTransfer.c)
 */

NTSTATUS __fastcall McTemplateK0qqqz_EtwWriteTransfer(
        REGHANDLE *a1,
        __int64 a2,
        __int64 a3,
        int a4,
        char a5,
        char a6,
        const wchar_t *a7)
{
  const wchar_t *v8; // rcx
  __int64 v9; // rax
  int v10; // edx
  _BYTE v12[16]; // [rsp+30h] [rbp-21h] BYREF
  int *v13; // [rsp+40h] [rbp-11h]
  __int64 v14; // [rsp+48h] [rbp-9h]
  char *v15; // [rsp+50h] [rbp-1h]
  __int64 v16; // [rsp+58h] [rbp+7h]
  char *v17; // [rsp+60h] [rbp+Fh]
  __int64 v18; // [rsp+68h] [rbp+17h]
  const wchar_t *v19; // [rsp+70h] [rbp+1Fh]
  int v20; // [rsp+78h] [rbp+27h]
  int v21; // [rsp+7Ch] [rbp+2Bh]
  int v22; // [rsp+B8h] [rbp+67h] BYREF

  v22 = a4;
  v14 = 4LL;
  v13 = &v22;
  v8 = a7;
  v15 = &a5;
  v16 = 4LL;
  v17 = &a6;
  v18 = 4LL;
  if ( a7 )
  {
    v9 = -1LL;
    do
      ++v9;
    while ( a7[v9] );
    v10 = 2 * v9 + 2;
  }
  else
  {
    v10 = 10;
  }
  v20 = v10;
  v21 = 0;
  if ( !a7 )
    v8 = L"NULL";
  v19 = v8;
  return McGenEventWrite_EtwWriteTransfer(
           a1,
           &IP_IPSNPI_CLIENT_RUNDOWN,
           &MICROSOFT_TCPIP_PROVIDER,
           5u,
           (PEVENT_DATA_DESCRIPTOR)v12);
}
