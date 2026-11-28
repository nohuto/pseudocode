/*
 * XREFs of NtfsTelemetrySendVolumePerfData @ 0x1C00C9B14
 * Callers:
 *     NtfsCheckpointAllVolumesWorker @ 0x1C00C9330 (NtfsCheckpointAllVolumesWorker.c)
 * Callees:
 *     _TlgKeywordOn @ 0x1C0022708 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x1C0022734 (_TlgWrite.c)
 *     __security_check_cookie @ 0x1C002F640 (__security_check_cookie.c)
 *     FsLibSummarizeVolumePerfData @ 0x1C013DE0C (FsLibSummarizeVolumePerfData.c)
 *     NtfsLogIoLatencySummary @ 0x1C014B9AC (NtfsLogIoLatencySummary.c)
 */

char __fastcall NtfsTelemetrySendVolumePerfData(__int64 a1, __int64 a2, int a3)
{
  _UNKNOWN **v3; // rax
  __int64 v4; // rdi
  _QWORD *v7; // rcx
  __int64 v8; // rax
  __int64 v9; // rdx
  __int64 v10; // rax
  const GUID *v11; // r9
  __int64 v12; // rax
  __int64 v13; // r11
  __int64 v14; // rax
  __int64 v15; // rdi
  __int64 v16; // rax
  __int64 v17; // rcx
  int v18; // r14d
  _WORD v20[2]; // [rsp+48h] [rbp-C0h] BYREF
  unsigned __int16 v21; // [rsp+4Ch] [rbp-BCh] BYREF
  unsigned __int16 v22; // [rsp+50h] [rbp-B8h] BYREF
  unsigned __int16 v23; // [rsp+54h] [rbp-B4h] BYREF
  __int16 v24; // [rsp+58h] [rbp-B0h] BYREF
  __int16 v25; // [rsp+5Ch] [rbp-ACh] BYREF
  __int16 v26; // [rsp+60h] [rbp-A8h] BYREF
  __int16 v27; // [rsp+64h] [rbp-A4h] BYREF
  int v28; // [rsp+68h] [rbp-A0h] BYREF
  int v29; // [rsp+6Ch] [rbp-9Ch]
  int v30; // [rsp+70h] [rbp-98h] BYREF
  int v31; // [rsp+74h] [rbp-94h] BYREF
  int v32; // [rsp+78h] [rbp-90h] BYREF
  int v33; // [rsp+7Ch] [rbp-8Ch] BYREF
  int v34; // [rsp+80h] [rbp-88h] BYREF
  int v35; // [rsp+84h] [rbp-84h] BYREF
  int v36; // [rsp+88h] [rbp-80h] BYREF
  int v37; // [rsp+8Ch] [rbp-7Ch] BYREF
  int v38; // [rsp+90h] [rbp-78h] BYREF
  int v39; // [rsp+94h] [rbp-74h] BYREF
  int v40; // [rsp+98h] [rbp-70h] BYREF
  int v41; // [rsp+9Ch] [rbp-6Ch] BYREF
  __int64 v42; // [rsp+A0h] [rbp-68h] BYREF
  __int64 v43; // [rsp+A8h] [rbp-60h]
  __int64 v44; // [rsp+B0h] [rbp-58h] BYREF
  LARGE_INTEGER v45; // [rsp+B8h] [rbp-50h] BYREF
  __int64 v46; // [rsp+C0h] [rbp-48h] BYREF
  _BYTE pData[32]; // [rsp+C8h] [rbp-40h] BYREF
  __int64 *v48; // [rsp+E8h] [rbp-20h]
  int v49; // [rsp+F0h] [rbp-18h]
  int v50; // [rsp+F4h] [rbp-14h]
  __int64 v51; // [rsp+F8h] [rbp-10h]
  int v52; // [rsp+100h] [rbp-8h]
  int v53; // [rsp+104h] [rbp-4h]
  int *v54; // [rsp+108h] [rbp+0h]
  int v55; // [rsp+110h] [rbp+8h]
  int v56; // [rsp+114h] [rbp+Ch]
  __int64 v57; // [rsp+118h] [rbp+10h]
  int v58; // [rsp+120h] [rbp+18h]
  int v59; // [rsp+124h] [rbp+1Ch]
  __int64 v60; // [rsp+128h] [rbp+20h]
  int v61; // [rsp+130h] [rbp+28h]
  int v62; // [rsp+134h] [rbp+2Ch]
  int *v63; // [rsp+138h] [rbp+30h]
  int v64; // [rsp+140h] [rbp+38h]
  int v65; // [rsp+144h] [rbp+3Ch]
  int *v66; // [rsp+148h] [rbp+40h]
  int v67; // [rsp+150h] [rbp+48h]
  int v68; // [rsp+154h] [rbp+4Ch]
  int *v69; // [rsp+158h] [rbp+50h]
  int v70; // [rsp+160h] [rbp+58h]
  int v71; // [rsp+164h] [rbp+5Ch]
  int *v72; // [rsp+168h] [rbp+60h]
  int v73; // [rsp+170h] [rbp+68h]
  int v74; // [rsp+174h] [rbp+6Ch]
  int *v75; // [rsp+178h] [rbp+70h]
  int v76; // [rsp+180h] [rbp+78h]
  int v77; // [rsp+184h] [rbp+7Ch]
  int *v78; // [rsp+188h] [rbp+80h]
  int v79; // [rsp+190h] [rbp+88h]
  int v80; // [rsp+194h] [rbp+8Ch]
  int *v81; // [rsp+198h] [rbp+90h]
  int v82; // [rsp+1A0h] [rbp+98h]
  int v83; // [rsp+1A4h] [rbp+9Ch]
  int *v84; // [rsp+1A8h] [rbp+A0h]
  int v85; // [rsp+1B0h] [rbp+A8h]
  int v86; // [rsp+1B4h] [rbp+ACh]
  _WORD *v87; // [rsp+1B8h] [rbp+B0h]
  int v88; // [rsp+1C0h] [rbp+B8h]
  int v89; // [rsp+1C4h] [rbp+BCh]
  __int64 v90; // [rsp+1C8h] [rbp+C0h]
  int v91; // [rsp+1D0h] [rbp+C8h]
  int v92; // [rsp+1D4h] [rbp+CCh]
  unsigned __int16 *v93; // [rsp+1D8h] [rbp+D0h]
  __int64 v94; // [rsp+1E0h] [rbp+D8h]
  const GUID *v95; // [rsp+1E8h] [rbp+E0h]
  int v96; // [rsp+1F0h] [rbp+E8h]
  int v97; // [rsp+1F4h] [rbp+ECh]
  unsigned __int16 *v98; // [rsp+1F8h] [rbp+F0h]
  __int64 v99; // [rsp+200h] [rbp+F8h]
  __int64 v100; // [rsp+208h] [rbp+100h]
  int v101; // [rsp+210h] [rbp+108h]
  int v102; // [rsp+214h] [rbp+10Ch]
  unsigned __int16 *v103; // [rsp+218h] [rbp+110h]
  __int64 v104; // [rsp+220h] [rbp+118h]
  __int64 v105; // [rsp+228h] [rbp+120h]
  int v106; // [rsp+230h] [rbp+128h]
  int v107; // [rsp+234h] [rbp+12Ch]
  __int16 *v108; // [rsp+238h] [rbp+130h]
  __int64 v109; // [rsp+240h] [rbp+138h]
  __int64 v110; // [rsp+248h] [rbp+140h]
  int v111; // [rsp+250h] [rbp+148h]
  int v112; // [rsp+254h] [rbp+14Ch]
  LARGE_INTEGER *v113; // [rsp+258h] [rbp+150h]
  __int64 v114; // [rsp+260h] [rbp+158h]
  __int64 *v115; // [rsp+268h] [rbp+160h]
  __int64 v116; // [rsp+270h] [rbp+168h]
  int *v117; // [rsp+278h] [rbp+170h]
  __int64 v118; // [rsp+280h] [rbp+178h]
  __int64 *v119; // [rsp+288h] [rbp+180h]
  __int64 v120; // [rsp+290h] [rbp+188h]
  __int16 *v121; // [rsp+298h] [rbp+190h]
  __int64 v122; // [rsp+2A0h] [rbp+198h]
  __int64 v123; // [rsp+2A8h] [rbp+1A0h]
  int v124; // [rsp+2B0h] [rbp+1A8h]
  int v125; // [rsp+2B4h] [rbp+1ACh]
  __int16 *v126; // [rsp+2B8h] [rbp+1B0h]
  __int64 v127; // [rsp+2C0h] [rbp+1B8h]
  __int64 v128; // [rsp+2C8h] [rbp+1C0h]
  int v129; // [rsp+2D0h] [rbp+1C8h]
  int v130; // [rsp+2D4h] [rbp+1CCh]
  __int16 *v131; // [rsp+2D8h] [rbp+1D0h]
  __int64 v132; // [rsp+2E0h] [rbp+1D8h]
  __int64 v133; // [rsp+2E8h] [rbp+1E0h]
  int v134; // [rsp+2F0h] [rbp+1E8h]
  int v135; // [rsp+2F4h] [rbp+1ECh]
  int *v136; // [rsp+2F8h] [rbp+1F0h]
  __int64 v137; // [rsp+300h] [rbp+1F8h]
  __int64 v138; // [rsp+308h] [rbp+200h]
  int v139; // [rsp+310h] [rbp+208h]
  int v140; // [rsp+314h] [rbp+20Ch]
  int *v141; // [rsp+318h] [rbp+210h]
  __int64 v142; // [rsp+320h] [rbp+218h]
  __int64 v143; // [rsp+328h] [rbp+220h]
  int v144; // [rsp+330h] [rbp+228h]
  int v145; // [rsp+334h] [rbp+22Ch]
  _UNKNOWN *retaddr; // [rsp+370h] [rbp+268h] BYREF

  v3 = &retaddr;
  v43 = a2;
  v4 = a2 + 8376;
  LOBYTE(v20[0]) = 0;
  if ( qword_1C008E970 )
  {
    if ( *(_QWORD *)v4 )
    {
      FsLibSummarizeVolumePerfData(
        (unsigned int)&qword_1C008E970,
        v4,
        a3,
        NtfsPerformanceFrequency.LowPart,
        (__int64)v20,
        (__int64)&v42,
        (__int64)&v31,
        (__int64)&v30);
      LOBYTE(v3) = NtfsLogIoLatencySummary(a1, a2);
      if ( LOBYTE(v20[0]) )
      {
        if ( dword_1C008E078 > 5u )
        {
          LOBYTE(v3) = TlgKeywordOn((TraceLoggingHProvider)&dword_1C008E078, 0x200000000000uLL);
          if ( (_BYTE)v3 )
          {
            v32 = *(_DWORD *)(a2 + 8528);
            v34 = 2;
            v35 = 2;
            v36 = 2;
            v37 = *(unsigned __int16 *)(v4 + 10);
            v44 = 0x1000000LL;
            v33 = 18;
            v38 = *(unsigned __int16 *)qword_1C008E9B8;
            v39 = *(unsigned __int16 *)(qword_1C008E9B8 + 2);
            v7 = *(_QWORD **)v4;
            v40 = *(unsigned __int16 *)(qword_1C008E9B8 + 4);
            v8 = v7[3];
            v9 = *(_QWORD *)(v8 + 16);
            v20[0] = *(_WORD *)(v8 + 12);
            v10 = v7[3];
            v11 = *(const GUID **)(v10 + 24);
            v21 = *(_WORD *)(v10 + 14);
            v12 = v7[7];
            v13 = *(_QWORD *)(v12 + 16);
            v22 = *(_WORD *)(v12 + 12);
            v14 = v7[7];
            v15 = *(_QWORD *)(v14 + 24);
            v23 = *(_WORD *)(v14 + 14);
            v16 = v7[11];
            v17 = *(_QWORD *)(v16 + 24);
            v18 = *(unsigned __int16 *)(v16 + 14);
            v50 = 0;
            v53 = 0;
            v56 = 0;
            v59 = 0;
            v45 = NtfsPerformanceFrequency;
            v46 = v42;
            v41 = v31;
            LODWORD(v42) = v30;
            LOWORD(v29) = word_1C008E9A2;
            LOWORD(v28) = word_1C008E9A2;
            LOWORD(v31) = word_1C008E9A6;
            LOWORD(v30) = word_1C008E9A6;
            v48 = &v44;
            v24 = v18;
            v51 = v43 + 7744;
            v54 = &v32;
            v25 = word_1C008E9B0;
            v57 = v43 + 8504;
            v26 = word_1C008E9A4;
            v62 = 0;
            v60 = v43 + 8520;
            v27 = word_1C008E9A0;
            v49 = 8;
            v52 = 16;
            v55 = 4;
            v58 = 16;
            v61 = 8;
            v65 = 0;
            v68 = 0;
            v71 = 0;
            v74 = 0;
            v77 = 0;
            v80 = 0;
            v83 = 0;
            v86 = 0;
            v89 = 0;
            v63 = &v33;
            v66 = &v34;
            v69 = &v35;
            v72 = &v36;
            v75 = &v37;
            v78 = &v38;
            v81 = &v39;
            v84 = &v40;
            v87 = v20;
            v91 = 8 * v20[0];
            v93 = &v21;
            v96 = 8 * v21;
            v98 = &v22;
            v101 = 8 * v22;
            v103 = &v23;
            v106 = 8 * v23;
            v108 = &v24;
            v111 = 8 * v18;
            v113 = &v45;
            v115 = &v46;
            v64 = 4;
            v67 = 4;
            v70 = 4;
            v73 = 4;
            v76 = 4;
            v79 = 4;
            v82 = 4;
            v85 = 4;
            v88 = 2;
            v90 = v9;
            v92 = 0;
            v94 = 2LL;
            v95 = v11;
            v97 = 0;
            v99 = 2LL;
            v100 = v13;
            v102 = 0;
            v104 = 2LL;
            v105 = v15;
            v107 = 0;
            v109 = 2LL;
            v110 = v17;
            v112 = 0;
            v114 = 8LL;
            v116 = 8LL;
            v117 = &v41;
            v119 = &v42;
            v121 = &v25;
            v123 = qword_1C008E9A8;
            v118 = 4LL;
            v124 = 2 * (unsigned __int16)word_1C008E9B0;
            v126 = &v26;
            v128 = qword_1C008E980;
            v129 = 8 * (unsigned __int16)word_1C008E9A4;
            v131 = &v27;
            v133 = qword_1C008E990;
            v134 = 8 * (unsigned __int16)word_1C008E9A0;
            v136 = &v28;
            v138 = qword_1C008E988;
            v139 = 8 * (unsigned __int16)word_1C008E9A2;
            v141 = &v30;
            v143 = qword_1C008E998;
            v144 = 8 * (unsigned __int16)word_1C008E9A6;
            v120 = 4LL;
            v122 = 2LL;
            v125 = 0;
            v127 = 2LL;
            v130 = 0;
            v132 = 2LL;
            v135 = 0;
            v137 = 2LL;
            v140 = 0;
            v142 = 2LL;
            v145 = 0;
            LOBYTE(v3) = TlgWrite(
                           (TraceLoggingHProvider)&dword_1C008E078,
                           &unk_1C0066C4B,
                           0LL,
                           v11,
                           0x27u,
                           (EVENT_DATA_DESCRIPTOR *)pData);
          }
        }
      }
    }
  }
  return (char)v3;
}
