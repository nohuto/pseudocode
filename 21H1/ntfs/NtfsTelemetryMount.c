/*
 * XREFs of NtfsTelemetryMount @ 0x1C01692B4
 * Callers:
 *     NtfsMountVolume @ 0x1C0194190 (NtfsMountVolume.c)
 * Callees:
 *     _tlgKeywordOn @ 0x1C0008EE0 (_tlgKeywordOn.c)
 *     McTemplateK0qjqzr2tqjqzr7qzr9qzr11qzr13qqzr16xiiiiiiiiiiiiiiiiiiiii_EtwWriteTransfer @ 0x1C002B05C (McTemplateK0qjqzr2tqjqzr7qzr9qzr11qzr13qqzr16xiiiiiiiiiiiiiiiiiiiii_EtwWriteTransfer.c)
 *     _tlgWriteTransfer_EtwWriteTransfer @ 0x1C002B46C (_tlgWriteTransfer_EtwWriteTransfer.c)
 *     NtfsTelemetryPostVolumeInfo @ 0x1C002B508 (NtfsTelemetryPostVolumeInfo.c)
 *     __security_check_cookie @ 0x1C00328F0 (__security_check_cookie.c)
 *     NtfsRepairGetVolumeId @ 0x1C01585A4 (NtfsRepairGetVolumeId.c)
 *     NtfsFillVcbVolumeGuid @ 0x1C0194024 (NtfsFillVcbVolumeGuid.c)
 */

void __fastcall NtfsTelemetryMount(
        __int64 a1,
        __int128 **a2,
        __int64 a3,
        int a4,
        void *a5,
        unsigned __int16 a6,
        __int64 a7)
{
  _QWORD *v10; // r8
  __int64 v11; // r10
  unsigned int v12; // ecx
  __int64 v13; // rdx
  unsigned int v14; // r11d
  __int64 v15; // r9
  __int64 v16; // r10
  unsigned int v17; // ecx
  __int64 v18; // rdx
  unsigned int v19; // r11d
  __int64 v20; // r9
  __int64 v21; // r9
  unsigned int v22; // ecx
  __int64 v23; // rdx
  unsigned int v24; // r10d
  __int64 v25; // r8
  PVOID v26; // r12
  int v27; // r15d
  int v28; // [rsp+40h] [rbp-1A0h]
  _WORD v29[2]; // [rsp+160h] [rbp-80h] BYREF
  int v30; // [rsp+164h] [rbp-7Ch] BYREF
  int v31; // [rsp+168h] [rbp-78h] BYREF
  int v32; // [rsp+16Ch] [rbp-74h] BYREF
  int v33; // [rsp+170h] [rbp-70h] BYREF
  int v34; // [rsp+174h] [rbp-6Ch] BYREF
  PVOID P[2]; // [rsp+178h] [rbp-68h] BYREF
  __int64 v36; // [rsp+188h] [rbp-58h] BYREF
  __int128 v37; // [rsp+190h] [rbp-50h] BYREF
  _BYTE v38[32]; // [rsp+1A0h] [rbp-40h] BYREF
  __int64 *v39; // [rsp+1C0h] [rbp-20h]
  __int64 v40; // [rsp+1C8h] [rbp-18h]
  __int64 v41; // [rsp+1D0h] [rbp-10h]
  __int64 v42; // [rsp+1D8h] [rbp-8h]
  int *v43; // [rsp+1E0h] [rbp+0h]
  __int64 v44; // [rsp+1E8h] [rbp+8h]
  __int64 v45; // [rsp+1F0h] [rbp+10h]
  __int64 v46; // [rsp+1F8h] [rbp+18h]
  __int64 v47; // [rsp+200h] [rbp+20h]
  __int64 v48; // [rsp+208h] [rbp+28h]
  __int64 v49; // [rsp+210h] [rbp+30h]
  __int64 v50; // [rsp+218h] [rbp+38h]
  _DWORD *v51; // [rsp+220h] [rbp+40h]
  __int64 v52; // [rsp+228h] [rbp+48h]
  __int64 v53; // [rsp+230h] [rbp+50h]
  _DWORD v54[2]; // [rsp+238h] [rbp+58h] BYREF
  _DWORD *v55; // [rsp+240h] [rbp+60h]
  __int64 v56; // [rsp+248h] [rbp+68h]
  __int64 v57; // [rsp+250h] [rbp+70h]
  _DWORD v58[2]; // [rsp+258h] [rbp+78h] BYREF
  int *v59; // [rsp+260h] [rbp+80h]
  __int64 v60; // [rsp+268h] [rbp+88h]
  __int128 *v61; // [rsp+270h] [rbp+90h]
  __int64 v62; // [rsp+278h] [rbp+98h]
  __int64 v63; // [rsp+280h] [rbp+A0h]
  __int64 v64; // [rsp+288h] [rbp+A8h]
  int *v65; // [rsp+290h] [rbp+B0h]
  __int64 v66; // [rsp+298h] [rbp+B8h]
  PVOID *v67; // [rsp+2A0h] [rbp+C0h]
  __int64 v68; // [rsp+2A8h] [rbp+C8h]
  _WORD *v69; // [rsp+2B0h] [rbp+D0h]
  __int64 v70; // [rsp+2B8h] [rbp+D8h]
  __int64 v71; // [rsp+2C0h] [rbp+E0h]
  int v72; // [rsp+2C8h] [rbp+E8h]
  int v73; // [rsp+2CCh] [rbp+ECh]
  int *v74; // [rsp+2D0h] [rbp+F0h]
  __int64 v75; // [rsp+2D8h] [rbp+F8h]
  int *v76; // [rsp+2E0h] [rbp+100h]
  __int64 v77; // [rsp+2E8h] [rbp+108h]
  __int64 v78; // [rsp+2F0h] [rbp+110h]
  __int64 v79; // [rsp+2F8h] [rbp+118h]
  __int64 v80; // [rsp+300h] [rbp+120h]
  __int64 v81; // [rsp+308h] [rbp+128h]
  __int64 v82; // [rsp+310h] [rbp+130h]
  __int64 v83; // [rsp+318h] [rbp+138h]
  __int64 v84; // [rsp+320h] [rbp+140h]
  __int64 v85; // [rsp+330h] [rbp+150h]
  __int64 v86; // [rsp+338h] [rbp+158h]
  __int64 v87; // [rsp+340h] [rbp+160h]
  __int64 v88; // [rsp+348h] [rbp+168h]
  __int64 v89; // [rsp+350h] [rbp+170h]
  __int64 v90; // [rsp+358h] [rbp+178h]
  __int64 v91; // [rsp+360h] [rbp+180h]
  __int64 v92; // [rsp+370h] [rbp+190h]
  __int64 v93; // [rsp+378h] [rbp+198h]
  __int64 v94; // [rsp+380h] [rbp+1A0h]
  __int64 v95; // [rsp+388h] [rbp+1A8h]
  __int64 v96; // [rsp+390h] [rbp+1B0h]
  __int64 v97; // [rsp+398h] [rbp+1B8h]
  __int64 v98; // [rsp+3A0h] [rbp+1C0h]

  if ( a2 && *a2 )
    v37 = **a2;
  else
    v37 = 0LL;
  NtfsTelemetryPostVolumeInfo(a3);
  if ( (unsigned int)dword_1C0095078 > 5 && tlgKeywordOn((__int64)&dword_1C0095078, 0x400000000000LL) )
  {
    v39 = &v36;
    v41 = a3 + 7864;
    v30 = *(_DWORD *)(a3 + 8656);
    v43 = &v30;
    v45 = a3 + 8632;
    v47 = a3 + 8648;
    v49 = a3 + 7848;
    v51 = v54;
    v53 = *(_QWORD *)(a3 + 6720);
    v54[0] = *(unsigned __int16 *)(a3 + 6712);
    v55 = v58;
    v57 = *(_QWORD *)(a3 + 6736);
    v58[0] = *(unsigned __int16 *)(a3 + 6728);
    v31 = *(_DWORD *)(a3 + 6708);
    v59 = &v31;
    v61 = &v37;
    v63 = a3 + 7880;
    v65 = &v32;
    P[0] = a5;
    v67 = P;
    v69 = v29;
    v71 = a7;
    v72 = 8 * a6;
    v33 = *(_DWORD *)(a3 + 4);
    v74 = &v33;
    v34 = *(_DWORD *)(a3 + 24);
    v76 = &v34;
    v36 = 0x1000000LL;
    v40 = 8LL;
    v42 = 16LL;
    v44 = 4LL;
    v46 = 16LL;
    v48 = 8LL;
    v50 = 16LL;
    v52 = 2LL;
    v54[1] = 0;
    v56 = 2LL;
    v58[1] = 0;
    v60 = 4LL;
    v62 = 16LL;
    v64 = 16LL;
    v32 = a4;
    v66 = 4LL;
    v68 = 8LL;
    v29[0] = a6;
    v70 = 2LL;
    v73 = 0;
    v75 = 4LL;
    v77 = 4LL;
    tlgWriteTransfer_EtwWriteTransfer(
      (__int64)&dword_1C0095078,
      (unsigned __int8 *)dword_1C006E7F7,
      0LL,
      0LL,
      0x15u,
      (PEVENT_DATA_DESCRIPTOR)v38);
  }
  v10 = *(_QWORD **)(a3 + 8496);
  if ( v10 )
  {
    v11 = v10[3];
    *(_OWORD *)P = 0LL;
    LOBYTE(v29[0]) = 0;
    v12 = 0;
    v13 = 0LL;
    v14 = *(unsigned __int16 *)(v11 + 14);
    do
    {
      if ( v12 < v14 )
        v15 = *(_QWORD *)(v13 + *(_QWORD *)(v11 + 24));
      else
        v15 = 0LL;
      *(__int64 *)((char *)&v92 + v13) = v15;
      ++v12;
      v13 += 8LL;
    }
    while ( v12 < 8 );
    v16 = v10[7];
    v17 = 0;
    v18 = 0LL;
    v19 = *(unsigned __int16 *)(v16 + 14);
    do
    {
      if ( v17 < v19 )
        v20 = *(_QWORD *)(v18 + *(_QWORD *)(v16 + 24));
      else
        v20 = 0LL;
      *(__int64 *)((char *)&v85 + v18) = v20;
      ++v17;
      v18 += 8LL;
    }
    while ( v17 < 8 );
    v21 = v10[11];
    v22 = 0;
    v23 = 0LL;
    v24 = *(unsigned __int16 *)(v21 + 14);
    do
    {
      if ( v22 < v24 )
        v25 = *(_QWORD *)(v23 + *(_QWORD *)(v21 + 24));
      else
        v25 = 0LL;
      *(__int64 *)((char *)&v78 + v23) = v25;
      ++v22;
      v23 += 8LL;
    }
    while ( v22 < 8 );
    NtfsFillVcbVolumeGuid(a1);
    NtfsRepairGetVolumeId(a1, a3, 0, (__int64)P, v29);
    v26 = P[1];
    if ( (Microsoft_Windows_NtfsEnableBits & 0x20) != 0 )
    {
      v27 = *(_DWORD *)(a3 + 6708);
      if ( (unsigned int)(v27 - 1) > 0x10 )
        LOBYTE(v27) = 0;
      McTemplateK0qjqzr2tqjqzr7qzr9qzr11qzr13qqzr16xiiiiiiiiiiiiiiiiiiiii_EtwWriteTransfer(
        *(_QWORD *)(*(_QWORD *)(a3 + 248) + 16LL),
        a3 + 7864,
        LOWORD(P[0]) >> 1,
        *(unsigned __int16 *)(a3 + 6760) >> 1,
        a3 + 7864,
        LOWORD(P[0]) >> 1,
        (__int64)P[1],
        BYTE1(*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 248) + 16LL) + 48LL)) & 1,
        v28,
        a3 + 7848,
        *(unsigned __int16 *)(a3 + 6712) >> 1,
        *(_QWORD *)(a3 + 6720),
        *(unsigned __int16 *)(a3 + 6728) >> 1,
        *(_QWORD *)(a3 + 6736),
        *(unsigned __int16 *)(a3 + 6744) >> 1,
        *(_QWORD *)(a3 + 6752),
        *(unsigned __int16 *)(a3 + 6760) >> 1,
        *(_QWORD *)(a3 + 6768),
        v27,
        *(unsigned __int16 *)(a3 + 6776) >> 1,
        *(_QWORD *)(a3 + 6784),
        *(_QWORD *)(a3 + 8624),
        v92,
        v93,
        v94,
        v95,
        v96,
        v97,
        v98,
        v85,
        v86,
        v87,
        v88,
        v89,
        v90,
        v91,
        v78,
        v79,
        v80,
        v81,
        v82,
        v83,
        v84);
    }
    if ( LOBYTE(v29[0]) )
      ExFreePoolWithTag(v26, 0);
  }
}
