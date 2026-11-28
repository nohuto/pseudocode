/*
 * XREFs of McTemplateK0jqzr1tqxxsx_EtwWriteTransfer @ 0x1C005441C
 * Callers:
 *     NtfsTelemetryPeriodicDeleteFileSummary @ 0x1C0255EF8 (NtfsTelemetryPeriodicDeleteFileSummary.c)
 * Callees:
 *     McGenEventWrite_EtwWriteTransfer @ 0x1C0027A88 (McGenEventWrite_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1C0032400 (__security_check_cookie.c)
 */

NTSTATUS __fastcall McTemplateK0jqzr1tqxxsx_EtwWriteTransfer(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5,
        __int64 a6,
        char a7,
        char a8,
        char a9,
        char a10,
        const char *a11,
        char a12)
{
  const char *v12; // rcx
  __int64 v13; // rax
  int v14; // eax
  _BYTE v16[16]; // [rsp+30h] [rbp-99h] BYREF
  __int64 v17; // [rsp+40h] [rbp-89h]
  __int64 v18; // [rsp+48h] [rbp-81h]
  int *v19; // [rsp+50h] [rbp-79h]
  __int64 v20; // [rsp+58h] [rbp-71h]
  __int64 v21; // [rsp+60h] [rbp-69h]
  int v22; // [rsp+68h] [rbp-61h]
  int v23; // [rsp+6Ch] [rbp-5Dh]
  char *v24; // [rsp+70h] [rbp-59h]
  __int64 v25; // [rsp+78h] [rbp-51h]
  char *v26; // [rsp+80h] [rbp-49h]
  __int64 v27; // [rsp+88h] [rbp-41h]
  char *v28; // [rsp+90h] [rbp-39h]
  __int64 v29; // [rsp+98h] [rbp-31h]
  char *v30; // [rsp+A0h] [rbp-29h]
  __int64 v31; // [rsp+A8h] [rbp-21h]
  const char *v32; // [rsp+B0h] [rbp-19h]
  int v33; // [rsp+B8h] [rbp-11h]
  int v34; // [rsp+BCh] [rbp-Dh]
  char *v35; // [rsp+C0h] [rbp-9h]
  __int64 v36; // [rsp+C8h] [rbp-1h]

  v12 = a11;
  v19 = &a5;
  v21 = a6;
  v17 = a4;
  v22 = 2 * a5;
  v24 = &a7;
  v26 = &a8;
  v28 = &a9;
  v30 = &a10;
  v18 = 16LL;
  v20 = 4LL;
  v23 = 0;
  v25 = 4LL;
  v27 = 4LL;
  v29 = 8LL;
  v31 = 8LL;
  if ( a11 )
  {
    v13 = -1LL;
    do
      ++v13;
    while ( a11[v13] );
    v14 = v13 + 1;
  }
  else
  {
    v14 = 5;
  }
  v33 = v14;
  v34 = 0;
  v35 = &a12;
  v36 = 8LL;
  if ( !a11 )
    v12 = "NULL";
  v32 = v12;
  return McGenEventWrite_EtwWriteTransfer(
           (__int64)v12,
           &NTFS_DELETE_FILE_SUMMARY,
           0LL,
           0xAu,
           (PEVENT_DATA_DESCRIPTOR)v16);
}
