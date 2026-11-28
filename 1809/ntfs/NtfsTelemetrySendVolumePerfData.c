/*
 * XREFs of NtfsTelemetrySendVolumePerfData @ 0x1C012B5E0
 * Callers:
 *     NtfsCheckpointAllVolumesWorker @ 0x1C00E4170 (NtfsCheckpointAllVolumesWorker.c)
 * Callees:
 *     _TlgWrite @ 0x1C0024B80 (_TlgWrite.c)
 *     _TlgKeywordOn @ 0x1C0024C24 (_TlgKeywordOn.c)
 *     __security_check_cookie @ 0x1C0030B50 (__security_check_cookie.c)
 *     FsLibSummarizeVolumePerfData @ 0x1C00AF948 (FsLibSummarizeVolumePerfData.c)
 *     NtfsLogIoLatencySummary @ 0x1C00B19BC (NtfsLogIoLatencySummary.c)
 */

void __fastcall NtfsTelemetrySendVolumePerfData(int a1, __int64 a2, int a3)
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
  LARGE_INTEGER v42; // [rsp+B0h] [rbp-58h] BYREF
  __int64 v43; // [rsp+B8h] [rbp-50h] BYREF
  char pData[32]; // [rsp+C8h] [rbp-40h] BYREF
  __int64 v45; // [rsp+E8h] [rbp-20h]
  int v46; // [rsp+F0h] [rbp-18h]
  int v47; // [rsp+F4h] [rbp-14h]
  int *v48; // [rsp+F8h] [rbp-10h]
  int v49; // [rsp+100h] [rbp-8h]
  int v50; // [rsp+104h] [rbp-4h]
  __int64 v51; // [rsp+108h] [rbp+0h]
  int v52; // [rsp+110h] [rbp+8h]
  int v53; // [rsp+114h] [rbp+Ch]
  __int64 v54; // [rsp+118h] [rbp+10h]
  int v55; // [rsp+120h] [rbp+18h]
  int v56; // [rsp+124h] [rbp+1Ch]
  int *v57; // [rsp+128h] [rbp+20h]
  int v58; // [rsp+130h] [rbp+28h]
  int v59; // [rsp+134h] [rbp+2Ch]
  int *v60; // [rsp+138h] [rbp+30h]
  int v61; // [rsp+140h] [rbp+38h]
  int v62; // [rsp+144h] [rbp+3Ch]
  int *v63; // [rsp+148h] [rbp+40h]
  int v64; // [rsp+150h] [rbp+48h]
  int v65; // [rsp+154h] [rbp+4Ch]
  int *v66; // [rsp+158h] [rbp+50h]
  int v67; // [rsp+160h] [rbp+58h]
  int v68; // [rsp+164h] [rbp+5Ch]
  int *v69; // [rsp+168h] [rbp+60h]
  int v70; // [rsp+170h] [rbp+68h]
  int v71; // [rsp+174h] [rbp+6Ch]
  int *v72; // [rsp+178h] [rbp+70h]
  int v73; // [rsp+180h] [rbp+78h]
  int v74; // [rsp+184h] [rbp+7Ch]
  int *v75; // [rsp+188h] [rbp+80h]
  int v76; // [rsp+190h] [rbp+88h]
  int v77; // [rsp+194h] [rbp+8Ch]
  int *v78; // [rsp+198h] [rbp+90h]
  int v79; // [rsp+1A0h] [rbp+98h]
  int v80; // [rsp+1A4h] [rbp+9Ch]
  char *v81; // [rsp+1A8h] [rbp+A0h]
  int v82; // [rsp+1B0h] [rbp+A8h]
  int v83; // [rsp+1B4h] [rbp+ACh]
  __int64 v84; // [rsp+1B8h] [rbp+B0h]
  int v85; // [rsp+1C0h] [rbp+B8h]
  int v86; // [rsp+1C4h] [rbp+BCh]
  unsigned __int16 *v87; // [rsp+1C8h] [rbp+C0h]
  __int64 v88; // [rsp+1D0h] [rbp+C8h]
  const GUID *v89; // [rsp+1D8h] [rbp+D0h]
  int v90; // [rsp+1E0h] [rbp+D8h]
  int v91; // [rsp+1E4h] [rbp+DCh]
  unsigned __int16 *v92; // [rsp+1E8h] [rbp+E0h]
  __int64 v93; // [rsp+1F0h] [rbp+E8h]
  __int64 v94; // [rsp+1F8h] [rbp+F0h]
  int v95; // [rsp+200h] [rbp+F8h]
  int v96; // [rsp+204h] [rbp+FCh]
  unsigned __int16 *v97; // [rsp+208h] [rbp+100h]
  __int64 v98; // [rsp+210h] [rbp+108h]
  __int64 v99; // [rsp+218h] [rbp+110h]
  int v100; // [rsp+220h] [rbp+118h]
  int v101; // [rsp+224h] [rbp+11Ch]
  __int16 *v102; // [rsp+228h] [rbp+120h]
  __int64 v103; // [rsp+230h] [rbp+128h]
  __int64 v104; // [rsp+238h] [rbp+130h]
  int v105; // [rsp+240h] [rbp+138h]
  int v106; // [rsp+244h] [rbp+13Ch]
  LARGE_INTEGER *v107; // [rsp+248h] [rbp+140h]
  __int64 v108; // [rsp+250h] [rbp+148h]
  __int64 *v109; // [rsp+258h] [rbp+150h]
  __int64 v110; // [rsp+260h] [rbp+158h]
  int *v111; // [rsp+268h] [rbp+160h]
  __int64 v112; // [rsp+270h] [rbp+168h]
  __int64 *v113; // [rsp+278h] [rbp+170h]
  __int64 v114; // [rsp+280h] [rbp+178h]
  __int16 *v115; // [rsp+288h] [rbp+180h]
  __int64 v116; // [rsp+290h] [rbp+188h]
  __int64 v117; // [rsp+298h] [rbp+190h]
  int v118; // [rsp+2A0h] [rbp+198h]
  int v119; // [rsp+2A4h] [rbp+19Ch]
  __int16 *v120; // [rsp+2A8h] [rbp+1A0h]
  __int64 v121; // [rsp+2B0h] [rbp+1A8h]
  __int64 v122; // [rsp+2B8h] [rbp+1B0h]
  int v123; // [rsp+2C0h] [rbp+1B8h]
  int v124; // [rsp+2C4h] [rbp+1BCh]
  __int16 *v125; // [rsp+2C8h] [rbp+1C0h]
  __int64 v126; // [rsp+2D0h] [rbp+1C8h]
  __int64 v127; // [rsp+2D8h] [rbp+1D0h]
  int v128; // [rsp+2E0h] [rbp+1D8h]
  int v129; // [rsp+2E4h] [rbp+1DCh]
  int *v130; // [rsp+2E8h] [rbp+1E0h]
  __int64 v131; // [rsp+2F0h] [rbp+1E8h]
  __int64 v132; // [rsp+2F8h] [rbp+1F0h]
  int v133; // [rsp+300h] [rbp+1F8h]
  int v134; // [rsp+304h] [rbp+1FCh]
  __int32 *v135; // [rsp+308h] [rbp+200h]
  __int64 v136; // [rsp+310h] [rbp+208h]
  __int64 v137; // [rsp+318h] [rbp+210h]
  int v138; // [rsp+320h] [rbp+218h]
  int v139; // [rsp+324h] [rbp+21Ch]

  v41 = a2;
  v3 = a2 + 8368;
  v18[0] = 0;
  if ( *(_QWORD *)(a2 + 8368) )
  {
    if ( qword_1C008FA90 )
    {
      FsLibSummarizeVolumePerfData(
        (char **)&qword_1C008FA90,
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
        if ( dword_1C008F078 > 5u )
        {
          if ( TlgKeywordOn((TraceLoggingHProvider)&dword_1C008F078, 0x200000000000uLL) )
          {
            v30 = *(_DWORD *)(a2 + 8520);
            v32 = 2;
            v33 = 2;
            v34 = 2;
            v35 = *(unsigned __int16 *)(v3 + 10);
            v31 = 18;
            v36 = *(unsigned __int16 *)qword_1C008FAD8;
            v37 = *(unsigned __int16 *)(qword_1C008FAD8 + 2);
            v6 = *(_QWORD **)v3;
            v38 = *(unsigned __int16 *)(qword_1C008FAD8 + 4);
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
            v47 = 0;
            v50 = 0;
            v53 = 0;
            v56 = 0;
            v42 = NtfsPerformanceFrequency;
            v43 = v40;
            v39 = v29;
            LODWORD(v40) = v28;
            LOWORD(v27) = word_1C008FAC2;
            LOWORD(v26) = word_1C008FAC2;
            LOWORD(v29) = word_1C008FAC6;
            LOWORD(v28) = word_1C008FAC6;
            v22 = v17;
            v45 = v41 + 7744;
            v48 = &v30;
            v23 = word_1C008FAD0;
            v51 = v41 + 8496;
            v24 = word_1C008FAC4;
            v59 = 0;
            v54 = v41 + 8512;
            v57 = &v31;
            v25 = word_1C008FAC0;
            v46 = 16;
            v49 = 4;
            v52 = 16;
            v55 = 8;
            v58 = 4;
            v62 = 0;
            v65 = 0;
            v68 = 0;
            v71 = 0;
            v74 = 0;
            v77 = 0;
            v80 = 0;
            v83 = 0;
            v60 = &v32;
            v63 = &v33;
            v66 = &v34;
            v69 = &v35;
            v72 = &v36;
            v75 = &v37;
            v78 = &v38;
            v81 = v18;
            v85 = 8 * *(unsigned __int16 *)v18;
            v87 = &v19;
            v90 = 8 * v19;
            v92 = &v20;
            v95 = 8 * v20;
            v97 = &v21;
            v100 = 8 * v21;
            v102 = &v22;
            v105 = 8 * v17;
            v107 = &v42;
            v109 = &v43;
            v111 = &v39;
            v113 = &v40;
            v61 = 4;
            v64 = 4;
            v67 = 4;
            v70 = 4;
            v73 = 4;
            v76 = 4;
            v79 = 4;
            v82 = 2;
            v84 = v8;
            v86 = 0;
            v88 = 2LL;
            v89 = v10;
            v91 = 0;
            v93 = 2LL;
            v94 = v12;
            v96 = 0;
            v98 = 2LL;
            v99 = v14;
            v101 = 0;
            v103 = 2LL;
            v104 = v16;
            v106 = 0;
            v108 = 8LL;
            v110 = 8LL;
            v112 = 4LL;
            v114 = 4LL;
            v116 = 2LL;
            v115 = &v23;
            v117 = qword_1C008FAC8;
            v119 = 0;
            v118 = 2 * (unsigned __int16)word_1C008FAD0;
            v120 = &v24;
            v122 = qword_1C008FAA0;
            v123 = 8 * (unsigned __int16)word_1C008FAC4;
            v125 = &v25;
            v127 = qword_1C008FAB0;
            v128 = 8 * (unsigned __int16)word_1C008FAC0;
            v130 = &v26;
            v132 = qword_1C008FAA8;
            v133 = 8 * (unsigned __int16)word_1C008FAC2;
            v135 = &v28;
            v137 = qword_1C008FAB8;
            v138 = 8 * (unsigned __int16)word_1C008FAC6;
            v121 = 2LL;
            v124 = 0;
            v126 = 2LL;
            v129 = 0;
            v131 = 2LL;
            v134 = 0;
            v136 = 2LL;
            v139 = 0;
            TlgWrite(
              (TraceLoggingHProvider)&dword_1C008F078,
              &unk_1C0067DB1,
              0LL,
              v10,
              0x26u,
              (EVENT_DATA_DESCRIPTOR *)pData);
          }
        }
      }
    }
  }
}
