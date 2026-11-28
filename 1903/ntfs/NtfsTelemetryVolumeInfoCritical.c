/*
 * XREFs of NtfsTelemetryVolumeInfoCritical @ 0x1C022C264
 * Callers:
 *     NtfsTelemetryCorruption @ 0x1C022A744 (NtfsTelemetryCorruption.c)
 * Callees:
 *     _TlgKeywordOn @ 0x1C0022708 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x1C0022734 (_TlgWrite.c)
 *     __security_check_cookie @ 0x1C002F640 (__security_check_cookie.c)
 */

void NtfsTelemetryVolumeInfoCritical()
{
  const GUID *v0; // r8
  char *v1; // r9
  __int64 v2; // r10
  int v3; // r11d
  char v4; // [rsp+30h] [rbp-D0h] BYREF
  int v5; // [rsp+34h] [rbp-CCh] BYREF
  int v6; // [rsp+38h] [rbp-C8h] BYREF
  int v7; // [rsp+3Ch] [rbp-C4h] BYREF
  int v8; // [rsp+40h] [rbp-C0h] BYREF
  int v9; // [rsp+44h] [rbp-BCh] BYREF
  int v10; // [rsp+48h] [rbp-B8h] BYREF
  int v11; // [rsp+4Ch] [rbp-B4h] BYREF
  int v12; // [rsp+50h] [rbp-B0h] BYREF
  int v13; // [rsp+54h] [rbp-ACh] BYREF
  int v14; // [rsp+58h] [rbp-A8h] BYREF
  int v15; // [rsp+5Ch] [rbp-A4h] BYREF
  int v16; // [rsp+60h] [rbp-A0h] BYREF
  int v17; // [rsp+64h] [rbp-9Ch] BYREF
  __int64 v18; // [rsp+68h] [rbp-98h] BYREF
  __int64 v19; // [rsp+70h] [rbp-90h] BYREF
  __int64 v20; // [rsp+78h] [rbp-88h] BYREF
  __int64 v21; // [rsp+80h] [rbp-80h] BYREF
  __int64 v22; // [rsp+88h] [rbp-78h] BYREF
  __int64 v23; // [rsp+90h] [rbp-70h] BYREF
  __int64 v24; // [rsp+98h] [rbp-68h] BYREF
  __int64 v25; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v26; // [rsp+A8h] [rbp-58h] BYREF
  __int64 v27; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v28; // [rsp+B8h] [rbp-48h] BYREF
  __int64 v29; // [rsp+C0h] [rbp-40h] BYREF
  __int64 v30; // [rsp+C8h] [rbp-38h] BYREF
  __int64 v31; // [rsp+D0h] [rbp-30h] BYREF
  __int64 v32; // [rsp+D8h] [rbp-28h] BYREF
  __int64 v33; // [rsp+E0h] [rbp-20h] BYREF
  _BYTE pData[32]; // [rsp+F0h] [rbp-10h] BYREF
  __int64 *v35; // [rsp+110h] [rbp+10h]
  __int64 v36; // [rsp+118h] [rbp+18h]
  __int64 v37; // [rsp+120h] [rbp+20h]
  __int64 v38; // [rsp+128h] [rbp+28h]
  int *v39; // [rsp+130h] [rbp+30h]
  __int64 v40; // [rsp+138h] [rbp+38h]
  __int64 v41; // [rsp+140h] [rbp+40h]
  __int64 v42; // [rsp+148h] [rbp+48h]
  __int64 v43; // [rsp+150h] [rbp+50h]
  __int64 v44; // [rsp+158h] [rbp+58h]
  __int64 v45; // [rsp+160h] [rbp+60h]
  __int64 v46; // [rsp+168h] [rbp+68h]
  char *v47; // [rsp+170h] [rbp+70h]
  __int64 v48; // [rsp+178h] [rbp+78h]
  __int64 v49; // [rsp+180h] [rbp+80h]
  __int64 v50; // [rsp+188h] [rbp+88h]
  _DWORD *v51; // [rsp+190h] [rbp+90h]
  __int64 v52; // [rsp+198h] [rbp+98h]
  __int64 v53; // [rsp+1A0h] [rbp+A0h]
  _DWORD v54[2]; // [rsp+1A8h] [rbp+A8h] BYREF
  _DWORD *v55; // [rsp+1B0h] [rbp+B0h]
  __int64 v56; // [rsp+1B8h] [rbp+B8h]
  __int64 v57; // [rsp+1C0h] [rbp+C0h]
  _DWORD v58[2]; // [rsp+1C8h] [rbp+C8h] BYREF
  int *v59; // [rsp+1D0h] [rbp+D0h]
  __int64 v60; // [rsp+1D8h] [rbp+D8h]
  int *v61; // [rsp+1E0h] [rbp+E0h]
  __int64 v62; // [rsp+1E8h] [rbp+E8h]
  int *v63; // [rsp+1F0h] [rbp+F0h]
  __int64 v64; // [rsp+1F8h] [rbp+F8h]
  int *v65; // [rsp+200h] [rbp+100h]
  __int64 v66; // [rsp+208h] [rbp+108h]
  int *v67; // [rsp+210h] [rbp+110h]
  __int64 v68; // [rsp+218h] [rbp+118h]
  int *v69; // [rsp+220h] [rbp+120h]
  __int64 v70; // [rsp+228h] [rbp+128h]
  int *v71; // [rsp+230h] [rbp+130h]
  __int64 v72; // [rsp+238h] [rbp+138h]
  __int64 *v73; // [rsp+240h] [rbp+140h]
  __int64 v74; // [rsp+248h] [rbp+148h]
  __int64 *v75; // [rsp+250h] [rbp+150h]
  __int64 v76; // [rsp+258h] [rbp+158h]
  int *v77; // [rsp+260h] [rbp+160h]
  __int64 v78; // [rsp+268h] [rbp+168h]
  int *v79; // [rsp+270h] [rbp+170h]
  __int64 v80; // [rsp+278h] [rbp+178h]
  int *v81; // [rsp+280h] [rbp+180h]
  __int64 v82; // [rsp+288h] [rbp+188h]
  int *v83; // [rsp+290h] [rbp+190h]
  __int64 v84; // [rsp+298h] [rbp+198h]
  int *v85; // [rsp+2A0h] [rbp+1A0h]
  __int64 v86; // [rsp+2A8h] [rbp+1A8h]
  __int64 *v87; // [rsp+2B0h] [rbp+1B0h]
  __int64 v88; // [rsp+2B8h] [rbp+1B8h]
  __int64 *v89; // [rsp+2C0h] [rbp+1C0h]
  __int64 v90; // [rsp+2C8h] [rbp+1C8h]
  __int64 *v91; // [rsp+2D0h] [rbp+1D0h]
  __int64 v92; // [rsp+2D8h] [rbp+1D8h]
  __int64 *v93; // [rsp+2E0h] [rbp+1E0h]
  __int64 v94; // [rsp+2E8h] [rbp+1E8h]
  __int64 *v95; // [rsp+2F0h] [rbp+1F0h]
  __int64 v96; // [rsp+2F8h] [rbp+1F8h]
  __int64 *v97; // [rsp+300h] [rbp+200h]
  __int64 v98; // [rsp+308h] [rbp+208h]
  __int64 *v99; // [rsp+310h] [rbp+210h]
  __int64 v100; // [rsp+318h] [rbp+218h]
  __int64 *v101; // [rsp+320h] [rbp+220h]
  __int64 v102; // [rsp+328h] [rbp+228h]
  __int64 *v103; // [rsp+330h] [rbp+230h]
  __int64 v104; // [rsp+338h] [rbp+238h]
  __int64 *v105; // [rsp+340h] [rbp+240h]
  __int64 v106; // [rsp+348h] [rbp+248h]
  __int64 *v107; // [rsp+350h] [rbp+250h]
  __int64 v108; // [rsp+358h] [rbp+258h]
  __int64 *v109; // [rsp+360h] [rbp+260h]
  __int64 v110; // [rsp+368h] [rbp+268h]
  __int64 *v111; // [rsp+370h] [rbp+270h]
  __int64 v112; // [rsp+378h] [rbp+278h]

  if ( dword_1C008E078 > 5u )
  {
    if ( TlgKeywordOn((TraceLoggingHProvider)&dword_1C008E078, 0x800000000000uLL) )
    {
      v4 = *v1;
      v6 = *(_DWORD *)(v2 + 6636);
      v7 = *(_DWORD *)(v2 + 364);
      v8 = *(_DWORD *)(v2 + 376);
      v9 = *(_DWORD *)(v2 + 368);
      v10 = *(_DWORD *)(v2 + 356);
      v11 = *(_DWORD *)(v2 + 360);
      v12 = *(_DWORD *)(v2 + 352);
      v19 = *((_QWORD *)v1 + 14);
      v20 = *((_QWORD *)v1 + 15);
      v13 = *((_DWORD *)v1 + 32);
      v14 = *((_DWORD *)v1 + 33);
      v15 = *((_DWORD *)v1 + 34);
      v16 = *((_DWORD *)v1 + 35);
      v17 = *((_DWORD *)v1 + 36);
      v21 = *((_QWORD *)v1 + 10);
      v22 = *((_QWORD *)v1 + 11);
      v23 = *((_QWORD *)v1 + 3);
      v24 = *((_QWORD *)v1 + 4);
      v25 = *((_QWORD *)v1 + 5);
      v26 = *((_QWORD *)v1 + 6);
      v27 = *((_QWORD *)v1 + 7);
      v28 = *((_QWORD *)v1 + 8);
      v29 = *((_QWORD *)v1 + 9);
      v30 = *((_QWORD *)v1 + 12);
      v31 = *((_QWORD *)v1 + 13);
      v32 = *((_QWORD *)v1 + 1);
      v33 = *((_QWORD *)v1 + 2);
      v35 = &v18;
      v37 = v2 + 7744;
      v39 = &v5;
      v41 = v2 + 8504;
      v43 = v2 + 8520;
      v45 = v2 + 7760;
      v47 = &v4;
      v49 = v2 + 7728;
      v18 = 0x1000000LL;
      v5 = v3;
      v36 = 8LL;
      v38 = 16LL;
      v40 = 4LL;
      v42 = 16LL;
      v44 = 8LL;
      v46 = 16LL;
      v48 = 1LL;
      v50 = 16LL;
      v51 = v54;
      v53 = *(_QWORD *)(v2 + 6648);
      v54[0] = *(unsigned __int16 *)(v2 + 6640);
      v55 = v58;
      v57 = *(_QWORD *)(v2 + 6664);
      v58[0] = *(unsigned __int16 *)(v2 + 6656);
      v59 = &v6;
      v61 = &v7;
      v63 = &v8;
      v65 = &v9;
      v67 = &v10;
      v69 = &v11;
      v71 = &v12;
      v73 = &v19;
      v75 = &v20;
      v77 = &v13;
      v79 = &v14;
      v81 = &v15;
      v83 = &v16;
      v85 = &v17;
      v87 = &v21;
      v89 = &v22;
      v91 = &v23;
      v93 = &v24;
      v95 = &v25;
      v97 = &v26;
      v99 = &v27;
      v52 = 2LL;
      v54[1] = 0;
      v56 = 2LL;
      v58[1] = 0;
      v60 = 4LL;
      v62 = 4LL;
      v64 = 4LL;
      v66 = 4LL;
      v68 = 4LL;
      v70 = 4LL;
      v72 = 4LL;
      v74 = 8LL;
      v76 = 8LL;
      v78 = 4LL;
      v80 = 4LL;
      v82 = 4LL;
      v84 = 4LL;
      v86 = 4LL;
      v88 = 8LL;
      v90 = 8LL;
      v92 = 8LL;
      v94 = 8LL;
      v96 = 8LL;
      v98 = 8LL;
      v100 = 8LL;
      v101 = &v28;
      v103 = &v29;
      v105 = &v30;
      v107 = &v31;
      v109 = &v32;
      v111 = &v33;
      v102 = 8LL;
      v104 = 8LL;
      v106 = 8LL;
      v108 = 8LL;
      v110 = 8LL;
      v112 = 8LL;
      TlgWrite(
        (TraceLoggingHProvider)&dword_1C008E078,
        &unk_1C006886F,
        v0,
        (LPCGUID)v1,
        0x29u,
        (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
}
