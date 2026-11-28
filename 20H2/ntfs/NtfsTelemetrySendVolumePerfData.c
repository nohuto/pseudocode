/*
 * XREFs of NtfsTelemetrySendVolumePerfData @ 0x1C0113AD8
 * Callers:
 *     NtfsCheckpointAllVolumesWorker @ 0x1C0114710 (NtfsCheckpointAllVolumesWorker.c)
 * Callees:
 *     _tlgKeywordOn @ 0x1C000A5F4 (_tlgKeywordOn.c)
 *     _tlgWriteTransfer_EtwWriteTransfer @ 0x1C002A90C (_tlgWriteTransfer_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1C0032400 (__security_check_cookie.c)
 *     FsLibSummarizeVolumePerfData @ 0x1C014CA68 (FsLibSummarizeVolumePerfData.c)
 *     NtfsLogIoLatencySummary @ 0x1C015E698 (NtfsLogIoLatencySummary.c)
 */

void __fastcall NtfsTelemetrySendVolumePerfData(__int64 a1, __int64 a2, int a3)
{
  __int64 v3; // rdi
  _QWORD *v6; // r8
  __int64 v7; // rax
  __int64 v8; // rcx
  int v9; // edx
  __int64 v10; // rax
  __int64 v11; // rcx
  int v12; // edx
  __int64 v13; // rax
  __int64 v14; // rcx
  int v15; // edx
  __int64 v16; // rax
  __int64 v17; // rcx
  int v18; // edx
  __int64 v19; // rax
  __int64 v20; // rcx
  int v21; // edx
  _WORD v22[2]; // [rsp+40h] [rbp-C0h] BYREF
  int v23; // [rsp+44h] [rbp-BCh] BYREF
  int v24; // [rsp+48h] [rbp-B8h] BYREF
  __int16 v25; // [rsp+4Ch] [rbp-B4h] BYREF
  __int16 v26; // [rsp+50h] [rbp-B0h] BYREF
  __int16 v27; // [rsp+54h] [rbp-ACh] BYREF
  __int16 v28; // [rsp+58h] [rbp-A8h] BYREF
  __int16 v29; // [rsp+5Ch] [rbp-A4h] BYREF
  __int16 v30; // [rsp+60h] [rbp-A0h] BYREF
  __int16 v31; // [rsp+64h] [rbp-9Ch] BYREF
  __int64 v32; // [rsp+68h] [rbp-98h] BYREF
  int v33; // [rsp+70h] [rbp-90h] BYREF
  int v34; // [rsp+74h] [rbp-8Ch] BYREF
  int v35; // [rsp+78h] [rbp-88h] BYREF
  int v36; // [rsp+7Ch] [rbp-84h] BYREF
  int v37; // [rsp+80h] [rbp-80h] BYREF
  int v38; // [rsp+84h] [rbp-7Ch] BYREF
  int v39; // [rsp+88h] [rbp-78h] BYREF
  int v40; // [rsp+8Ch] [rbp-74h] BYREF
  int v41; // [rsp+90h] [rbp-70h] BYREF
  int v42; // [rsp+94h] [rbp-6Ch] BYREF
  __int64 v43; // [rsp+98h] [rbp-68h] BYREF
  LARGE_INTEGER v44; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v45; // [rsp+A8h] [rbp-58h] BYREF
  _BYTE v46[32]; // [rsp+B0h] [rbp-50h] BYREF
  __int64 *v47; // [rsp+D0h] [rbp-30h]
  __int64 v48; // [rsp+D8h] [rbp-28h]
  __int64 v49; // [rsp+E0h] [rbp-20h]
  __int64 v50; // [rsp+E8h] [rbp-18h]
  int *v51; // [rsp+F0h] [rbp-10h]
  __int64 v52; // [rsp+F8h] [rbp-8h]
  __int64 v53; // [rsp+100h] [rbp+0h]
  __int64 v54; // [rsp+108h] [rbp+8h]
  __int64 v55; // [rsp+110h] [rbp+10h]
  __int64 v56; // [rsp+118h] [rbp+18h]
  int *v57; // [rsp+120h] [rbp+20h]
  __int64 v58; // [rsp+128h] [rbp+28h]
  int *v59; // [rsp+130h] [rbp+30h]
  __int64 v60; // [rsp+138h] [rbp+38h]
  int *v61; // [rsp+140h] [rbp+40h]
  __int64 v62; // [rsp+148h] [rbp+48h]
  int *v63; // [rsp+150h] [rbp+50h]
  __int64 v64; // [rsp+158h] [rbp+58h]
  int *v65; // [rsp+160h] [rbp+60h]
  __int64 v66; // [rsp+168h] [rbp+68h]
  int *v67; // [rsp+170h] [rbp+70h]
  __int64 v68; // [rsp+178h] [rbp+78h]
  int *v69; // [rsp+180h] [rbp+80h]
  __int64 v70; // [rsp+188h] [rbp+88h]
  int *v71; // [rsp+190h] [rbp+90h]
  __int64 v72; // [rsp+198h] [rbp+98h]
  _WORD *v73; // [rsp+1A0h] [rbp+A0h]
  __int64 v74; // [rsp+1A8h] [rbp+A8h]
  __int64 v75; // [rsp+1B0h] [rbp+B0h]
  int v76; // [rsp+1B8h] [rbp+B8h]
  int v77; // [rsp+1BCh] [rbp+BCh]
  __int16 *v78; // [rsp+1C0h] [rbp+C0h]
  __int64 v79; // [rsp+1C8h] [rbp+C8h]
  __int64 v80; // [rsp+1D0h] [rbp+D0h]
  int v81; // [rsp+1D8h] [rbp+D8h]
  int v82; // [rsp+1DCh] [rbp+DCh]
  __int16 *v83; // [rsp+1E0h] [rbp+E0h]
  __int64 v84; // [rsp+1E8h] [rbp+E8h]
  __int64 v85; // [rsp+1F0h] [rbp+F0h]
  int v86; // [rsp+1F8h] [rbp+F8h]
  int v87; // [rsp+1FCh] [rbp+FCh]
  __int16 *v88; // [rsp+200h] [rbp+100h]
  __int64 v89; // [rsp+208h] [rbp+108h]
  __int64 v90; // [rsp+210h] [rbp+110h]
  int v91; // [rsp+218h] [rbp+118h]
  int v92; // [rsp+21Ch] [rbp+11Ch]
  __int16 *v93; // [rsp+220h] [rbp+120h]
  __int64 v94; // [rsp+228h] [rbp+128h]
  __int64 v95; // [rsp+230h] [rbp+130h]
  int v96; // [rsp+238h] [rbp+138h]
  int v97; // [rsp+23Ch] [rbp+13Ch]
  LARGE_INTEGER *v98; // [rsp+240h] [rbp+140h]
  __int64 v99; // [rsp+248h] [rbp+148h]
  __int64 *v100; // [rsp+250h] [rbp+150h]
  __int64 v101; // [rsp+258h] [rbp+158h]
  int *v102; // [rsp+260h] [rbp+160h]
  __int64 v103; // [rsp+268h] [rbp+168h]
  __int64 *v104; // [rsp+270h] [rbp+170h]
  __int64 v105; // [rsp+278h] [rbp+178h]
  __int16 *v106; // [rsp+280h] [rbp+180h]
  __int64 v107; // [rsp+288h] [rbp+188h]
  __int64 v108; // [rsp+290h] [rbp+190h]
  int v109; // [rsp+298h] [rbp+198h]
  int v110; // [rsp+29Ch] [rbp+19Ch]
  __int16 *v111; // [rsp+2A0h] [rbp+1A0h]
  __int64 v112; // [rsp+2A8h] [rbp+1A8h]
  __int64 v113; // [rsp+2B0h] [rbp+1B0h]
  int v114; // [rsp+2B8h] [rbp+1B8h]
  int v115; // [rsp+2BCh] [rbp+1BCh]
  __int16 *v116; // [rsp+2C0h] [rbp+1C0h]
  __int64 v117; // [rsp+2C8h] [rbp+1C8h]
  __int64 v118; // [rsp+2D0h] [rbp+1D0h]
  int v119; // [rsp+2D8h] [rbp+1D8h]
  int v120; // [rsp+2DCh] [rbp+1DCh]
  int *v121; // [rsp+2E0h] [rbp+1E0h]
  __int64 v122; // [rsp+2E8h] [rbp+1E8h]
  __int64 v123; // [rsp+2F0h] [rbp+1F0h]
  int v124; // [rsp+2F8h] [rbp+1F8h]
  int v125; // [rsp+2FCh] [rbp+1FCh]
  int *v126; // [rsp+300h] [rbp+200h]
  __int64 v127; // [rsp+308h] [rbp+208h]
  __int64 v128; // [rsp+310h] [rbp+210h]
  int v129; // [rsp+318h] [rbp+218h]
  int v130; // [rsp+31Ch] [rbp+21Ch]

  v3 = a2 + 8496;
  v32 = 0LL;
  LOBYTE(v22[0]) = 0;
  v24 = 0;
  v23 = 0;
  if ( qword_1C0095930 )
  {
    if ( *(_QWORD *)v3 )
    {
      FsLibSummarizeVolumePerfData(
        (unsigned int)&qword_1C0095930,
        v3,
        a3,
        NtfsPerformanceFrequency.LowPart,
        (__int64)v22,
        (__int64)&v32,
        (__int64)&v24,
        (__int64)&v23);
      NtfsLogIoLatencySummary(a1, a2);
      if ( LOBYTE(v22[0]) )
      {
        if ( (unsigned int)dword_1C0095078 > 5 )
        {
          if ( tlgKeywordOn((__int64)&dword_1C0095078, 0x200000000000LL) )
          {
            v6 = *(_QWORD **)v3;
            v47 = &v43;
            v49 = a2 + 7864;
            v33 = *(_DWORD *)(a2 + 8656);
            v51 = &v33;
            v53 = a2 + 8632;
            v55 = a2 + 8648;
            v57 = &v34;
            v59 = &v35;
            v61 = &v36;
            v63 = &v37;
            v38 = *(unsigned __int16 *)(v3 + 10);
            v65 = &v38;
            v43 = 0x1000000LL;
            v48 = 8LL;
            v50 = 16LL;
            v52 = 4LL;
            v54 = 16LL;
            v56 = 8LL;
            v34 = 18;
            v58 = 4LL;
            v35 = 2;
            v60 = 4LL;
            v36 = 2;
            v62 = 4LL;
            v37 = 2;
            v64 = 4LL;
            v66 = 4LL;
            v39 = *(unsigned __int16 *)qword_1C0095978;
            v67 = &v39;
            v68 = 4LL;
            v40 = *(unsigned __int16 *)(qword_1C0095978 + 2);
            v69 = &v40;
            v70 = 4LL;
            v41 = *(unsigned __int16 *)(qword_1C0095978 + 4);
            v71 = &v41;
            v72 = 4LL;
            v7 = v6[3];
            v8 = *(_QWORD *)(v7 + 16);
            v9 = *(unsigned __int16 *)(v7 + 12);
            v73 = v22;
            v76 = 8 * v9;
            v22[0] = v9;
            v74 = 2LL;
            v75 = v8;
            v77 = 0;
            v10 = v6[3];
            v11 = *(_QWORD *)(v10 + 24);
            v12 = *(unsigned __int16 *)(v10 + 14);
            v78 = &v25;
            v81 = 8 * v12;
            v25 = v12;
            v79 = 2LL;
            v80 = v11;
            v82 = 0;
            v13 = v6[7];
            v14 = *(_QWORD *)(v13 + 16);
            v15 = *(unsigned __int16 *)(v13 + 12);
            v83 = &v26;
            v86 = 8 * v15;
            v85 = v14;
            v26 = v15;
            v84 = 2LL;
            v87 = 0;
            v16 = v6[7];
            v17 = *(_QWORD *)(v16 + 24);
            v18 = *(unsigned __int16 *)(v16 + 14);
            v88 = &v27;
            v91 = 8 * v18;
            v90 = v17;
            v27 = v18;
            v89 = 2LL;
            v92 = 0;
            v19 = v6[11];
            v20 = *(_QWORD *)(v19 + 24);
            v21 = *(unsigned __int16 *)(v19 + 14);
            v93 = &v28;
            v96 = 8 * v21;
            v44 = NtfsPerformanceFrequency;
            v98 = &v44;
            v45 = v32;
            v100 = &v45;
            v42 = v24;
            v102 = &v42;
            LODWORD(v32) = v23;
            v104 = &v32;
            v106 = &v29;
            v108 = qword_1C0095968;
            v95 = v20;
            v29 = word_1C0095970;
            v109 = 2 * (unsigned __int16)word_1C0095970;
            v111 = &v30;
            v113 = qword_1C0095940;
            v30 = word_1C0095964;
            v114 = 8 * (unsigned __int16)word_1C0095964;
            v28 = v21;
            v94 = 2LL;
            v97 = 0;
            v99 = 8LL;
            v101 = 8LL;
            v103 = 4LL;
            v105 = 4LL;
            v107 = 2LL;
            v110 = 0;
            v112 = 2LL;
            v115 = 0;
            v31 = word_1C0095960;
            v116 = &v31;
            v118 = qword_1C0095950;
            v119 = 8 * (unsigned __int16)word_1C0095960;
            v121 = &v23;
            v123 = qword_1C0095948;
            v124 = 8 * (unsigned __int16)word_1C0095962;
            v126 = &v24;
            v128 = qword_1C0095958;
            v129 = 8 * (unsigned __int16)word_1C0095966;
            LOWORD(v23) = word_1C0095962;
            LOWORD(v24) = word_1C0095966;
            v117 = 2LL;
            v120 = 0;
            v122 = 2LL;
            v125 = 0;
            v127 = 2LL;
            v130 = 0;
            tlgWriteTransfer_EtwWriteTransfer(
              (__int64)&dword_1C0095078,
              (unsigned __int8 *)dword_1C006D043,
              0LL,
              0LL,
              0x27u,
              (PEVENT_DATA_DESCRIPTOR)v46);
          }
        }
      }
    }
  }
}
