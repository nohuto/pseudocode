/*
 * XREFs of McTemplateK0pddt @ 0x1C0049BF0
 * Callers:
 *     NtfsReadFileRecord @ 0x1C00C1BC0 (NtfsReadFileRecord.c)
 *     NtfsReadMftRecord @ 0x1C00C1F60 (NtfsReadMftRecord.c)
 * Callees:
 *     McGenEventWrite @ 0x1C002D79C (McGenEventWrite.c)
 *     __security_check_cookie @ 0x1C0030B50 (__security_check_cookie.c)
 */

ULONG __fastcall McTemplateK0pddt(
        struct _MCGEN_TRACE_CONTEXT *a1,
        __int64 a2,
        const GUID *a3,
        __int64 a4,
        char a5,
        char a6,
        char a7)
{
  __int64 v8; // [rsp+30h] [rbp-31h] BYREF
  _BYTE EventData[16]; // [rsp+40h] [rbp-21h] BYREF
  __int64 *v10; // [rsp+50h] [rbp-11h]
  __int64 v11; // [rsp+58h] [rbp-9h]
  char *v12; // [rsp+60h] [rbp-1h]
  __int64 v13; // [rsp+68h] [rbp+7h]
  char *v14; // [rsp+70h] [rbp+Fh]
  __int64 v15; // [rsp+78h] [rbp+17h]
  char *v16; // [rsp+80h] [rbp+1Fh]
  __int64 v17; // [rsp+88h] [rbp+27h]

  v11 = 8LL;
  v8 = 0LL;
  v10 = &v8;
  v12 = &a5;
  v14 = &a6;
  v13 = 4LL;
  v16 = &a7;
  v15 = 4LL;
  v17 = 4LL;
  return McGenEventWrite(a1, &MFT_RECORD_READ, a3, 5u, (EVENT_DATA_DESCRIPTOR *)EventData);
}
