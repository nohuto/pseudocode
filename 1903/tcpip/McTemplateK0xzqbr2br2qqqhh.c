/*
 * XREFs of McTemplateK0xzqbr2br2qqqhh @ 0x1C01B24E8
 * Callers:
 *     FlpPostProcessWakePacketIndication @ 0x1C01B0F08 (FlpPostProcessWakePacketIndication.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00D3810 (__security_check_cookie.c)
 *     McGenEventWrite @ 0x1C0133C2C (McGenEventWrite.c)
 */

ULONG McTemplateK0xzqbr2br2qqqhh(
        PMCGEN_TRACE_CONTEXT Context,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        const wchar_t *a5,
        int a6,
        __int64 a7,
        __int64 a8,
        char a9,
        ...)
{
  const wchar_t *v10; // rcx
  __int64 v11; // rax
  int v12; // edx
  _BYTE EventData[16]; // [rsp+30h] [rbp-B1h] BYREF
  __int64 *v15; // [rsp+40h] [rbp-A1h]
  __int64 v16; // [rsp+48h] [rbp-99h]
  const wchar_t *v17; // [rsp+50h] [rbp-91h]
  int v18; // [rsp+58h] [rbp-89h]
  int v19; // [rsp+5Ch] [rbp-85h]
  int *v20; // [rsp+60h] [rbp-81h]
  __int64 v21; // [rsp+68h] [rbp-79h]
  __int64 v22; // [rsp+70h] [rbp-71h]
  int v23; // [rsp+78h] [rbp-69h]
  int v24; // [rsp+7Ch] [rbp-65h]
  __int64 v25; // [rsp+80h] [rbp-61h]
  int v26; // [rsp+88h] [rbp-59h]
  int v27; // [rsp+8Ch] [rbp-55h]
  char *v28; // [rsp+90h] [rbp-51h]
  __int64 v29; // [rsp+98h] [rbp-49h]
  va_list v30; // [rsp+A0h] [rbp-41h]
  __int64 v31; // [rsp+A8h] [rbp-39h]
  va_list v32; // [rsp+B0h] [rbp-31h]
  __int64 v33; // [rsp+B8h] [rbp-29h]
  va_list v34; // [rsp+C0h] [rbp-21h]
  __int64 v35; // [rsp+C8h] [rbp-19h]
  va_list v36; // [rsp+D0h] [rbp-11h]
  __int64 v37; // [rsp+D8h] [rbp-9h]
  __int64 v38; // [rsp+118h] [rbp+37h] BYREF
  __int64 v39; // [rsp+148h] [rbp+67h] BYREF
  va_list va; // [rsp+148h] [rbp+67h]
  __int64 v41; // [rsp+150h] [rbp+6Fh] BYREF
  va_list va1; // [rsp+150h] [rbp+6Fh]
  __int64 v43; // [rsp+158h] [rbp+77h] BYREF
  va_list va2; // [rsp+158h] [rbp+77h]
  va_list va3; // [rsp+160h] [rbp+7Fh] BYREF

  va_start(va3, a9);
  va_start(va2, a9);
  va_start(va1, a9);
  va_start(va, a9);
  v39 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v41 = va_arg(va2, _QWORD);
  va_copy(va3, va2);
  v43 = va_arg(va3, _QWORD);
  v38 = a4;
  v16 = 8LL;
  v10 = a5;
  v15 = &v38;
  if ( a5 )
  {
    v11 = -1LL;
    do
      ++v11;
    while ( a5[v11] );
    v12 = 2 * v11 + 2;
  }
  else
  {
    v12 = 10;
  }
  v18 = v12;
  v19 = 0;
  if ( !a5 )
    v10 = L"NULL";
  v24 = 0;
  v17 = v10;
  v20 = &a6;
  v22 = a7;
  v25 = a8;
  v28 = &a9;
  va_copy(v30, va);
  va_copy(v32, va1);
  va_copy(v34, va2);
  va_copy(v36, va3);
  v23 = a6;
  v26 = a6;
  v27 = 0;
  v21 = 4LL;
  v29 = 4LL;
  v31 = 4LL;
  v33 = 4LL;
  v35 = 2LL;
  v37 = 2LL;
  return McGenEventWrite(
           Context,
           &TCPIP_WAKE_PACKET_INDICATED_V4,
           &MICROSOFT_TCPIP_PROVIDER,
           0xBu,
           (EVENT_DATA_DESCRIPTOR *)EventData);
}
