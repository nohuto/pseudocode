/*
 * XREFs of NtfsTelemetryMount @ 0x1C014A0A8
 * Callers:
 *     NtfsMountVolume @ 0x1C0163AC0 (NtfsMountVolume.c)
 * Callees:
 *     _TlgWrite @ 0x1C0024B80 (_TlgWrite.c)
 *     _TlgKeywordOn @ 0x1C0024C24 (_TlgKeywordOn.c)
 *     NtfsTelemetryPostVolumeInfo @ 0x1C0029F10 (NtfsTelemetryPostVolumeInfo.c)
 *     __security_check_cookie @ 0x1C0030B50 (__security_check_cookie.c)
 *     McTemplateK0jqzr1txiiiiiiiiiiiiiiiiiiiii @ 0x1C0050324 (McTemplateK0jqzr1txiiiiiiiiiiiiiiiiiiiii.c)
 *     NtfsRepairGetVolumeId @ 0x1C016098C (NtfsRepairGetVolumeId.c)
 *     NtfsFillVcbVolumeGuid @ 0x1C0163960 (NtfsFillVcbVolumeGuid.c)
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
  __int64 v33; // [rsp+100h] [rbp-70h] BYREF
  PVOID P; // [rsp+108h] [rbp-68h]
  __int128 v35; // [rsp+110h] [rbp-60h] BYREF
  _BYTE pData[32]; // [rsp+120h] [rbp-50h] BYREF
  __int64 v37; // [rsp+140h] [rbp-30h]
  __int64 v38; // [rsp+148h] [rbp-28h]
  int *v39; // [rsp+150h] [rbp-20h]
  __int64 v40; // [rsp+158h] [rbp-18h]
  __int64 v41; // [rsp+160h] [rbp-10h]
  __int64 v42; // [rsp+168h] [rbp-8h]
  __int64 v43; // [rsp+170h] [rbp+0h]
  __int64 v44; // [rsp+178h] [rbp+8h]
  __int64 v45; // [rsp+180h] [rbp+10h]
  __int64 v46; // [rsp+188h] [rbp+18h]
  _DWORD *v47; // [rsp+190h] [rbp+20h]
  __int64 v48; // [rsp+198h] [rbp+28h]
  __int64 v49; // [rsp+1A0h] [rbp+30h]
  _DWORD v50[2]; // [rsp+1A8h] [rbp+38h] BYREF
  _DWORD *v51; // [rsp+1B0h] [rbp+40h]
  __int64 v52; // [rsp+1B8h] [rbp+48h]
  __int64 v53; // [rsp+1C0h] [rbp+50h]
  _DWORD v54[2]; // [rsp+1C8h] [rbp+58h] BYREF
  int *v55; // [rsp+1D0h] [rbp+60h]
  __int64 v56; // [rsp+1D8h] [rbp+68h]
  __int128 *v57; // [rsp+1E0h] [rbp+70h]
  __int64 v58; // [rsp+1E8h] [rbp+78h]
  __int64 v59; // [rsp+1F0h] [rbp+80h]
  __int64 v60; // [rsp+1F8h] [rbp+88h]
  int *v61; // [rsp+200h] [rbp+90h]
  __int64 v62; // [rsp+208h] [rbp+98h]
  __int64 *v63; // [rsp+210h] [rbp+A0h]
  __int64 v64; // [rsp+218h] [rbp+A8h]
  _WORD *v65; // [rsp+220h] [rbp+B0h]
  __int64 v66; // [rsp+228h] [rbp+B8h]
  __int64 v67; // [rsp+230h] [rbp+C0h]
  int v68; // [rsp+238h] [rbp+C8h]
  int v69; // [rsp+23Ch] [rbp+CCh]
  __int64 v70; // [rsp+240h] [rbp+D0h]
  __int64 v71; // [rsp+248h] [rbp+D8h]
  __int64 v72; // [rsp+250h] [rbp+E0h]
  __int64 v73; // [rsp+258h] [rbp+E8h]
  __int64 v74; // [rsp+260h] [rbp+F0h]
  __int64 v75; // [rsp+268h] [rbp+F8h]
  __int64 v76; // [rsp+270h] [rbp+100h]
  __int64 v77; // [rsp+280h] [rbp+110h]
  __int64 v78; // [rsp+288h] [rbp+118h]
  __int64 v79; // [rsp+290h] [rbp+120h]
  __int64 v80; // [rsp+298h] [rbp+128h]
  __int64 v81; // [rsp+2A0h] [rbp+130h]
  __int64 v82; // [rsp+2A8h] [rbp+138h]
  __int64 v83; // [rsp+2B0h] [rbp+140h]
  __int64 v84; // [rsp+2C0h] [rbp+150h]
  __int64 v85; // [rsp+2C8h] [rbp+158h]
  __int64 v86; // [rsp+2D0h] [rbp+160h]
  __int64 v87; // [rsp+2D8h] [rbp+168h]
  __int64 v88; // [rsp+2E0h] [rbp+170h]
  __int64 v89; // [rsp+2E8h] [rbp+178h]
  __int64 v90; // [rsp+2F0h] [rbp+180h]

  if ( a2 && *a2 )
    v35 = **a2;
  else
    v35 = 0uLL;
  NtfsTelemetryPostVolumeInfo(a3);
  if ( dword_1C008F078 > 5u && TlgKeywordOn((TraceLoggingHProvider)&dword_1C008F078, 0x400000000000uLL) )
  {
    v30 = *(_DWORD *)(a3 + 8520);
    v31 = *(_DWORD *)(a3 + 6636);
    v33 = a5;
    v37 = a3 + 7744;
    v39 = &v30;
    v41 = a3 + 8496;
    v43 = a3 + 8512;
    v45 = a3 + 7728;
    v47 = v50;
    v49 = *(_QWORD *)(a3 + 6648);
    v50[0] = *(unsigned __int16 *)(a3 + 6640);
    v51 = v54;
    v53 = *(_QWORD *)(a3 + 6664);
    v54[0] = *(unsigned __int16 *)(a3 + 6656);
    v55 = &v31;
    v57 = &v35;
    v59 = a3 + 7760;
    v61 = &v32;
    v63 = &v33;
    v65 = v29;
    v67 = a7;
    v68 = 8 * a6;
    v32 = a4;
    v29[0] = a6;
    v38 = 16LL;
    v40 = 4LL;
    v42 = 16LL;
    v44 = 8LL;
    v46 = 16LL;
    v48 = 2LL;
    v50[1] = 0;
    v52 = 2LL;
    v54[1] = 0;
    v56 = 4LL;
    v58 = 16LL;
    v60 = 16LL;
    v62 = 4LL;
    v64 = 8LL;
    v66 = 2LL;
    v69 = 0;
    TlgWrite((TraceLoggingHProvider)&dword_1C008F078, &unk_1C00694C6, v10, v11, 0x12u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  v12 = *(_QWORD **)(a3 + 8368);
  if ( v12 )
  {
    v13 = v12[3];
    v14 = 0;
    LOBYTE(v29[0]) = 0;
    v15 = 0LL;
    v16 = *(unsigned __int16 *)(v13 + 14);
    do
    {
      if ( v14 >= v16 )
        v17 = 0LL;
      else
        v17 = *(_QWORD *)(v15 + *(_QWORD *)(v13 + 24));
      *(__int64 *)((char *)&v84 + v15) = v17;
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
      if ( v19 >= v21 )
        v22 = 0LL;
      else
        v22 = *(_QWORD *)(v20 + *(_QWORD *)(v18 + 24));
      *(__int64 *)((char *)&v77 + v20) = v22;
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
      if ( v24 >= v26 )
        v27 = 0LL;
      else
        v27 = *(_QWORD *)(v25 + *(_QWORD *)(v23 + 24));
      *(__int64 *)((char *)&v70 + v25) = v27;
      ++v24;
      v25 += 8LL;
    }
    while ( v24 < 8 );
    NtfsFillVcbVolumeGuid(a1);
    NtfsRepairGetVolumeId(a1, a3, 0, (unsigned int)&v33, (__int64)v29);
    v28 = P;
    if ( (Microsoft_Windows_NtfsEnableBits & 0x20) != 0 )
      McTemplateK0jqzr1txiiiiiiiiiiiiiiiiiiiii(
        *(struct _MCGEN_TRACE_CONTEXT **)(*(_QWORD *)(a3 + 240) + 16LL),
        (unsigned __int16)v33 >> 1,
        (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 240) + 16LL) + 48LL) >> 8) & 1,
        a3 + 7744,
        (unsigned __int16)v33 >> 1,
        (__int64)P,
        BYTE1(*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 240) + 16LL) + 48LL)) & 1,
        *(_QWORD *)(a3 + 8488),
        v84,
        v85,
        v86,
        v87,
        v88,
        v89,
        v90,
        v77,
        v78,
        v79,
        v80,
        v81,
        v82,
        v83,
        v70,
        v71,
        v72,
        v73,
        v74,
        v75,
        v76);
    if ( LOBYTE(v29[0]) )
      ExFreePoolWithTag(v28, 0);
  }
}
