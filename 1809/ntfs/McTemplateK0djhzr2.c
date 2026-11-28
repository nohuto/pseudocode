/*
 * XREFs of McTemplateK0djhzr2 @ 0x1C00452A0
 * Callers:
 *     NtfsMountVolume @ 0x1C0163AC0 (NtfsMountVolume.c)
 * Callees:
 *     McGenEventWrite @ 0x1C002D79C (McGenEventWrite.c)
 *     __security_check_cookie @ 0x1C0030B50 (__security_check_cookie.c)
 */

ULONG __fastcall McTemplateK0djhzr2(
        __int64 a1,
        __int64 a2,
        const GUID *a3,
        int a4,
        __int64 a5,
        unsigned __int16 a6,
        __int64 a7)
{
  _BYTE EventData[16]; // [rsp+30h] [rbp-21h] BYREF
  int *v9; // [rsp+40h] [rbp-11h]
  __int64 v10; // [rsp+48h] [rbp-9h]
  __int64 v11; // [rsp+50h] [rbp-1h]
  __int64 v12; // [rsp+58h] [rbp+7h]
  unsigned __int16 *v13; // [rsp+60h] [rbp+Fh]
  __int64 v14; // [rsp+68h] [rbp+17h]
  __int64 v15; // [rsp+70h] [rbp+1Fh]
  int v16; // [rsp+78h] [rbp+27h]
  int v17; // [rsp+7Ch] [rbp+2Bh]
  int v18; // [rsp+B8h] [rbp+67h] BYREF

  v18 = a4;
  v10 = 4LL;
  v12 = 16LL;
  v9 = &v18;
  v11 = a5;
  v14 = 2LL;
  v13 = &a6;
  v15 = a7;
  v17 = 0;
  v16 = 2 * a6;
  return McGenEventWrite(0LL, &MOUNT_FAILED, a3, 5u, (EVENT_DATA_DESCRIPTOR *)EventData);
}
