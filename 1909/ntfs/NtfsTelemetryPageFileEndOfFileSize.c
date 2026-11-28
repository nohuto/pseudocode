/*
 * XREFs of NtfsTelemetryPageFileEndOfFileSize @ 0x1C002D614
 * Callers:
 *     NtfsSetEndOfFileInfo @ 0x1C00F5510 (NtfsSetEndOfFileInfo.c)
 * Callees:
 *     _TlgWrite @ 0x1C0001DD4 (_TlgWrite.c)
 *     _TlgKeywordOn @ 0x1C0013208 (_TlgKeywordOn.c)
 *     __security_check_cookie @ 0x1C002F1B0 (__security_check_cookie.c)
 */

char __fastcall NtfsTelemetryPageFileEndOfFileSize(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10,
        char a11,
        int a12)
{
  _UNKNOWN **v12; // rax
  const GUID *v15; // r8
  const GUID *v16; // r9
  char v17; // r10
  __int64 v18; // r11
  const GUID *v19; // r8
  const GUID *v20; // r9
  char v21; // r10
  __int64 v22; // r11
  bool v24; // [rsp+38h] [rbp-D0h] BYREF
  _BYTE v25[3]; // [rsp+39h] [rbp-CFh] BYREF
  int v26; // [rsp+3Ch] [rbp-CCh] BYREF
  __int64 v27; // [rsp+40h] [rbp-C8h] BYREF
  __int64 v28; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v29; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v30; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v31; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v32; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v33; // [rsp+70h] [rbp-98h] BYREF
  __int64 v34; // [rsp+78h] [rbp-90h] BYREF
  __int64 v35; // [rsp+80h] [rbp-88h] BYREF
  _BYTE pData[32]; // [rsp+88h] [rbp-80h] BYREF
  __int64 *v37; // [rsp+A8h] [rbp-60h]
  __int64 v38; // [rsp+B0h] [rbp-58h]
  __int64 v39; // [rsp+B8h] [rbp-50h]
  __int64 v40; // [rsp+C0h] [rbp-48h]
  __int64 *v41; // [rsp+C8h] [rbp-40h]
  __int64 v42; // [rsp+D0h] [rbp-38h]
  __int64 v43; // [rsp+D8h] [rbp-30h]
  __int64 v44; // [rsp+E0h] [rbp-28h]
  __int64 v45; // [rsp+E8h] [rbp-20h]
  __int64 v46; // [rsp+F0h] [rbp-18h]
  __int64 *v47; // [rsp+F8h] [rbp-10h]
  __int64 v48; // [rsp+100h] [rbp-8h]
  __int64 *v49; // [rsp+108h] [rbp+0h]
  __int64 v50; // [rsp+110h] [rbp+8h]
  __int64 *v51; // [rsp+118h] [rbp+10h]
  __int64 v52; // [rsp+120h] [rbp+18h]
  __int64 *v53; // [rsp+128h] [rbp+20h]
  __int64 v54; // [rsp+130h] [rbp+28h]
  __int64 *v55; // [rsp+138h] [rbp+30h]
  __int64 v56; // [rsp+140h] [rbp+38h]
  __int64 *v57; // [rsp+148h] [rbp+40h]
  __int64 v58; // [rsp+150h] [rbp+48h]
  bool *v59; // [rsp+158h] [rbp+50h]
  __int64 v60; // [rsp+160h] [rbp+58h]
  bool *v61; // [rsp+168h] [rbp+60h]
  __int64 v62; // [rsp+170h] [rbp+68h]
  __int64 *v63; // [rsp+178h] [rbp+70h]
  __int64 v64; // [rsp+180h] [rbp+78h]
  _BYTE *v65; // [rsp+188h] [rbp+80h]
  __int64 v66; // [rsp+190h] [rbp+88h]
  _UNKNOWN *retaddr; // [rsp+1B0h] [rbp+A8h] BYREF

  v12 = &retaddr;
  if ( (a11 & 1) != 0 )
  {
    if ( dword_1C008E078 > 5u )
    {
      LOBYTE(v12) = TlgKeywordOn((TraceLoggingHProvider)&dword_1C008E078, 0x400000000000uLL);
      if ( (_BYTE)v12 )
      {
        v26 = *(_DWORD *)(v18 + 8528);
        v34 = a6;
        v35 = a7;
        v28 = a8;
        v29 = a9;
        v30 = a10;
        v32 = a5;
        LODWORD(v27) = a12;
        v37 = &v33;
        v39 = v18 + 7744;
        v41 = (__int64 *)&v26;
        v43 = v18 + 8504;
        v45 = v18 + 8520;
        v47 = &v34;
        v49 = &v35;
        v51 = &v28;
        v53 = &v29;
        v55 = &v30;
        v57 = &v31;
        v59 = (bool *)&v32;
        v61 = &v24;
        v33 = 0x1000000LL;
        v63 = &v27;
        v31 = (__int64)v16;
        v65 = v25;
        v25[0] = a3 - a2 <= 10000000;
        v24 = (v17 & 4) != 0;
        v38 = 8LL;
        v40 = 16LL;
        v42 = 4LL;
        v44 = 16LL;
        v46 = 8LL;
        v48 = 8LL;
        v50 = 8LL;
        v52 = 8LL;
        v54 = 8LL;
        v56 = 8LL;
        v58 = 8LL;
        v60 = 8LL;
        v62 = 1LL;
        v64 = 4LL;
        v66 = 1LL;
        LOBYTE(v12) = TlgWrite(
                        (TraceLoggingHProvider)&dword_1C008E078,
                        &unk_1C00686CF,
                        v15,
                        v16,
                        0x11u,
                        (EVENT_DATA_DESCRIPTOR *)pData);
      }
    }
  }
  else if ( dword_1C008E078 > 5u )
  {
    LOBYTE(v12) = TlgKeywordOn((TraceLoggingHProvider)&dword_1C008E078, 0x400000000000uLL);
    if ( (_BYTE)v12 )
    {
      LODWORD(v27) = *(_DWORD *)(v22 + 8528);
      v31 = a6;
      v30 = a7;
      v29 = a8;
      v26 = a12;
      v37 = &v32;
      v39 = v22 + 7744;
      v41 = &v27;
      v43 = v22 + 8504;
      v45 = v22 + 8520;
      v47 = &v31;
      v49 = &v30;
      v51 = &v29;
      v53 = &v28;
      v55 = (__int64 *)v25;
      v32 = 0x1000000LL;
      v57 = (__int64 *)&v26;
      v28 = (__int64)v20;
      v59 = &v24;
      v24 = a3 - a2 <= 10000000;
      v25[0] = (v21 & 4) != 0;
      v38 = 8LL;
      v40 = 16LL;
      v42 = 4LL;
      v44 = 16LL;
      v46 = 8LL;
      v48 = 8LL;
      v50 = 8LL;
      v52 = 8LL;
      v54 = 8LL;
      v56 = 1LL;
      v58 = 4LL;
      v60 = 1LL;
      LOBYTE(v12) = TlgWrite(
                      (TraceLoggingHProvider)&dword_1C008E078,
                      &unk_1C00685EF,
                      v19,
                      v20,
                      0xEu,
                      (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  return (char)v12;
}
