/*
 * XREFs of McTemplateK0ppppphnNR5 @ 0x1C001BC64
 * Callers:
 *     Etw_TransferXrbDispatch @ 0x1C001DAA4 (Etw_TransferXrbDispatch.c)
 *     Etw_IsochTransferUrbDispatch @ 0x1C001DC58 (Etw_IsochTransferUrbDispatch.c)
 * Callees:
 *     McGenEventWrite @ 0x1C001BB34 (McGenEventWrite.c)
 *     __security_check_cookie @ 0x1C001E7B0 (__security_check_cookie.c)
 */

ULONG McTemplateK0ppppphnNR5(__int64 a1, const EVENT_DESCRIPTOR *a2, const GUID *a3, ...)
{
  EVENT_DATA_DESCRIPTOR EventData; // [rsp+30h] [rbp-91h] BYREF
  va_list v5; // [rsp+40h] [rbp-81h]
  __int64 v6; // [rsp+48h] [rbp-79h]
  va_list v7; // [rsp+50h] [rbp-71h]
  __int64 v8; // [rsp+58h] [rbp-69h]
  va_list v9; // [rsp+60h] [rbp-61h]
  __int64 v10; // [rsp+68h] [rbp-59h]
  va_list v11; // [rsp+70h] [rbp-51h]
  __int64 v12; // [rsp+78h] [rbp-49h]
  va_list v13; // [rsp+80h] [rbp-41h]
  __int64 v14; // [rsp+88h] [rbp-39h]
  va_list v15; // [rsp+90h] [rbp-31h]
  __int64 v16; // [rsp+98h] [rbp-29h]
  __int64 v17; // [rsp+A0h] [rbp-21h]
  __int64 v18; // [rsp+A8h] [rbp-19h]
  __int64 v19; // [rsp+B0h] [rbp-11h]
  unsigned int v20; // [rsp+B8h] [rbp-9h]
  int v21; // [rsp+BCh] [rbp-5h]
  __int64 v22; // [rsp+F8h] [rbp+37h] BYREF
  va_list va; // [rsp+F8h] [rbp+37h]
  __int64 v24; // [rsp+100h] [rbp+3Fh] BYREF
  va_list va1; // [rsp+100h] [rbp+3Fh]
  __int64 v26; // [rsp+108h] [rbp+47h] BYREF
  va_list va2; // [rsp+108h] [rbp+47h]
  __int64 v28; // [rsp+110h] [rbp+4Fh] BYREF
  va_list va3; // [rsp+110h] [rbp+4Fh]
  __int64 v30; // [rsp+118h] [rbp+57h] BYREF
  va_list va4; // [rsp+118h] [rbp+57h]
  __int64 v32; // [rsp+120h] [rbp+5Fh] BYREF
  va_list va5; // [rsp+120h] [rbp+5Fh]
  __int64 v34; // [rsp+128h] [rbp+67h]
  __int64 v35; // [rsp+130h] [rbp+6Fh]
  __int64 v36; // [rsp+138h] [rbp+77h]
  __int64 v37; // [rsp+140h] [rbp+7Fh]
  va_list va6; // [rsp+148h] [rbp+87h] BYREF

  va_start(va6, a3);
  va_start(va5, a3);
  va_start(va4, a3);
  va_start(va3, a3);
  va_start(va2, a3);
  va_start(va1, a3);
  va_start(va, a3);
  v22 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v24 = va_arg(va2, _QWORD);
  va_copy(va3, va2);
  v26 = va_arg(va3, _QWORD);
  va_copy(va4, va3);
  v28 = va_arg(va4, _QWORD);
  va_copy(va5, va4);
  v30 = va_arg(va5, _QWORD);
  va_copy(va6, va5);
  v32 = va_arg(va6, _QWORD);
  v34 = va_arg(va6, _QWORD);
  v35 = va_arg(va6, _QWORD);
  v36 = va_arg(va6, _QWORD);
  v37 = va_arg(va6, _QWORD);
  v6 = 8LL;
  v21 = 0;
  va_copy(v5, va);
  v8 = 8LL;
  va_copy(v7, va1);
  va_copy(v9, va2);
  va_copy(v11, va3);
  va_copy(v13, va4);
  va_copy(v15, va5);
  v17 = v35;
  v19 = v37;
  v10 = 8LL;
  v12 = 8LL;
  v14 = 8LL;
  v16 = 2LL;
  v20 = 12 * (unsigned __int16)v32;
  v18 = 140LL;
  return McGenEventWrite((PMCGEN_TRACE_CONTEXT)v20, a2, a3, 9u, &EventData);
}
