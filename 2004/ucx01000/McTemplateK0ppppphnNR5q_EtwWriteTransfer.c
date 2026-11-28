/*
 * XREFs of McTemplateK0ppppphnNR5q_EtwWriteTransfer @ 0x1C0003D40
 * Callers:
 *     Etw_UrbComplete @ 0x1C00015D0 (Etw_UrbComplete.c)
 * Callees:
 *     McGenEventWrite_EtwWriteTransfer @ 0x1C0003360 (McGenEventWrite_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1C00123C0 (__security_check_cookie.c)
 */

NTSTATUS McTemplateK0ppppphnNR5q_EtwWriteTransfer(
        _DWORD a1,
        const EVENT_DESCRIPTOR *a2,
        const GUID *a3,
        __int64 a4,
        char a5,
        char a6,
        char a7,
        char a8,
        unsigned __int16 a9,
        __int64 a10,
        __int64 a11,
        __int64 a12,
        __int64 a13,
        ...)
{
  _EVENT_DATA_DESCRIPTOR v14; // [rsp+30h] [rbp-A9h] BYREF
  __int64 *v15; // [rsp+40h] [rbp-99h]
  __int64 v16; // [rsp+48h] [rbp-91h]
  char *v17; // [rsp+50h] [rbp-89h]
  __int64 v18; // [rsp+58h] [rbp-81h]
  char *v19; // [rsp+60h] [rbp-79h]
  __int64 v20; // [rsp+68h] [rbp-71h]
  char *v21; // [rsp+70h] [rbp-69h]
  __int64 v22; // [rsp+78h] [rbp-61h]
  char *v23; // [rsp+80h] [rbp-59h]
  __int64 v24; // [rsp+88h] [rbp-51h]
  unsigned __int16 *v25; // [rsp+90h] [rbp-49h]
  __int64 v26; // [rsp+98h] [rbp-41h]
  __int64 v27; // [rsp+A0h] [rbp-39h]
  __int64 v28; // [rsp+A8h] [rbp-31h]
  __int64 v29; // [rsp+B0h] [rbp-29h]
  unsigned int v30; // [rsp+B8h] [rbp-21h]
  int v31; // [rsp+BCh] [rbp-1Dh]
  va_list v32; // [rsp+C0h] [rbp-19h]
  __int64 v33; // [rsp+C8h] [rbp-11h]
  __int64 v34; // [rsp+108h] [rbp+2Fh] BYREF
  va_list va; // [rsp+158h] [rbp+7Fh] BYREF

  va_start(va, a13);
  v34 = a4;
  v16 = 8LL;
  v31 = 0;
  v15 = &v34;
  v18 = 8LL;
  v17 = &a5;
  v19 = &a6;
  v21 = &a7;
  v23 = &a8;
  v25 = &a9;
  v27 = a11;
  v29 = a13;
  v20 = 8LL;
  v22 = 8LL;
  v24 = 8LL;
  v26 = 2LL;
  va_copy(v32, va);
  v28 = 140LL;
  v30 = 12 * a9;
  v33 = 4LL;
  return McGenEventWrite_EtwWriteTransfer(v30, a2, a3, 0xAu, &v14);
}
