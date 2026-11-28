/*
 * XREFs of McTemplateK0jqzr1x @ 0x1C004079C
 * Callers:
 *     NtfsConsolidateAllFileRecords @ 0x1C01C8140 (NtfsConsolidateAllFileRecords.c)
 * Callees:
 *     McGenEventWrite @ 0x1C002B604 (McGenEventWrite.c)
 *     __security_check_cookie @ 0x1C002F640 (__security_check_cookie.c)
 */

ULONG __fastcall McTemplateK0jqzr1x(
        __int64 a1,
        const EVENT_DESCRIPTOR *a2,
        const GUID *a3,
        __int64 a4,
        int a5,
        __int64 a6,
        char a7)
{
  _BYTE EventData[16]; // [rsp+30h] [rbp-21h] BYREF
  __int64 v9; // [rsp+40h] [rbp-11h]
  __int64 v10; // [rsp+48h] [rbp-9h]
  int *v11; // [rsp+50h] [rbp-1h]
  __int64 v12; // [rsp+58h] [rbp+7h]
  __int64 v13; // [rsp+60h] [rbp+Fh]
  int v14; // [rsp+68h] [rbp+17h]
  int v15; // [rsp+6Ch] [rbp+1Bh]
  char *v16; // [rsp+70h] [rbp+1Fh]
  __int64 v17; // [rsp+78h] [rbp+27h]

  v9 = a4;
  v10 = 16LL;
  v11 = &a5;
  v13 = a6;
  v12 = 4LL;
  v14 = 2 * a5;
  v16 = &a7;
  v15 = 0;
  v17 = 8LL;
  return McGenEventWrite(0LL, a2, a3, 5u, (EVENT_DATA_DESCRIPTOR *)EventData);
}
