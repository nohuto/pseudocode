/*
 * XREFs of NtfsTelemetrySendVolumePerfData @ 0x1C00B9904
 * Callers:
 *     NtfsCheckpointAllVolumesWorker @ 0x1C00BA790 (NtfsCheckpointAllVolumesWorker.c)
 * Callees:
 *     _TlgWrite @ 0x1C0001DD4 (_TlgWrite.c)
 *     _TlgKeywordOn @ 0x1C0013208 (_TlgKeywordOn.c)
 *     __security_check_cookie @ 0x1C002F1B0 (__security_check_cookie.c)
 *     FsLibSummarizeVolumePerfData @ 0x1C00B6C8C (FsLibSummarizeVolumePerfData.c)
 *     NtfsLogIoLatencySummary @ 0x1C00B7178 (NtfsLogIoLatencySummary.c)
 */

void __fastcall NtfsTelemetrySendVolumePerfData(__int64 a1, __int64 a2, int a3)
{
  __int64 v3; // rdi
  _QWORD *v6; // rcx
  __int64 v7; // rax
  __int64 v8; // rdx
  __int64 v9; // rax
  const GUID *v10; // r9
  __int64 v11; // rax
  __int64 v12; // r11
  __int64 v13; // rax
  __int64 v14; // rdi
  __int64 v15; // rax
  __int64 v16; // rcx
  int v17; // r14d
  char v18[4]; // [rsp+48h] [rbp-C0h] BYREF
  unsigned __int16 v19; // [rsp+4Ch] [rbp-BCh] BYREF
  unsigned __int16 v20; // [rsp+50h] [rbp-B8h] BYREF
  unsigned __int16 v21; // [rsp+54h] [rbp-B4h] BYREF
  __int16 v22; // [rsp+58h] [rbp-B0h] BYREF
  __int16 v23; // [rsp+5Ch] [rbp-ACh] BYREF
  __int16 v24; // [rsp+60h] [rbp-A8h] BYREF
  __int16 v25; // [rsp+64h] [rbp-A4h] BYREF
  int v26; // [rsp+68h] [rbp-A0h] BYREF
  int v27; // [rsp+6Ch] [rbp-9Ch]
  __int32 v28; // [rsp+70h] [rbp-98h] BYREF
  int v29; // [rsp+74h] [rbp-94h] BYREF
  int v30; // [rsp+78h] [rbp-90h] BYREF
  int v31; // [rsp+7Ch] [rbp-8Ch] BYREF
  int v32; // [rsp+80h] [rbp-88h] BYREF
  int v33; // [rsp+84h] [rbp-84h] BYREF
  int v34; // [rsp+88h] [rbp-80h] BYREF
  int v35; // [rsp+8Ch] [rbp-7Ch] BYREF
  int v36; // [rsp+90h] [rbp-78h] BYREF
  int v37; // [rsp+94h] [rbp-74h] BYREF
  int v38; // [rsp+98h] [rbp-70h] BYREF
  int v39; // [rsp+9Ch] [rbp-6Ch] BYREF
  __int64 v40; // [rsp+A0h] [rbp-68h] BYREF
  __int64 v41; // [rsp+A8h] [rbp-60h]
  __int64 v42; // [rsp+B0h] [rbp-58h] BYREF
  LARGE_INTEGER v43; // [rsp+B8h] [rbp-50h] BYREF
  __int64 v44; // [rsp+C0h] [rbp-48h] BYREF
  char pData[32]; // [rsp+C8h] [rbp-40h] BYREF
  __int64 *v46; // [rsp+E8h] [rbp-20h]
  int v47; // [rsp+F0h] [rbp-18h]
  int v48; // [rsp+F4h] [rbp-14h]
  __int64 v49; // [rsp+F8h] [rbp-10h]
  int v50; // [rsp+100h] [rbp-8h]
  int v51; // [rsp+104h] [rbp-4h]
  int *v52; // [rsp+108h] [rbp+0h]
  int v53; // [rsp+110h] [rbp+8h]
  int v54; // [rsp+114h] [rbp+Ch]
  __int64 v55; // [rsp+118h] [rbp+10h]
  int v56; // [rsp+120h] [rbp+18h]
  int v57; // [rsp+124h] [rbp+1Ch]
  __int64 v58; // [rsp+128h] [rbp+20h]
  int v59; // [rsp+130h] [rbp+28h]
  int v60; // [rsp+134h] [rbp+2Ch]
  int *v61; // [rsp+138h] [rbp+30h]
  int v62; // [rsp+140h] [rbp+38h]
  int v63; // [rsp+144h] [rbp+3Ch]
  int *v64; // [rsp+148h] [rbp+40h]
  int v65; // [rsp+150h] [rbp+48h]
  int v66; // [rsp+154h] [rbp+4Ch]
  int *v67; // [rsp+158h] [rbp+50h]
  int v68; // [rsp+160h] [rbp+58h]
  int v69; // [rsp+164h] [rbp+5Ch]
  int *v70; // [rsp+168h] [rbp+60h]
  int v71; // [rsp+170h] [rbp+68h]
  int v72; // [rsp+174h] [rbp+6Ch]
  int *v73; // [rsp+178h] [rbp+70h]
  int v74; // [rsp+180h] [rbp+78h]
  int v75; // [rsp+184h] [rbp+7Ch]
  int *v76; // [rsp+188h] [rbp+80h]
  int v77; // [rsp+190h] [rbp+88h]
  int v78; // [rsp+194h] [rbp+8Ch]
  int *v79; // [rsp+198h] [rbp+90h]
  int v80; // [rsp+1A0h] [rbp+98h]
  int v81; // [rsp+1A4h] [rbp+9Ch]
  int *v82; // [rsp+1A8h] [rbp+A0h]
  int v83; // [rsp+1B0h] [rbp+A8h]
  int v84; // [rsp+1B4h] [rbp+ACh]
  char *v85; // [rsp+1B8h] [rbp+B0h]
  int v86; // [rsp+1C0h] [rbp+B8h]
  int v87; // [rsp+1C4h] [rbp+BCh]
  __int64 v88; // [rsp+1C8h] [rbp+C0h]
  int v89; // [rsp+1D0h] [rbp+C8h]
  int v90; // [rsp+1D4h] [rbp+CCh]
  unsigned __int16 *v91; // [rsp+1D8h] [rbp+D0h]
  __int64 v92; // [rsp+1E0h] [rbp+D8h]
  const GUID *v93; // [rsp+1E8h] [rbp+E0h]
  int v94; // [rsp+1F0h] [rbp+E8h]
  int v95; // [rsp+1F4h] [rbp+ECh]
  unsigned __int16 *v96; // [rsp+1F8h] [rbp+F0h]
  __int64 v97; // [rsp+200h] [rbp+F8h]
  __int64 v98; // [rsp+208h] [rbp+100h]
  int v99; // [rsp+210h] [rbp+108h]
  int v100; // [rsp+214h] [rbp+10Ch]
  unsigned __int16 *v101; // [rsp+218h] [rbp+110h]
  __int64 v102; // [rsp+220h] [rbp+118h]
  __int64 v103; // [rsp+228h] [rbp+120h]
  int v104; // [rsp+230h] [rbp+128h]
  int v105; // [rsp+234h] [rbp+12Ch]
  __int16 *v106; // [rsp+238h] [rbp+130h]
  __int64 v107; // [rsp+240h] [rbp+138h]
  __int64 v108; // [rsp+248h] [rbp+140h]
  int v109; // [rsp+250h] [rbp+148h]
  int v110; // [rsp+254h] [rbp+14Ch]
  LARGE_INTEGER *v111; // [rsp+258h] [rbp+150h]
  __int64 v112; // [rsp+260h] [rbp+158h]
  __int64 *v113; // [rsp+268h] [rbp+160h]
  __int64 v114; // [rsp+270h] [rbp+168h]
  int *v115; // [rsp+278h] [rbp+170h]
  __int64 v116; // [rsp+280h] [rbp+178h]
  __int64 *v117; // [rsp+288h] [rbp+180h]
  __int64 v118; // [rsp+290h] [rbp+188h]
  __int16 *v119; // [rsp+298h] [rbp+190h]
  __int64 v120; // [rsp+2A0h] [rbp+198h]
  __int64 v121; // [rsp+2A8h] [rbp+1A0h]
  int v122; // [rsp+2B0h] [rbp+1A8h]
  int v123; // [rsp+2B4h] [rbp+1ACh]
  __int16 *v124; // [rsp+2B8h] [rbp+1B0h]
  __int64 v125; // [rsp+2C0h] [rbp+1B8h]
  __int64 v126; // [rsp+2C8h] [rbp+1C0h]
  int v127; // [rsp+2D0h] [rbp+1C8h]
  int v128; // [rsp+2D4h] [rbp+1CCh]
  __int16 *v129; // [rsp+2D8h] [rbp+1D0h]
  __int64 v130; // [rsp+2E0h] [rbp+1D8h]
  __int64 v131; // [rsp+2E8h] [rbp+1E0h]
  int v132; // [rsp+2F0h] [rbp+1E8h]
  int v133; // [rsp+2F4h] [rbp+1ECh]
  int *v134; // [rsp+2F8h] [rbp+1F0h]
  __int64 v135; // [rsp+300h] [rbp+1F8h]
  __int64 v136; // [rsp+308h] [rbp+200h]
  int v137; // [rsp+310h] [rbp+208h]
  int v138; // [rsp+314h] [rbp+20Ch]
  __int32 *v139; // [rsp+318h] [rbp+210h]
  __int64 v140; // [rsp+320h] [rbp+218h]
  __int64 v141; // [rsp+328h] [rbp+220h]
  int v142; // [rsp+330h] [rbp+228h]
  int v143; // [rsp+334h] [rbp+22Ch]

  v41 = a2;
  v3 = a2 + 8376;
  v18[0] = 0;
  if ( qword_1C008E970 )
  {
    if ( *(_QWORD *)v3 )
    {
      FsLibSummarizeVolumePerfData(
        (char **)&qword_1C008E970,
        (__int64 *)v3,
        a3,
        NtfsPerformanceFrequency.QuadPart,
        v18,
        &v40,
        &v29,
        &v28);
      NtfsLogIoLatencySummary(a1, a2);
      if ( v18[0] )
      {
        if ( dword_1C008E078 > 5u )
        {
          if ( TlgKeywordOn((TraceLoggingHProvider)&dword_1C008E078, 0x200000000000uLL) )
          {
            v30 = *(_DWORD *)(a2 + 8528);
            v32 = 2;
            v33 = 2;
            v34 = 2;
            v35 = *(unsigned __int16 *)(v3 + 10);
            v42 = 0x1000000LL;
            v31 = 18;
            v36 = *(unsigned __int16 *)qword_1C008E9B8;
            v37 = *(unsigned __int16 *)(qword_1C008E9B8 + 2);
            v6 = *(_QWORD **)v3;
            v38 = *(unsigned __int16 *)(qword_1C008E9B8 + 4);
            v7 = v6[3];
            v8 = *(_QWORD *)(v7 + 16);
            *(_WORD *)v18 = *(_WORD *)(v7 + 12);
            v9 = v6[3];
            v10 = *(const GUID **)(v9 + 24);
            v19 = *(_WORD *)(v9 + 14);
            v11 = v6[7];
            v12 = *(_QWORD *)(v11 + 16);
            v20 = *(_WORD *)(v11 + 12);
            v13 = v6[7];
            v14 = *(_QWORD *)(v13 + 24);
            v21 = *(_WORD *)(v13 + 14);
            v15 = v6[11];
            v16 = *(_QWORD *)(v15 + 24);
            v17 = *(unsigned __int16 *)(v15 + 14);
            v48 = 0;
            v51 = 0;
            v54 = 0;
            v57 = 0;
            v43 = NtfsPerformanceFrequency;
            v44 = v40;
            v39 = v29;
            LODWORD(v40) = v28;
            LOWORD(v27) = word_1C008E9A2;
            LOWORD(v26) = word_1C008E9A2;
            LOWORD(v29) = word_1C008E9A6;
            LOWORD(v28) = word_1C008E9A6;
            v46 = &v42;
            v22 = v17;
            v49 = v41 + 7744;
            v52 = &v30;
            v23 = word_1C008E9B0;
            v55 = v41 + 8504;
            v24 = word_1C008E9A4;
            v60 = 0;
            v58 = v41 + 8520;
            v25 = word_1C008E9A0;
            v47 = 8;
            v50 = 16;
            v53 = 4;
            v56 = 16;
            v59 = 8;
            v63 = 0;
            v66 = 0;
            v69 = 0;
            v72 = 0;
            v75 = 0;
            v78 = 0;
            v81 = 0;
            v84 = 0;
            v87 = 0;
            v61 = &v31;
            v64 = &v32;
            v67 = &v33;
            v70 = &v34;
            v73 = &v35;
            v76 = &v36;
            v79 = &v37;
            v82 = &v38;
            v85 = v18;
            v89 = 8 * *(unsigned __int16 *)v18;
            v91 = &v19;
            v94 = 8 * v19;
            v96 = &v20;
            v99 = 8 * v20;
            v101 = &v21;
            v104 = 8 * v21;
            v106 = &v22;
            v109 = 8 * v17;
            v111 = &v43;
            v113 = &v44;
            v62 = 4;
            v65 = 4;
            v68 = 4;
            v71 = 4;
            v74 = 4;
            v77 = 4;
            v80 = 4;
            v83 = 4;
            v86 = 2;
            v88 = v8;
            v90 = 0;
            v92 = 2LL;
            v93 = v10;
            v95 = 0;
            v97 = 2LL;
            v98 = v12;
            v100 = 0;
            v102 = 2LL;
            v103 = v14;
            v105 = 0;
            v107 = 2LL;
            v108 = v16;
            v110 = 0;
            v112 = 8LL;
            v114 = 8LL;
            v115 = &v39;
            v117 = &v40;
            v119 = &v23;
            v121 = qword_1C008E9A8;
            v116 = 4LL;
            v122 = 2 * (unsigned __int16)word_1C008E9B0;
            v124 = &v24;
            v126 = qword_1C008E980;
            v127 = 8 * (unsigned __int16)word_1C008E9A4;
            v129 = &v25;
            v131 = qword_1C008E990;
            v132 = 8 * (unsigned __int16)word_1C008E9A0;
            v134 = &v26;
            v136 = qword_1C008E988;
            v137 = 8 * (unsigned __int16)word_1C008E9A2;
            v139 = &v28;
            v141 = qword_1C008E998;
            v142 = 8 * (unsigned __int16)word_1C008E9A6;
            v118 = 4LL;
            v120 = 2LL;
            v123 = 0;
            v125 = 2LL;
            v128 = 0;
            v130 = 2LL;
            v133 = 0;
            v135 = 2LL;
            v138 = 0;
            v140 = 2LL;
            v143 = 0;
            TlgWrite(
              (TraceLoggingHProvider)&dword_1C008E078,
              &unk_1C0066CAB,
              0LL,
              v10,
              0x27u,
              (EVENT_DATA_DESCRIPTOR *)pData);
          }
        }
      }
    }
  }
}
