/*
 * XREFs of McTemplateK0pqd @ 0x1C004117C
 * Callers:
 *     NtfsAddToNewThread @ 0x1C005A368 (NtfsAddToNewThread.c)
 *     NtfsCommonDeviceControl @ 0x1C01CC7B0 (NtfsCommonDeviceControl.c)
 * Callees:
 *     McGenEventWrite @ 0x1C002D79C (McGenEventWrite.c)
 *     __security_check_cookie @ 0x1C0030B50 (__security_check_cookie.c)
 */

ULONG __fastcall McTemplateK0pqd(__int64 a1, __int64 a2, const GUID *a3, __int64 a4, char a5, char a6)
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
  v11 = &a5;
  v12 = 4LL;
  v13 = &a6;
  v14 = 4LL;
  return McGenEventWrite(0LL, &WORKITEM_QUEUE_FAILURE, a3, 4u, (EVENT_DATA_DESCRIPTOR *)EventData);
}
