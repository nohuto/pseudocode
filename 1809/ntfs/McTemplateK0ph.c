/*
 * XREFs of McTemplateK0ph @ 0x1C0049F30
 * Callers:
 *     NtfsExceptionFilter @ 0x1C0019338 (NtfsExceptionFilter.c)
 * Callees:
 *     McGenEventWrite @ 0x1C002D79C (McGenEventWrite.c)
 *     __security_check_cookie @ 0x1C0030B50 (__security_check_cookie.c)
 */

ULONG __fastcall McTemplateK0ph(__int64 a1, __int64 a2, const GUID *a3, __int64 a4, __int64 a5)
{
  __int64 v6; // [rsp+30h] [rbp-48h] BYREF
  _QWORD v7[6]; // [rsp+38h] [rbp-40h] BYREF

  v7[3] = 8LL;
  v7[2] = &v6;
  v7[5] = 2LL;
  v6 = 0LL;
  v7[4] = &a5;
  return McGenEventWrite(0LL, &NTFS_LOG_FILE_FULL, a3, 3u, (EVENT_DATA_DESCRIPTOR *)v7);
}
