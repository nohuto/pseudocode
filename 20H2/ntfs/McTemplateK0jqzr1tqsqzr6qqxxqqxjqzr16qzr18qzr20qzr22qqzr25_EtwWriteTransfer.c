/*
 * XREFs of McTemplateK0jqzr1tqsqzr6qqxxqqxjqzr16qzr18qzr20qzr22qqzr25_EtwWriteTransfer @ 0x1C005412C
 * Callers:
 *     NtfsTelemetryLogFileObjectInfo @ 0x1C0160540 (NtfsTelemetryLogFileObjectInfo.c)
 * Callees:
 *     McGenEventWrite_EtwWriteTransfer @ 0x1C0027A88 (McGenEventWrite_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1C0032400 (__security_check_cookie.c)
 */

NTSTATUS __fastcall McTemplateK0jqzr1tqsqzr6qqxxqqxjqzr16qzr18qzr20qzr22qqzr25_EtwWriteTransfer(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5,
        __int64 a6,
        char a7,
        char a8,
        const char *a9,
        int a10,
        __int64 a11,
        char a12,
        char a13,
        char a14,
        char a15,
        char a16,
        char a17,
        char a18,
        __int64 a19,
        int a20,
        __int64 a21,
        int a22,
        __int64 a23,
        int a24,
        __int64 a25,
        int a26,
        __int64 a27,
        char a28,
        int a29,
        __int64 a30)
{
  const char *v30; // rcx
  __int64 v31; // rax
  int v32; // eax
  _BYTE v34[16]; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v35; // [rsp+40h] [rbp-C0h]
  __int64 v36; // [rsp+48h] [rbp-B8h]
  int *v37; // [rsp+50h] [rbp-B0h]
  __int64 v38; // [rsp+58h] [rbp-A8h]
  __int64 v39; // [rsp+60h] [rbp-A0h]
  int v40; // [rsp+68h] [rbp-98h]
  int v41; // [rsp+6Ch] [rbp-94h]
  char *v42; // [rsp+70h] [rbp-90h]
  __int64 v43; // [rsp+78h] [rbp-88h]
  char *v44; // [rsp+80h] [rbp-80h]
  __int64 v45; // [rsp+88h] [rbp-78h]
  const char *v46; // [rsp+90h] [rbp-70h]
  int v47; // [rsp+98h] [rbp-68h]
  int v48; // [rsp+9Ch] [rbp-64h]
  int *v49; // [rsp+A0h] [rbp-60h]
  __int64 v50; // [rsp+A8h] [rbp-58h]
  __int64 v51; // [rsp+B0h] [rbp-50h]
  int v52; // [rsp+B8h] [rbp-48h]
  int v53; // [rsp+BCh] [rbp-44h]
  char *v54; // [rsp+C0h] [rbp-40h]
  __int64 v55; // [rsp+C8h] [rbp-38h]
  char *v56; // [rsp+D0h] [rbp-30h]
  __int64 v57; // [rsp+D8h] [rbp-28h]
  char *v58; // [rsp+E0h] [rbp-20h]
  __int64 v59; // [rsp+E8h] [rbp-18h]
  char *v60; // [rsp+F0h] [rbp-10h]
  __int64 v61; // [rsp+F8h] [rbp-8h]
  char *v62; // [rsp+100h] [rbp+0h]
  __int64 v63; // [rsp+108h] [rbp+8h]
  char *v64; // [rsp+110h] [rbp+10h]
  __int64 v65; // [rsp+118h] [rbp+18h]
  char *v66; // [rsp+120h] [rbp+20h]
  __int64 v67; // [rsp+128h] [rbp+28h]
  __int64 v68; // [rsp+130h] [rbp+30h]
  __int64 v69; // [rsp+138h] [rbp+38h]
  int *v70; // [rsp+140h] [rbp+40h]
  __int64 v71; // [rsp+148h] [rbp+48h]
  __int64 v72; // [rsp+150h] [rbp+50h]
  int v73; // [rsp+158h] [rbp+58h]
  int v74; // [rsp+15Ch] [rbp+5Ch]
  int *v75; // [rsp+160h] [rbp+60h]
  __int64 v76; // [rsp+168h] [rbp+68h]
  __int64 v77; // [rsp+170h] [rbp+70h]
  int v78; // [rsp+178h] [rbp+78h]
  int v79; // [rsp+17Ch] [rbp+7Ch]
  int *v80; // [rsp+180h] [rbp+80h]
  __int64 v81; // [rsp+188h] [rbp+88h]
  __int64 v82; // [rsp+190h] [rbp+90h]
  int v83; // [rsp+198h] [rbp+98h]
  int v84; // [rsp+19Ch] [rbp+9Ch]
  int *v85; // [rsp+1A0h] [rbp+A0h]
  __int64 v86; // [rsp+1A8h] [rbp+A8h]
  __int64 v87; // [rsp+1B0h] [rbp+B0h]
  int v88; // [rsp+1B8h] [rbp+B8h]
  int v89; // [rsp+1BCh] [rbp+BCh]
  char *v90; // [rsp+1C0h] [rbp+C0h]
  __int64 v91; // [rsp+1C8h] [rbp+C8h]
  int *v92; // [rsp+1D0h] [rbp+D0h]
  __int64 v93; // [rsp+1D8h] [rbp+D8h]
  __int64 v94; // [rsp+1E0h] [rbp+E0h]
  int v95; // [rsp+1E8h] [rbp+E8h]
  int v96; // [rsp+1ECh] [rbp+ECh]

  v30 = a9;
  v37 = &a5;
  v39 = a6;
  v35 = a4;
  v40 = 2 * a5;
  v42 = &a7;
  v44 = &a8;
  v36 = 16LL;
  v38 = 4LL;
  v41 = 0;
  v43 = 4LL;
  v45 = 4LL;
  if ( a9 )
  {
    v31 = -1LL;
    do
      ++v31;
    while ( a9[v31] );
    v32 = v31 + 1;
  }
  else
  {
    v32 = 5;
  }
  v47 = v32;
  v48 = 0;
  v49 = &a10;
  v51 = a11;
  if ( !a9 )
    v30 = "NULL";
  v46 = v30;
  v52 = 2 * a10;
  v54 = &a12;
  v56 = &a13;
  v58 = &a14;
  v60 = &a15;
  v62 = &a16;
  v64 = &a17;
  v66 = &a18;
  v68 = a19;
  v70 = &a20;
  v72 = a21;
  v50 = 4LL;
  v73 = 2 * a20;
  v75 = &a22;
  v77 = a23;
  v53 = 0;
  v78 = 2 * a22;
  v80 = &a24;
  v82 = a25;
  v55 = 4LL;
  v83 = 2 * a24;
  v85 = &a26;
  v87 = a27;
  v57 = 4LL;
  v88 = 2 * a26;
  v90 = &a28;
  v92 = &a29;
  v59 = 8LL;
  v61 = 8LL;
  v63 = 4LL;
  v65 = 4LL;
  v67 = 8LL;
  v69 = 16LL;
  v71 = 4LL;
  v74 = 0;
  v76 = 4LL;
  v79 = 0;
  v81 = 4LL;
  v84 = 0;
  v86 = 4LL;
  v89 = 0;
  v91 = 4LL;
  v93 = 4LL;
  v94 = a30;
  v96 = 0;
  v95 = 2 * a29;
  return McGenEventWrite_EtwWriteTransfer(
           (__int64)v30,
           &NTFS_READ_WRITE_FAILURE,
           0LL,
           0x1Cu,
           (PEVENT_DATA_DESCRIPTOR)v34);
}
