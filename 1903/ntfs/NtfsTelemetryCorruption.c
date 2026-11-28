/*
 * XREFs of NtfsTelemetryCorruption @ 0x1C022A744
 * Callers:
 *     NtfsCorruptionWorker @ 0x1C01D8FF0 (NtfsCorruptionWorker.c)
 * Callees:
 *     _TlgKeywordOn @ 0x1C0022708 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x1C0022734 (_TlgWrite.c)
 *     __security_check_cookie @ 0x1C002F640 (__security_check_cookie.c)
 *     NtfsComputeCorruptionDescriptionSignature @ 0x1C01D8F7C (NtfsComputeCorruptionDescriptionSignature.c)
 *     NtfsGetCorruptionTarget @ 0x1C01DA134 (NtfsGetCorruptionTarget.c)
 *     NtfsTelemetryVolumeInfoCritical @ 0x1C022C264 (NtfsTelemetryVolumeInfoCritical.c)
 */

char __fastcall NtfsTelemetryCorruption(__int64 a1, __int64 a2, __int64 *a3, int a4, int a5, __int64 a6)
{
  __int64 v6; // r10
  __int64 v8; // rbx
  __int64 v10; // r15
  __int64 v11; // r12
  __int64 v12; // r13
  __int64 v13; // r10
  int v14; // r11d
  unsigned int v15; // r8d
  __int64 v16; // rdx
  unsigned int v17; // r11d
  int v18; // edi
  ULONG v19; // eax
  ULONG v20; // r14d
  __int64 v21; // r8
  const GUID *v22; // r8
  const GUID *v23; // r9
  __int64 v24; // rcx
  __int16 v26; // [rsp+30h] [rbp-D0h] BYREF
  __int16 v27; // [rsp+34h] [rbp-CCh] BYREF
  int v28; // [rsp+38h] [rbp-C8h]
  __int64 v29; // [rsp+40h] [rbp-C0h] BYREF
  int v30; // [rsp+48h] [rbp-B8h]
  int v31; // [rsp+4Ch] [rbp-B4h] BYREF
  int v32; // [rsp+50h] [rbp-B0h] BYREF
  int v33; // [rsp+54h] [rbp-ACh] BYREF
  int v34; // [rsp+58h] [rbp-A8h] BYREF
  int v35; // [rsp+5Ch] [rbp-A4h] BYREF
  int v36; // [rsp+60h] [rbp-A0h] BYREF
  ULONG v37; // [rsp+64h] [rbp-9Ch] BYREF
  int v38; // [rsp+68h] [rbp-98h] BYREF
  int v39; // [rsp+6Ch] [rbp-94h] BYREF
  int v40; // [rsp+70h] [rbp-90h] BYREF
  __int64 v41; // [rsp+78h] [rbp-88h] BYREF
  __int64 v42; // [rsp+80h] [rbp-80h]
  __int64 v43; // [rsp+88h] [rbp-78h] BYREF
  __int64 v44; // [rsp+90h] [rbp-70h] BYREF
  __int64 v45; // [rsp+98h] [rbp-68h] BYREF
  __int64 v46; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v47; // [rsp+A8h] [rbp-58h] BYREF
  __int64 v48; // [rsp+B0h] [rbp-50h] BYREF
  char pData[32]; // [rsp+C0h] [rbp-40h] BYREF
  __int64 *v50; // [rsp+E0h] [rbp-20h]
  __int64 v51; // [rsp+E8h] [rbp-18h]
  __int64 v52; // [rsp+F0h] [rbp-10h]
  __int64 v53; // [rsp+F8h] [rbp-8h]
  int *v54; // [rsp+100h] [rbp+0h]
  __int64 v55; // [rsp+108h] [rbp+8h]
  __int64 v56; // [rsp+110h] [rbp+10h]
  __int64 v57; // [rsp+118h] [rbp+18h]
  __int64 v58; // [rsp+120h] [rbp+20h]
  __int64 v59; // [rsp+128h] [rbp+28h]
  int *v60; // [rsp+130h] [rbp+30h]
  __int64 v61; // [rsp+138h] [rbp+38h]
  int *v62; // [rsp+140h] [rbp+40h]
  __int64 v63; // [rsp+148h] [rbp+48h]
  int *v64; // [rsp+150h] [rbp+50h]
  __int64 v65; // [rsp+158h] [rbp+58h]
  int *v66; // [rsp+160h] [rbp+60h]
  __int64 v67; // [rsp+168h] [rbp+68h]
  __int16 *v68; // [rsp+170h] [rbp+70h]
  __int64 v69; // [rsp+178h] [rbp+78h]
  __int16 *v70; // [rsp+180h] [rbp+80h]
  __int64 v71; // [rsp+188h] [rbp+88h]
  int *v72; // [rsp+190h] [rbp+90h]
  __int64 v73; // [rsp+198h] [rbp+98h]
  ULONG *v74; // [rsp+1A0h] [rbp+A0h]
  __int64 v75; // [rsp+1A8h] [rbp+A8h]
  int *v76; // [rsp+1B0h] [rbp+B0h]
  __int64 v77; // [rsp+1B8h] [rbp+B8h]
  __int64 *v78; // [rsp+1C0h] [rbp+C0h]
  __int64 v79; // [rsp+1C8h] [rbp+C8h]
  __int64 *v80; // [rsp+1D0h] [rbp+D0h]
  __int64 v81; // [rsp+1D8h] [rbp+D8h]
  __int64 *v82; // [rsp+1E0h] [rbp+E0h]
  __int64 v83; // [rsp+1E8h] [rbp+E8h]
  __int64 *v84; // [rsp+1F0h] [rbp+F0h]
  __int64 v85; // [rsp+1F8h] [rbp+F8h]
  __int64 *v86; // [rsp+200h] [rbp+100h]
  __int64 v87; // [rsp+208h] [rbp+108h]
  int *v88; // [rsp+210h] [rbp+110h]
  __int64 v89; // [rsp+218h] [rbp+118h]
  int *v90; // [rsp+220h] [rbp+120h]
  __int64 v91; // [rsp+228h] [rbp+128h]
  __int64 *v92; // [rsp+230h] [rbp+130h]
  __int64 v93; // [rsp+238h] [rbp+138h]

  v6 = *a3;
  v41 = a2;
  v8 = a2;
  v30 = a4;
  v29 = 0LL;
  v42 = 0LL;
  v43 = 0LL;
  v10 = 0LL;
  v28 = 0;
  v11 = 0LL;
  v12 = 0LL;
  NtfsGetCorruptionTarget(v6, &v29);
  v14 = *(_DWORD *)(v13 + 28);
  v15 = *(_DWORD *)(v13 + 4);
  if ( v15 < v14 + 28
    || (v16 = v13 + (unsigned int)(v14 + 24), v15 < (unsigned int)*(unsigned __int16 *)(v16 + 2) + v14 + 24) )
  {
    v16 = 0LL;
  }
  if ( v16 )
  {
    do
    {
      if ( *(_WORD *)v16 )
      {
        if ( *(_WORD *)v16 == 3 )
        {
          v10 = *(_QWORD *)(v16 + 4);
          v11 = *(_QWORD *)(v16 + 12);
          v12 = *(_QWORD *)(v16 + 20);
          v42 = *(_QWORD *)(v16 + 28);
        }
      }
      else
      {
        v28 = *(_DWORD *)(v16 + 8);
      }
      v17 = v16 + *(unsigned __int16 *)(v16 + 2) - (_DWORD)v13;
      if ( v15 < v17 + 4
        || v15 < (unsigned int)v16
               + *(unsigned __int16 *)(v16 + 2)
               + *(unsigned __int16 *)((unsigned int)v16 + *(unsigned __int16 *)(v16 + 2) - (_DWORD)v13 + v13 + 2)
               - (_DWORD)v13 )
      {
        v16 = 0LL;
      }
      else
      {
        v16 = v13 + v17;
      }
    }
    while ( v16 );
    v8 = v41;
  }
  v18 = *(unsigned __int8 *)(a1 + 25) | (*(unsigned __int8 *)(a1 + 24) << 16);
  v19 = NtfsComputeCorruptionDescriptionSignature(v13);
  v20 = v19;
  v43 = a6;
  if ( !*(_BYTE *)(v8 + 9484) )
  {
    LOBYTE(v19) = NtfsTelemetryVolumeInfoCritical(v8, v8 + 8936, 1LL);
    v21 = *(unsigned int *)(v8 + 8528);
    if ( (unsigned int)v21 > 1 )
      LOBYTE(v19) = NtfsTelemetryVolumeInfoCritical(v8, v8 + 9088, v21);
    *(_BYTE *)(v8 + 9484) = 1;
  }
  _InterlockedIncrement(&dword_1C008F744);
  if ( dword_1C008E078 > 5u )
  {
    LOBYTE(v19) = TlgKeywordOn((TraceLoggingHProvider)&dword_1C008E078, 0x800000000000uLL);
    if ( (_BYTE)v19 )
    {
      v24 = *a3;
      v31 = *(_DWORD *)(v8 + 8528);
      v32 = *(_DWORD *)(v8 + 4);
      v33 = *(_DWORD *)(v8 + 24);
      v34 = *(_DWORD *)(v8 + 6836);
      v35 = *(_DWORD *)(v8 + 6832);
      v44 = 0x1000000LL;
      v26 = *(_WORD *)(v24 + 2);
      v27 = *(_WORD *)(v24 + 24);
      v36 = v29;
      v38 = v30;
      v48 = v42;
      v39 = v28;
      LODWORD(v41) = a5;
      v50 = &v44;
      v52 = v8 + 7744;
      v54 = &v31;
      v56 = v8 + 8504;
      v58 = v8 + 8520;
      v60 = &v32;
      v62 = &v33;
      v64 = &v34;
      v66 = &v35;
      v68 = &v26;
      v70 = &v27;
      v72 = &v36;
      v74 = &v37;
      v76 = &v38;
      v78 = &v43;
      v80 = &v45;
      v82 = &v46;
      v37 = v20;
      v45 = v10;
      v46 = v11;
      v47 = v12;
      v40 = v18;
      v51 = 8LL;
      v53 = 16LL;
      v55 = 4LL;
      v57 = 16LL;
      v59 = 8LL;
      v61 = 4LL;
      v63 = 4LL;
      v65 = 4LL;
      v67 = 4LL;
      v69 = 2LL;
      v71 = 2LL;
      v73 = 4LL;
      v75 = 4LL;
      v77 = 4LL;
      v79 = 8LL;
      v81 = 8LL;
      v83 = 8LL;
      v84 = &v47;
      v86 = &v48;
      v88 = &v39;
      v90 = &v40;
      v92 = &v41;
      v85 = 8LL;
      v87 = 8LL;
      v89 = 4LL;
      v91 = 4LL;
      v93 = 4LL;
      LOBYTE(v19) = TlgWrite(
                      (TraceLoggingHProvider)&dword_1C008E078,
                      &unk_1C00691A9,
                      v22,
                      v23,
                      0x18u,
                      (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  return v19;
}
