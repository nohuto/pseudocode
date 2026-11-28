/*
 * XREFs of McTemplateK0xzqbr2br2qqqhh_EtwWriteTransfer @ 0x1C01A2B08
 * Callers:
 *     FlpPostProcessWakePacketIndication @ 0x1C01A0C84 (FlpPostProcessWakePacketIndication.c)
 * Callees:
 *     __security_check_cookie @ 0x1C009DD80 (__security_check_cookie.c)
 *     McGenEventWrite_EtwWriteTransfer @ 0x1C00EECFC (McGenEventWrite_EtwWriteTransfer.c)
 */

NTSTATUS McTemplateK0xzqbr2br2qqqhh_EtwWriteTransfer(REGHANDLE *a1, __int64 a2, __int64 a3, ...)
{
  const wchar_t *v4; // rcx
  __int64 v5; // rax
  int v6; // edx
  _BYTE v8[16]; // [rsp+30h] [rbp-B1h] BYREF
  va_list v9; // [rsp+40h] [rbp-A1h]
  __int64 v10; // [rsp+48h] [rbp-99h]
  const wchar_t *v11; // [rsp+50h] [rbp-91h]
  int v12; // [rsp+58h] [rbp-89h]
  int v13; // [rsp+5Ch] [rbp-85h]
  va_list v14; // [rsp+60h] [rbp-81h]
  __int64 v15; // [rsp+68h] [rbp-79h]
  __int64 v16; // [rsp+70h] [rbp-71h]
  int v17; // [rsp+78h] [rbp-69h]
  int v18; // [rsp+7Ch] [rbp-65h]
  __int64 v19; // [rsp+80h] [rbp-61h]
  int v20; // [rsp+88h] [rbp-59h]
  int v21; // [rsp+8Ch] [rbp-55h]
  va_list v22; // [rsp+90h] [rbp-51h]
  __int64 v23; // [rsp+98h] [rbp-49h]
  va_list v24; // [rsp+A0h] [rbp-41h]
  __int64 v25; // [rsp+A8h] [rbp-39h]
  va_list v26; // [rsp+B0h] [rbp-31h]
  __int64 v27; // [rsp+B8h] [rbp-29h]
  va_list v28; // [rsp+C0h] [rbp-21h]
  __int64 v29; // [rsp+C8h] [rbp-19h]
  va_list v30; // [rsp+D0h] [rbp-11h]
  __int64 v31; // [rsp+D8h] [rbp-9h]
  __int64 v32; // [rsp+118h] [rbp+37h] BYREF
  va_list va; // [rsp+118h] [rbp+37h]
  const wchar_t *v34; // [rsp+120h] [rbp+3Fh]
  __int64 v35; // [rsp+128h] [rbp+47h] BYREF
  va_list va1; // [rsp+128h] [rbp+47h]
  __int64 v37; // [rsp+130h] [rbp+4Fh]
  __int64 v38; // [rsp+138h] [rbp+57h]
  __int64 v39; // [rsp+140h] [rbp+5Fh] BYREF
  va_list va2; // [rsp+140h] [rbp+5Fh]
  __int64 v41; // [rsp+148h] [rbp+67h] BYREF
  va_list va3; // [rsp+148h] [rbp+67h]
  __int64 v43; // [rsp+150h] [rbp+6Fh] BYREF
  va_list va4; // [rsp+150h] [rbp+6Fh]
  __int64 v45; // [rsp+158h] [rbp+77h] BYREF
  va_list va5; // [rsp+158h] [rbp+77h]
  va_list va6; // [rsp+160h] [rbp+7Fh] BYREF

  va_start(va6, a3);
  va_start(va5, a3);
  va_start(va4, a3);
  va_start(va3, a3);
  va_start(va2, a3);
  va_start(va1, a3);
  va_start(va, a3);
  v32 = va_arg(va1, _QWORD);
  v34 = va_arg(va1, const wchar_t *);
  va_copy(va2, va1);
  v35 = va_arg(va2, _QWORD);
  v37 = va_arg(va2, _QWORD);
  v38 = va_arg(va2, _QWORD);
  va_copy(va3, va2);
  v39 = va_arg(va3, _QWORD);
  va_copy(va4, va3);
  v41 = va_arg(va4, _QWORD);
  va_copy(va5, va4);
  v43 = va_arg(va5, _QWORD);
  va_copy(va6, va5);
  v45 = va_arg(va6, _QWORD);
  v10 = 8LL;
  v4 = v34;
  va_copy(v9, va);
  if ( v34 )
  {
    v5 = -1LL;
    do
      ++v5;
    while ( v34[v5] );
    v6 = 2 * v5 + 2;
  }
  else
  {
    v6 = 10;
  }
  v12 = v6;
  v13 = 0;
  if ( !v34 )
    v4 = L"NULL";
  v18 = 0;
  v11 = v4;
  va_copy(v14, va1);
  v16 = v37;
  v19 = v38;
  va_copy(v22, va2);
  va_copy(v24, va3);
  va_copy(v26, va4);
  va_copy(v28, va5);
  va_copy(v30, va6);
  v17 = v35;
  v20 = v35;
  v21 = 0;
  v15 = 4LL;
  v23 = 4LL;
  v25 = 4LL;
  v27 = 4LL;
  v29 = 2LL;
  v31 = 2LL;
  return McGenEventWrite_EtwWriteTransfer(
           a1,
           &TCPIP_WAKE_PACKET_INDICATED_V4,
           &MICROSOFT_TCPIP_PROVIDER,
           0xBu,
           (PEVENT_DATA_DESCRIPTOR)v8);
}
