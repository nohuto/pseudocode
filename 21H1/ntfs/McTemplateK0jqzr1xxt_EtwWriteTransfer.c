/*
 * XREFs of McTemplateK0jqzr1xxt_EtwWriteTransfer @ 0x1C0030930
 * Callers:
 *     NtfsDiskSpaceUsageWorker @ 0x1C01A1740 (NtfsDiskSpaceUsageWorker.c)
 * Callees:
 *     McGenEventWrite_EtwWriteTransfer @ 0x1C0028078 (McGenEventWrite_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1C00328F0 (__security_check_cookie.c)
 */

NTSTATUS __fastcall McTemplateK0jqzr1xxt_EtwWriteTransfer(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5,
        __int64 a6,
        char a7,
        char a8,
        char a9)
{
  _BYTE v10[16]; // [rsp+30h] [rbp-51h] BYREF
  __int64 v11; // [rsp+40h] [rbp-41h]
  __int64 v12; // [rsp+48h] [rbp-39h]
  int *v13; // [rsp+50h] [rbp-31h]
  __int64 v14; // [rsp+58h] [rbp-29h]
  __int64 v15; // [rsp+60h] [rbp-21h]
  int v16; // [rsp+68h] [rbp-19h]
  int v17; // [rsp+6Ch] [rbp-15h]
  char *v18; // [rsp+70h] [rbp-11h]
  __int64 v19; // [rsp+78h] [rbp-9h]
  char *v20; // [rsp+80h] [rbp-1h]
  __int64 v21; // [rsp+88h] [rbp+7h]
  char *v22; // [rsp+90h] [rbp+Fh]
  __int64 v23; // [rsp+98h] [rbp+17h]

  v11 = a4;
  v12 = 16LL;
  v13 = &a5;
  v15 = a6;
  v14 = 4LL;
  v16 = 2 * a5;
  v18 = &a7;
  v20 = &a8;
  v22 = &a9;
  v17 = 0;
  v19 = 8LL;
  v21 = 8LL;
  v23 = 4LL;
  return McGenEventWrite_EtwWriteTransfer(a1, &NTFS_FREE_DISK_SPACE, 0LL, 7u, (PEVENT_DATA_DESCRIPTOR)v10);
}
