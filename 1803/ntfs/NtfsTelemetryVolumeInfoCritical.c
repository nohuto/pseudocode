/*
 * XREFs of NtfsTelemetryVolumeInfoCritical @ 0x1C01F8FC4
 * Callers:
 *     NtfsTelemetryCorruption @ 0x1C01F745C (NtfsTelemetryCorruption.c)
 * Callees:
 *     _TlgWrite @ 0x1C00017AC (_TlgWrite.c)
 *     _TlgKeywordOn @ 0x1C0001848 (_TlgKeywordOn.c)
 *     __security_check_cookie @ 0x1C002C610 (__security_check_cookie.c)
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
  _BYTE pData[32]; // [rsp+E0h] [rbp-20h] BYREF
  __int64 v34; // [rsp+100h] [rbp+0h]
  __int64 v35; // [rsp+108h] [rbp+8h]
  int *v36; // [rsp+110h] [rbp+10h]
  __int64 v37; // [rsp+118h] [rbp+18h]
  __int64 v38; // [rsp+120h] [rbp+20h]
  __int64 v39; // [rsp+128h] [rbp+28h]
  __int64 v40; // [rsp+130h] [rbp+30h]
  __int64 v41; // [rsp+138h] [rbp+38h]
  __int64 v42; // [rsp+140h] [rbp+40h]
  __int64 v43; // [rsp+148h] [rbp+48h]
  char *v44; // [rsp+150h] [rbp+50h]
  __int64 v45; // [rsp+158h] [rbp+58h]
  __int64 v46; // [rsp+160h] [rbp+60h]
  __int64 v47; // [rsp+168h] [rbp+68h]
  _DWORD *v48; // [rsp+170h] [rbp+70h]
  __int64 v49; // [rsp+178h] [rbp+78h]
  __int64 v50; // [rsp+180h] [rbp+80h]
  _DWORD v51[2]; // [rsp+188h] [rbp+88h] BYREF
  _DWORD *v52; // [rsp+190h] [rbp+90h]
  __int64 v53; // [rsp+198h] [rbp+98h]
  __int64 v54; // [rsp+1A0h] [rbp+A0h]
  _DWORD v55[2]; // [rsp+1A8h] [rbp+A8h] BYREF
  int *v56; // [rsp+1B0h] [rbp+B0h]
  __int64 v57; // [rsp+1B8h] [rbp+B8h]
  int *v58; // [rsp+1C0h] [rbp+C0h]
  __int64 v59; // [rsp+1C8h] [rbp+C8h]
  int *v60; // [rsp+1D0h] [rbp+D0h]
  __int64 v61; // [rsp+1D8h] [rbp+D8h]
  int *v62; // [rsp+1E0h] [rbp+E0h]
  __int64 v63; // [rsp+1E8h] [rbp+E8h]
  int *v64; // [rsp+1F0h] [rbp+F0h]
  __int64 v65; // [rsp+1F8h] [rbp+F8h]
  int *v66; // [rsp+200h] [rbp+100h]
  __int64 v67; // [rsp+208h] [rbp+108h]
  int *v68; // [rsp+210h] [rbp+110h]
  __int64 v69; // [rsp+218h] [rbp+118h]
  __int64 *v70; // [rsp+220h] [rbp+120h]
  __int64 v71; // [rsp+228h] [rbp+128h]
  __int64 *v72; // [rsp+230h] [rbp+130h]
  __int64 v73; // [rsp+238h] [rbp+138h]
  int *v74; // [rsp+240h] [rbp+140h]
  __int64 v75; // [rsp+248h] [rbp+148h]
  int *v76; // [rsp+250h] [rbp+150h]
  __int64 v77; // [rsp+258h] [rbp+158h]
  int *v78; // [rsp+260h] [rbp+160h]
  __int64 v79; // [rsp+268h] [rbp+168h]
  int *v80; // [rsp+270h] [rbp+170h]
  __int64 v81; // [rsp+278h] [rbp+178h]
  int *v82; // [rsp+280h] [rbp+180h]
  __int64 v83; // [rsp+288h] [rbp+188h]
  __int64 *v84; // [rsp+290h] [rbp+190h]
  __int64 v85; // [rsp+298h] [rbp+198h]
  __int64 *v86; // [rsp+2A0h] [rbp+1A0h]
  __int64 v87; // [rsp+2A8h] [rbp+1A8h]
  __int64 *v88; // [rsp+2B0h] [rbp+1B0h]
  __int64 v89; // [rsp+2B8h] [rbp+1B8h]
  __int64 *v90; // [rsp+2C0h] [rbp+1C0h]
  __int64 v91; // [rsp+2C8h] [rbp+1C8h]
  __int64 *v92; // [rsp+2D0h] [rbp+1D0h]
  __int64 v93; // [rsp+2D8h] [rbp+1D8h]
  __int64 *v94; // [rsp+2E0h] [rbp+1E0h]
  __int64 v95; // [rsp+2E8h] [rbp+1E8h]
  __int64 *v96; // [rsp+2F0h] [rbp+1F0h]
  __int64 v97; // [rsp+2F8h] [rbp+1F8h]
  __int64 *v98; // [rsp+300h] [rbp+200h]
  __int64 v99; // [rsp+308h] [rbp+208h]
  __int64 *v100; // [rsp+310h] [rbp+210h]
  __int64 v101; // [rsp+318h] [rbp+218h]
  __int64 *v102; // [rsp+320h] [rbp+220h]
  __int64 v103; // [rsp+328h] [rbp+228h]
  __int64 *v104; // [rsp+330h] [rbp+230h]
  __int64 v105; // [rsp+338h] [rbp+238h]
  __int64 *v106; // [rsp+340h] [rbp+240h]
  __int64 v107; // [rsp+348h] [rbp+248h]
  __int64 *v108; // [rsp+350h] [rbp+250h]
  __int64 v109; // [rsp+358h] [rbp+258h]

  if ( dword_1C0086080 > 5u )
  {
    if ( TlgKeywordOn((TraceLoggingHProvider)&dword_1C0086080, 0x800000000000uLL) )
    {
      v4 = *v1;
      v6 = *(_DWORD *)(v2 + 6356);
      v7 = *(_DWORD *)(v2 + 356);
      v8 = *(_DWORD *)(v2 + 368);
      v9 = *(_DWORD *)(v2 + 360);
      v10 = *(_DWORD *)(v2 + 348);
      v11 = *(_DWORD *)(v2 + 352);
      v12 = *(_DWORD *)(v2 + 344);
      v18 = *((_QWORD *)v1 + 14);
      v19 = *((_QWORD *)v1 + 15);
      v13 = *((_DWORD *)v1 + 32);
      v14 = *((_DWORD *)v1 + 33);
      v15 = *((_DWORD *)v1 + 34);
      v16 = *((_DWORD *)v1 + 35);
      v17 = *((_DWORD *)v1 + 36);
      v20 = *((_QWORD *)v1 + 10);
      v21 = *((_QWORD *)v1 + 11);
      v22 = *((_QWORD *)v1 + 3);
      v23 = *((_QWORD *)v1 + 4);
      v24 = *((_QWORD *)v1 + 5);
      v25 = *((_QWORD *)v1 + 6);
      v26 = *((_QWORD *)v1 + 7);
      v27 = *((_QWORD *)v1 + 8);
      v28 = *((_QWORD *)v1 + 9);
      v29 = *((_QWORD *)v1 + 12);
      v30 = *((_QWORD *)v1 + 13);
      v31 = *((_QWORD *)v1 + 1);
      v32 = *((_QWORD *)v1 + 2);
      v34 = v2 + 7464;
      v36 = &v5;
      v38 = v2 + 8216;
      v40 = v2 + 8232;
      v42 = v2 + 7480;
      v44 = &v4;
      v46 = v2 + 7448;
      v48 = v51;
      v5 = v3;
      v35 = 16LL;
      v37 = 4LL;
      v39 = 16LL;
      v41 = 8LL;
      v43 = 16LL;
      v45 = 1LL;
      v47 = 16LL;
      v49 = 2LL;
      v50 = *(_QWORD *)(v2 + 6368);
      v51[0] = *(unsigned __int16 *)(v2 + 6360);
      v52 = v55;
      v54 = *(_QWORD *)(v2 + 6384);
      v55[0] = *(unsigned __int16 *)(v2 + 6376);
      v56 = &v6;
      v58 = &v7;
      v60 = &v8;
      v62 = &v9;
      v64 = &v10;
      v66 = &v11;
      v68 = &v12;
      v70 = &v18;
      v72 = &v19;
      v74 = &v13;
      v76 = &v14;
      v78 = &v15;
      v80 = &v16;
      v82 = &v17;
      v84 = &v20;
      v86 = &v21;
      v88 = &v22;
      v90 = &v23;
      v92 = &v24;
      v94 = &v25;
      v96 = &v26;
      v98 = &v27;
      v100 = &v28;
      v51[1] = 0;
      v53 = 2LL;
      v55[1] = 0;
      v57 = 4LL;
      v59 = 4LL;
      v61 = 4LL;
      v63 = 4LL;
      v65 = 4LL;
      v67 = 4LL;
      v69 = 4LL;
      v71 = 8LL;
      v73 = 8LL;
      v75 = 4LL;
      v77 = 4LL;
      v79 = 4LL;
      v81 = 4LL;
      v83 = 4LL;
      v85 = 8LL;
      v87 = 8LL;
      v89 = 8LL;
      v91 = 8LL;
      v93 = 8LL;
      v95 = 8LL;
      v97 = 8LL;
      v99 = 8LL;
      v101 = 8LL;
      v102 = &v29;
      v104 = &v30;
      v106 = &v31;
      v108 = &v32;
      v103 = 8LL;
      v105 = 8LL;
      v107 = 8LL;
      v109 = 8LL;
      TlgWrite(
        (TraceLoggingHProvider)&dword_1C0086080,
        &unk_1C00621AE,
        v0,
        (LPCGUID)v1,
        0x28u,
        (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
}
