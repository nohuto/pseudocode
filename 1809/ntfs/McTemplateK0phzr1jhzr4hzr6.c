/*
 * XREFs of McTemplateK0phzr1jhzr4hzr6 @ 0x1C00276EC
 * Callers:
 *     NtfsDismountVolume @ 0x1C0135F2C (NtfsDismountVolume.c)
 *     NtfsPerformDismountOnVcb @ 0x1C013670C (NtfsPerformDismountOnVcb.c)
 *     NtfsMountVolume @ 0x1C0163AC0 (NtfsMountVolume.c)
 *     NtfsPerformSurpriseRemoval @ 0x1C01FBA58 (NtfsPerformSurpriseRemoval.c)
 * Callees:
 *     McGenEventWrite @ 0x1C002D79C (McGenEventWrite.c)
 *     __security_check_cookie @ 0x1C0030B50 (__security_check_cookie.c)
 */

ULONG __fastcall McTemplateK0phzr1jhzr4hzr6(
        struct _MCGEN_TRACE_CONTEXT *a1,
        const EVENT_DESCRIPTOR *a2,
        const GUID *a3,
        __int64 a4,
        unsigned __int16 a5,
        __int64 a6,
        __int64 a7,
        unsigned __int16 a8,
        __int64 a9,
        unsigned __int16 a10,
        __int64 a11)
{
  __int64 v12; // [rsp+30h] [rbp-91h] BYREF
  _BYTE EventData[16]; // [rsp+40h] [rbp-81h] BYREF
  __int64 *v14; // [rsp+50h] [rbp-71h]
  __int64 v15; // [rsp+58h] [rbp-69h]
  unsigned __int16 *v16; // [rsp+60h] [rbp-61h]
  __int64 v17; // [rsp+68h] [rbp-59h]
  __int64 v18; // [rsp+70h] [rbp-51h]
  int v19; // [rsp+78h] [rbp-49h]
  int v20; // [rsp+7Ch] [rbp-45h]
  __int64 v21; // [rsp+80h] [rbp-41h]
  __int64 v22; // [rsp+88h] [rbp-39h]
  unsigned __int16 *v23; // [rsp+90h] [rbp-31h]
  __int64 v24; // [rsp+98h] [rbp-29h]
  __int64 v25; // [rsp+A0h] [rbp-21h]
  int v26; // [rsp+A8h] [rbp-19h]
  int v27; // [rsp+ACh] [rbp-15h]
  unsigned __int16 *v28; // [rsp+B0h] [rbp-11h]
  __int64 v29; // [rsp+B8h] [rbp-9h]
  __int64 v30; // [rsp+C0h] [rbp-1h]
  int v31; // [rsp+C8h] [rbp+7h]
  int v32; // [rsp+CCh] [rbp+Bh]

  v15 = 8LL;
  v12 = 0LL;
  v14 = &v12;
  v16 = &a5;
  v18 = a6;
  v20 = 0;
  v19 = 2 * a5;
  v21 = a7;
  v23 = &a8;
  v25 = a9;
  v27 = 0;
  v26 = 2 * a8;
  v28 = &a10;
  v30 = a11;
  v32 = 0;
  v31 = 2 * a10;
  v17 = 2LL;
  v22 = 16LL;
  v24 = 2LL;
  v29 = 2LL;
  return McGenEventWrite(a1, a2, a3, 9u, (EVENT_DATA_DESCRIPTOR *)EventData);
}
