/*
 * XREFs of NtfsTelemetryMount @ 0x1C0156930
 * Callers:
 *     NtfsMountVolume @ 0x1C016096C (NtfsMountVolume.c)
 * Callees:
 *     _TlgWrite @ 0x1C0001DD4 (_TlgWrite.c)
 *     _TlgKeywordOn @ 0x1C0013208 (_TlgKeywordOn.c)
 *     McTemplateK0jqzr1txiiiiiiiiiiiiiiiiiiiii @ 0x1C0029F3C (McTemplateK0jqzr1txiiiiiiiiiiiiiiiiiiiii.c)
 *     NtfsTelemetryPostVolumeInfo @ 0x1C002A1B8 (NtfsTelemetryPostVolumeInfo.c)
 *     __security_check_cookie @ 0x1C002F1B0 (__security_check_cookie.c)
 *     NtfsRepairGetVolumeId @ 0x1C015D698 (NtfsRepairGetVolumeId.c)
 *     NtfsFillVcbVolumeGuid @ 0x1C01607EC (NtfsFillVcbVolumeGuid.c)
 */

void __fastcall NtfsTelemetryMount(
        __int64 a1,
        __int128 **a2,
        __int64 a3,
        int a4,
        __int64 a5,
        unsigned __int16 a6,
        __int64 a7)
{
  const GUID *v10; // r8
  const GUID *v11; // r9
  _QWORD *v12; // rdx
  __int64 v13; // r10
  unsigned int v14; // ecx
  __int64 v15; // r8
  unsigned int v16; // r11d
  __int64 v17; // r9
  __int64 v18; // r10
  unsigned int v19; // ecx
  __int64 v20; // r8
  unsigned int v21; // r11d
  __int64 v22; // r9
  __int64 v23; // r9
  unsigned int v24; // ecx
  __int64 v25; // rdx
  unsigned int v26; // r10d
  __int64 v27; // r8
  PVOID v28; // rdi
  _WORD v29[2]; // [rsp+F0h] [rbp-80h] BYREF
  int v30; // [rsp+F4h] [rbp-7Ch] BYREF
  int v31; // [rsp+F8h] [rbp-78h] BYREF
  int v32; // [rsp+FCh] [rbp-74h] BYREF
  int v33; // [rsp+100h] [rbp-70h] BYREF
  int v34; // [rsp+104h] [rbp-6Ch] BYREF
  __int64 v35; // [rsp+108h] [rbp-68h] BYREF
  PVOID P; // [rsp+110h] [rbp-60h]
  __int64 v37; // [rsp+118h] [rbp-58h] BYREF
  __int128 v38; // [rsp+120h] [rbp-50h] BYREF
  _BYTE pData[32]; // [rsp+130h] [rbp-40h] BYREF
  __int64 *v40; // [rsp+150h] [rbp-20h]
  __int64 v41; // [rsp+158h] [rbp-18h]
  __int64 v42; // [rsp+160h] [rbp-10h]
  __int64 v43; // [rsp+168h] [rbp-8h]
  int *v44; // [rsp+170h] [rbp+0h]
  __int64 v45; // [rsp+178h] [rbp+8h]
  __int64 v46; // [rsp+180h] [rbp+10h]
  __int64 v47; // [rsp+188h] [rbp+18h]
  __int64 v48; // [rsp+190h] [rbp+20h]
  __int64 v49; // [rsp+198h] [rbp+28h]
  __int64 v50; // [rsp+1A0h] [rbp+30h]
  __int64 v51; // [rsp+1A8h] [rbp+38h]
  _DWORD *v52; // [rsp+1B0h] [rbp+40h]
  __int64 v53; // [rsp+1B8h] [rbp+48h]
  __int64 v54; // [rsp+1C0h] [rbp+50h]
  _DWORD v55[2]; // [rsp+1C8h] [rbp+58h] BYREF
  _DWORD *v56; // [rsp+1D0h] [rbp+60h]
  __int64 v57; // [rsp+1D8h] [rbp+68h]
  __int64 v58; // [rsp+1E0h] [rbp+70h]
  _DWORD v59[2]; // [rsp+1E8h] [rbp+78h] BYREF
  int *v60; // [rsp+1F0h] [rbp+80h]
  __int64 v61; // [rsp+1F8h] [rbp+88h]
  __int128 *v62; // [rsp+200h] [rbp+90h]
  __int64 v63; // [rsp+208h] [rbp+98h]
  __int64 v64; // [rsp+210h] [rbp+A0h]
  __int64 v65; // [rsp+218h] [rbp+A8h]
  int *v66; // [rsp+220h] [rbp+B0h]
  __int64 v67; // [rsp+228h] [rbp+B8h]
  __int64 *v68; // [rsp+230h] [rbp+C0h]
  __int64 v69; // [rsp+238h] [rbp+C8h]
  _WORD *v70; // [rsp+240h] [rbp+D0h]
  __int64 v71; // [rsp+248h] [rbp+D8h]
  __int64 v72; // [rsp+250h] [rbp+E0h]
  int v73; // [rsp+258h] [rbp+E8h]
  int v74; // [rsp+25Ch] [rbp+ECh]
  int *v75; // [rsp+260h] [rbp+F0h]
  __int64 v76; // [rsp+268h] [rbp+F8h]
  int *v77; // [rsp+270h] [rbp+100h]
  __int64 v78; // [rsp+278h] [rbp+108h]
  __int64 v79; // [rsp+280h] [rbp+110h]
  __int64 v80; // [rsp+288h] [rbp+118h]
  __int64 v81; // [rsp+290h] [rbp+120h]
  __int64 v82; // [rsp+298h] [rbp+128h]
  __int64 v83; // [rsp+2A0h] [rbp+130h]
  __int64 v84; // [rsp+2A8h] [rbp+138h]
  __int64 v85; // [rsp+2B0h] [rbp+140h]
  __int64 v86; // [rsp+2C0h] [rbp+150h]
  __int64 v87; // [rsp+2C8h] [rbp+158h]
  __int64 v88; // [rsp+2D0h] [rbp+160h]
  __int64 v89; // [rsp+2D8h] [rbp+168h]
  __int64 v90; // [rsp+2E0h] [rbp+170h]
  __int64 v91; // [rsp+2E8h] [rbp+178h]
  __int64 v92; // [rsp+2F0h] [rbp+180h]
  __int64 v93; // [rsp+300h] [rbp+190h]
  __int64 v94; // [rsp+308h] [rbp+198h]
  __int64 v95; // [rsp+310h] [rbp+1A0h]
  __int64 v96; // [rsp+318h] [rbp+1A8h]
  __int64 v97; // [rsp+320h] [rbp+1B0h]
  __int64 v98; // [rsp+328h] [rbp+1B8h]
  __int64 v99; // [rsp+330h] [rbp+1C0h]

  if ( a2 && *a2 )
    v38 = **a2;
  else
    v38 = 0uLL;
  NtfsTelemetryPostVolumeInfo(a3);
  if ( dword_1C008E078 > 5u && TlgKeywordOn((TraceLoggingHProvider)&dword_1C008E078, 0x400000000000uLL) )
  {
    v30 = *(_DWORD *)(a3 + 8528);
    v31 = *(_DWORD *)(a3 + 6636);
    v35 = a5;
    v33 = *(_DWORD *)(a3 + 4);
    v34 = *(_DWORD *)(a3 + 24);
    v40 = &v37;
    v42 = a3 + 7744;
    v44 = &v30;
    v46 = a3 + 8504;
    v48 = a3 + 8520;
    v50 = a3 + 7728;
    v52 = v55;
    v54 = *(_QWORD *)(a3 + 6648);
    v55[0] = *(unsigned __int16 *)(a3 + 6640);
    v56 = v59;
    v58 = *(_QWORD *)(a3 + 6664);
    v59[0] = *(unsigned __int16 *)(a3 + 6656);
    v60 = &v31;
    v62 = &v38;
    v64 = a3 + 7760;
    v66 = &v32;
    v68 = &v35;
    v70 = v29;
    v72 = a7;
    v73 = 8 * a6;
    v75 = &v33;
    v77 = &v34;
    v37 = 0x1000000LL;
    v32 = a4;
    v29[0] = a6;
    v41 = 8LL;
    v43 = 16LL;
    v45 = 4LL;
    v47 = 16LL;
    v49 = 8LL;
    v51 = 16LL;
    v53 = 2LL;
    v55[1] = 0;
    v57 = 2LL;
    v59[1] = 0;
    v61 = 4LL;
    v63 = 16LL;
    v65 = 16LL;
    v67 = 4LL;
    v69 = 8LL;
    v71 = 2LL;
    v74 = 0;
    v76 = 4LL;
    v78 = 4LL;
    TlgWrite((TraceLoggingHProvider)&dword_1C008E078, &unk_1C0068510, v10, v11, 0x15u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  v12 = *(_QWORD **)(a3 + 8376);
  if ( v12 )
  {
    v13 = v12[3];
    v35 = 0LL;
    v14 = 0;
    P = 0LL;
    v15 = 0LL;
    LOBYTE(v29[0]) = 0;
    v16 = *(unsigned __int16 *)(v13 + 14);
    do
    {
      if ( v14 < v16 )
        v17 = *(_QWORD *)(v15 + *(_QWORD *)(v13 + 24));
      else
        v17 = 0LL;
      *(__int64 *)((char *)&v93 + v15) = v17;
      ++v14;
      v15 += 8LL;
    }
    while ( v14 < 8 );
    v18 = v12[7];
    v19 = 0;
    v20 = 0LL;
    v21 = *(unsigned __int16 *)(v18 + 14);
    do
    {
      if ( v19 < v21 )
        v22 = *(_QWORD *)(v20 + *(_QWORD *)(v18 + 24));
      else
        v22 = 0LL;
      *(__int64 *)((char *)&v86 + v20) = v22;
      ++v19;
      v20 += 8LL;
    }
    while ( v19 < 8 );
    v23 = v12[11];
    v24 = 0;
    v25 = 0LL;
    v26 = *(unsigned __int16 *)(v23 + 14);
    do
    {
      if ( v24 < v26 )
        v27 = *(_QWORD *)(v25 + *(_QWORD *)(v23 + 24));
      else
        v27 = 0LL;
      *(__int64 *)((char *)&v79 + v25) = v27;
      ++v24;
      v25 += 8LL;
    }
    while ( v24 < 8 );
    NtfsFillVcbVolumeGuid(a1);
    NtfsRepairGetVolumeId(a1, a3, 0, (unsigned int)&v35, (__int64)v29);
    v28 = P;
    if ( (Microsoft_Windows_NtfsEnableBits & 0x20) != 0 )
      McTemplateK0jqzr1txiiiiiiiiiiiiiiiiiiiii(
        *(struct _MCGEN_TRACE_CONTEXT **)(*(_QWORD *)(a3 + 248) + 16LL),
        (unsigned __int16)v35 >> 1,
        (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 248) + 16LL) + 48LL) >> 8) & 1,
        a3 + 7744,
        (unsigned __int16)v35 >> 1,
        (__int64)P,
        BYTE1(*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 248) + 16LL) + 48LL)) & 1,
        *(_QWORD *)(a3 + 8496),
        v93,
        v94,
        v95,
        v96,
        v97,
        v98,
        v99,
        v86,
        v87,
        v88,
        v89,
        v90,
        v91,
        v92,
        v79,
        v80,
        v81,
        v82,
        v83,
        v84,
        v85);
    if ( LOBYTE(v29[0]) )
      ExFreePoolWithTag(v28, 0);
  }
}
