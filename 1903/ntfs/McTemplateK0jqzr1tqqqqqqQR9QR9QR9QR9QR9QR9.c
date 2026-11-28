/*
 * XREFs of McTemplateK0jqzr1tqqqqqqQR9QR9QR9QR9QR9QR9 @ 0x1C00502EC
 * Callers:
 *     NtfsTelemetryPeriodicIoFailureSummary @ 0x1C0159448 (NtfsTelemetryPeriodicIoFailureSummary.c)
 * Callees:
 *     McGenEventWrite @ 0x1C002B604 (McGenEventWrite.c)
 *     __security_check_cookie @ 0x1C002F640 (__security_check_cookie.c)
 */

ULONG __fastcall McTemplateK0jqzr1tqqqqqqQR9QR9QR9QR9QR9QR9(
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
        char a11,
        char a12,
        int a13,
        __int64 a14,
        __int64 a15,
        __int64 a16,
        __int64 a17,
        __int64 a18,
        __int64 a19)
{
  _BYTE EventData[16]; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v21; // [rsp+40h] [rbp-C0h]
  __int64 v22; // [rsp+48h] [rbp-B8h]
  int *v23; // [rsp+50h] [rbp-B0h]
  __int64 v24; // [rsp+58h] [rbp-A8h]
  __int64 v25; // [rsp+60h] [rbp-A0h]
  int v26; // [rsp+68h] [rbp-98h]
  int v27; // [rsp+6Ch] [rbp-94h]
  char *v28; // [rsp+70h] [rbp-90h]
  __int64 v29; // [rsp+78h] [rbp-88h]
  char *v30; // [rsp+80h] [rbp-80h]
  __int64 v31; // [rsp+88h] [rbp-78h]
  char *v32; // [rsp+90h] [rbp-70h]
  __int64 v33; // [rsp+98h] [rbp-68h]
  char *v34; // [rsp+A0h] [rbp-60h]
  __int64 v35; // [rsp+A8h] [rbp-58h]
  char *v36; // [rsp+B0h] [rbp-50h]
  __int64 v37; // [rsp+B8h] [rbp-48h]
  char *v38; // [rsp+C0h] [rbp-40h]
  __int64 v39; // [rsp+C8h] [rbp-38h]
  int *v40; // [rsp+D0h] [rbp-30h]
  __int64 v41; // [rsp+D8h] [rbp-28h]
  __int64 v42; // [rsp+E0h] [rbp-20h]
  int v43; // [rsp+E8h] [rbp-18h]
  int v44; // [rsp+ECh] [rbp-14h]
  __int64 v45; // [rsp+F0h] [rbp-10h]
  int v46; // [rsp+F8h] [rbp-8h]
  int v47; // [rsp+FCh] [rbp-4h]
  __int64 v48; // [rsp+100h] [rbp+0h]
  int v49; // [rsp+108h] [rbp+8h]
  int v50; // [rsp+10Ch] [rbp+Ch]
  __int64 v51; // [rsp+110h] [rbp+10h]
  int v52; // [rsp+118h] [rbp+18h]
  int v53; // [rsp+11Ch] [rbp+1Ch]
  __int64 v54; // [rsp+120h] [rbp+20h]
  int v55; // [rsp+128h] [rbp+28h]
  int v56; // [rsp+12Ch] [rbp+2Ch]
  __int64 v57; // [rsp+130h] [rbp+30h]
  int v58; // [rsp+138h] [rbp+38h]
  int v59; // [rsp+13Ch] [rbp+3Ch]

  v23 = &a5;
  v25 = a6;
  v26 = 2 * a5;
  v28 = &a7;
  v30 = &a8;
  v32 = &a9;
  v34 = &a10;
  v36 = &a11;
  v38 = &a12;
  v40 = &a13;
  v42 = a14;
  v45 = a15;
  v48 = a16;
  v51 = a17;
  v54 = a18;
  v57 = a19;
  v21 = a4;
  v27 = 0;
  v44 = 0;
  v47 = 0;
  v50 = 0;
  v53 = 0;
  v56 = 0;
  v59 = 0;
  v22 = 16LL;
  v24 = 4LL;
  v29 = 4LL;
  v31 = 4LL;
  v33 = 4LL;
  v35 = 4LL;
  v37 = 4LL;
  v39 = 4LL;
  v41 = 4LL;
  v43 = 4 * a13;
  v46 = 4 * a13;
  v49 = 4 * a13;
  v52 = 4 * a13;
  v55 = 4 * a13;
  v58 = 4 * a13;
  return McGenEventWrite(
           (PMCGEN_TRACE_CONTEXT)(unsigned int)(4 * a13),
           &NTFS_IO_FAILURE_SUMMARY,
           0LL,
           0x11u,
           (EVENT_DATA_DESCRIPTOR *)EventData);
}
