/*
 * XREFs of McTemplateK0ixqzr2 @ 0x1C003D4BC
 * Callers:
 *     NtfsSetupSubrequest @ 0x1C000B020 (NtfsSetupSubrequest.c)
 *     NtfsSingleAsync @ 0x1C00280C4 (NtfsSingleAsync.c)
 *     NtfsPagingFileIo @ 0x1C002C028 (NtfsPagingFileIo.c)
 *     NtfsDecryptBuffers @ 0x1C003E56C (NtfsDecryptBuffers.c)
 *     NtfsEncryptBuffers @ 0x1C003EA2C (NtfsEncryptBuffers.c)
 *     NtfsPagingFileIoWithNoAllocation @ 0x1C003EEA8 (NtfsPagingFileIoWithNoAllocation.c)
 *     NtfsQueryIdInfo @ 0x1C011601C (NtfsQueryIdInfo.c)
 * Callees:
 *     McGenEventWriteKM @ 0x1C0027A74 (McGenEventWriteKM.c)
 *     __security_check_cookie @ 0x1C002C610 (__security_check_cookie.c)
 */

NTSTATUS McTemplateK0ixqzr2(__int64 a1, const EVENT_DESCRIPTOR *a2, __int64 a3, ...)
{
  int v4; // [rsp+30h] [rbp-31h] BYREF
  _BYTE v5[16]; // [rsp+40h] [rbp-21h] BYREF
  va_list v6; // [rsp+50h] [rbp-11h]
  __int64 v7; // [rsp+58h] [rbp-9h]
  va_list v8; // [rsp+60h] [rbp-1h]
  __int64 v9; // [rsp+68h] [rbp+7h]
  int *v10; // [rsp+70h] [rbp+Fh]
  __int64 v11; // [rsp+78h] [rbp+17h]
  __int64 v12; // [rsp+80h] [rbp+1Fh]
  __int64 v13; // [rsp+88h] [rbp+27h]
  __int64 v14; // [rsp+C8h] [rbp+67h] BYREF
  va_list va; // [rsp+C8h] [rbp+67h]
  va_list va1; // [rsp+D0h] [rbp+6Fh] BYREF

  va_start(va1, a3);
  va_start(va, a3);
  v14 = va_arg(va1, _QWORD);
  v7 = 8LL;
  v4 = 0;
  va_copy(v6, va);
  va_copy(v8, va1);
  v10 = &v4;
  v9 = 8LL;
  v11 = 4LL;
  v12 = 0LL;
  v13 = 0LL;
  return McGenEventWriteKM(a1, a2, 0LL, 5u, (_EVENT_DATA_DESCRIPTOR *)v5);
}
