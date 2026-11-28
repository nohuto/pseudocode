/*
 * XREFs of McTemplateK0phh @ 0x1C00481C8
 * Callers:
 *     NtfsCheckpointVolume @ 0x1C00D9140 (NtfsCheckpointVolume.c)
 * Callees:
 *     McGenEventWrite @ 0x1C002D79C (McGenEventWrite.c)
 *     __security_check_cookie @ 0x1C0030B50 (__security_check_cookie.c)
 */

ULONG __fastcall McTemplateK0phh(
        struct _MCGEN_TRACE_CONTEXT *a1,
        const EVENT_DESCRIPTOR *a2,
        const GUID *a3,
        __int64 a4,
        char a5,
        char a6)
{
  __int64 v7; // [rsp+30h] [rbp-19h] BYREF
  _BYTE EventData[16]; // [rsp+40h] [rbp-9h] BYREF
  __int64 *v9; // [rsp+50h] [rbp+7h]
  __int64 v10; // [rsp+58h] [rbp+Fh]
  char *v11; // [rsp+60h] [rbp+17h]
  __int64 v12; // [rsp+68h] [rbp+1Fh]
  char *v13; // [rsp+70h] [rbp+27h]
  __int64 v14; // [rsp+78h] [rbp+2Fh]

  v10 = 8LL;
  v7 = 0LL;
  v9 = &v7;
  v12 = 2LL;
  v11 = &a5;
  v13 = &a6;
  v14 = 2LL;
  return McGenEventWrite(a1, a2, a3, 4u, (EVENT_DATA_DESCRIPTOR *)EventData);
}
