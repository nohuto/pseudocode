/*
 * XREFs of McTemplateK0phzr1jhzr4hzr6_EtwWriteTransfer @ 0x1C002B0F4
 * Callers:
 *     NtfsDismountVolume @ 0x1C0168F8C (NtfsDismountVolume.c)
 *     NtfsPerformDismountOnVcb @ 0x1C016A034 (NtfsPerformDismountOnVcb.c)
 *     NtfsMountVolume @ 0x1C0194D70 (NtfsMountVolume.c)
 *     NtfsPerformSurpriseRemoval @ 0x1C0234FF8 (NtfsPerformSurpriseRemoval.c)
 * Callees:
 *     McGenEventWrite_EtwWriteTransfer @ 0x1C0011B38 (McGenEventWrite_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1C00322D0 (__security_check_cookie.c)
 */

NTSTATUS McTemplateK0phzr1jhzr4hzr6_EtwWriteTransfer(__int64 a1, const EVENT_DESCRIPTOR *a2, const GUID *a3, ...)
{
  _BYTE v4[16]; // [rsp+30h] [rbp-81h] BYREF
  va_list v5; // [rsp+40h] [rbp-71h]
  __int64 v6; // [rsp+48h] [rbp-69h]
  va_list v7; // [rsp+50h] [rbp-61h]
  __int64 v8; // [rsp+58h] [rbp-59h]
  __int64 v9; // [rsp+60h] [rbp-51h]
  int v10; // [rsp+68h] [rbp-49h]
  int v11; // [rsp+6Ch] [rbp-45h]
  __int64 v12; // [rsp+70h] [rbp-41h]
  __int64 v13; // [rsp+78h] [rbp-39h]
  va_list v14; // [rsp+80h] [rbp-31h]
  __int64 v15; // [rsp+88h] [rbp-29h]
  __int64 v16; // [rsp+90h] [rbp-21h]
  int v17; // [rsp+98h] [rbp-19h]
  int v18; // [rsp+9Ch] [rbp-15h]
  va_list v19; // [rsp+A0h] [rbp-11h]
  __int64 v20; // [rsp+A8h] [rbp-9h]
  __int64 v21; // [rsp+B0h] [rbp-1h]
  int v22; // [rsp+B8h] [rbp+7h]
  int v23; // [rsp+BCh] [rbp+Bh]
  __int64 v24; // [rsp+F8h] [rbp+47h] BYREF
  va_list va; // [rsp+F8h] [rbp+47h]
  __int64 v26; // [rsp+100h] [rbp+4Fh] BYREF
  va_list va1; // [rsp+100h] [rbp+4Fh]
  __int64 v28; // [rsp+108h] [rbp+57h]
  __int64 v29; // [rsp+110h] [rbp+5Fh]
  __int64 v30; // [rsp+118h] [rbp+67h] BYREF
  va_list va2; // [rsp+118h] [rbp+67h]
  __int64 v32; // [rsp+120h] [rbp+6Fh]
  __int64 v33; // [rsp+128h] [rbp+77h] BYREF
  va_list va3; // [rsp+128h] [rbp+77h]
  __int64 v35; // [rsp+130h] [rbp+7Fh]
  va_list va4; // [rsp+138h] [rbp+87h] BYREF

  va_start(va4, a3);
  va_start(va3, a3);
  va_start(va2, a3);
  va_start(va1, a3);
  va_start(va, a3);
  v24 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v26 = va_arg(va2, _QWORD);
  v28 = va_arg(va2, _QWORD);
  v29 = va_arg(va2, _QWORD);
  va_copy(va3, va2);
  v30 = va_arg(va3, _QWORD);
  v32 = va_arg(va3, _QWORD);
  va_copy(va4, va3);
  v33 = va_arg(va4, _QWORD);
  v35 = va_arg(va4, _QWORD);
  v6 = 8LL;
  v11 = 0;
  va_copy(v5, va);
  va_copy(v7, va1);
  v9 = v28;
  v18 = 0;
  v10 = 2 * (unsigned __int16)v26;
  v12 = v29;
  va_copy(v14, va2);
  v16 = v32;
  v23 = 0;
  v17 = 2 * (unsigned __int16)v30;
  v8 = 2LL;
  va_copy(v19, va3);
  v21 = v35;
  v13 = 16LL;
  v22 = 2 * (unsigned __int16)v33;
  v15 = 2LL;
  v20 = 2LL;
  return McGenEventWrite_EtwWriteTransfer(a1, a2, a3, 9u, (PEVENT_DATA_DESCRIPTOR)v4);
}
