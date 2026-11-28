/*
 * XREFs of NtfsTelemetryCorruption @ 0x1C01F745C
 * Callers:
 *     NtfsCorruptionWorker @ 0x1C01AA9C0 (NtfsCorruptionWorker.c)
 * Callees:
 *     _TlgWrite @ 0x1C00017AC (_TlgWrite.c)
 *     _TlgKeywordOn @ 0x1C0001848 (_TlgKeywordOn.c)
 *     __security_check_cookie @ 0x1C002C610 (__security_check_cookie.c)
 *     NtfsComputeCorruptionDescriptionSignature @ 0x1C01AA960 (NtfsComputeCorruptionDescriptionSignature.c)
 *     NtfsGetCorruptionTarget @ 0x1C01AB9D8 (NtfsGetCorruptionTarget.c)
 *     NtfsTelemetryVolumeInfoCritical @ 0x1C01F8FC4 (NtfsTelemetryVolumeInfoCritical.c)
 */

char __fastcall NtfsTelemetryCorruption(__int64 a1, __int64 a2, __int64 *a3, int a4, int a5, __int64 a6)
{
  __int64 v6; // r10
  __int64 v10; // r15
  __int64 v11; // r12
  __int64 v12; // r13
  __int64 v13; // r10
  int v14; // r11d
  unsigned int v15; // r8d
  __int64 v16; // rdx
  unsigned int v17; // r9d
  int v18; // edi
  ULONG v19; // eax
  ULONG v20; // esi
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
  int v41; // [rsp+74h] [rbp-8Ch] BYREF
  __int64 v42; // [rsp+78h] [rbp-88h]
  __int64 v43; // [rsp+80h] [rbp-80h] BYREF
  __int64 v44; // [rsp+88h] [rbp-78h] BYREF
  __int64 v45; // [rsp+90h] [rbp-70h] BYREF
  __int64 v46; // [rsp+98h] [rbp-68h] BYREF
  __int64 v47; // [rsp+A0h] [rbp-60h] BYREF
  char pData[32]; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v49; // [rsp+D0h] [rbp-30h]
  __int64 v50; // [rsp+D8h] [rbp-28h]
  int *v51; // [rsp+E0h] [rbp-20h]
  __int64 v52; // [rsp+E8h] [rbp-18h]
  __int64 v53; // [rsp+F0h] [rbp-10h]
  __int64 v54; // [rsp+F8h] [rbp-8h]
  __int64 v55; // [rsp+100h] [rbp+0h]
  __int64 v56; // [rsp+108h] [rbp+8h]
  int *v57; // [rsp+110h] [rbp+10h]
  __int64 v58; // [rsp+118h] [rbp+18h]
  int *v59; // [rsp+120h] [rbp+20h]
  __int64 v60; // [rsp+128h] [rbp+28h]
  int *v61; // [rsp+130h] [rbp+30h]
  __int64 v62; // [rsp+138h] [rbp+38h]
  int *v63; // [rsp+140h] [rbp+40h]
  __int64 v64; // [rsp+148h] [rbp+48h]
  __int16 *v65; // [rsp+150h] [rbp+50h]
  __int64 v66; // [rsp+158h] [rbp+58h]
  __int16 *v67; // [rsp+160h] [rbp+60h]
  __int64 v68; // [rsp+168h] [rbp+68h]
  int *v69; // [rsp+170h] [rbp+70h]
  __int64 v70; // [rsp+178h] [rbp+78h]
  ULONG *v71; // [rsp+180h] [rbp+80h]
  __int64 v72; // [rsp+188h] [rbp+88h]
  int *v73; // [rsp+190h] [rbp+90h]
  __int64 v74; // [rsp+198h] [rbp+98h]
  __int64 *v75; // [rsp+1A0h] [rbp+A0h]
  __int64 v76; // [rsp+1A8h] [rbp+A8h]
  __int64 *v77; // [rsp+1B0h] [rbp+B0h]
  __int64 v78; // [rsp+1B8h] [rbp+B8h]
  __int64 *v79; // [rsp+1C0h] [rbp+C0h]
  __int64 v80; // [rsp+1C8h] [rbp+C8h]
  __int64 *v81; // [rsp+1D0h] [rbp+D0h]
  __int64 v82; // [rsp+1D8h] [rbp+D8h]
  __int64 *v83; // [rsp+1E0h] [rbp+E0h]
  __int64 v84; // [rsp+1E8h] [rbp+E8h]
  int *v85; // [rsp+1F0h] [rbp+F0h]
  __int64 v86; // [rsp+1F8h] [rbp+F8h]
  int *v87; // [rsp+200h] [rbp+100h]
  __int64 v88; // [rsp+208h] [rbp+108h]
  int *v89; // [rsp+210h] [rbp+110h]
  __int64 v90; // [rsp+218h] [rbp+118h]

  v6 = *a3;
  v30 = a4;
  v29 = 0LL;
  v42 = 0LL;
  v43 = 0LL;
  v28 = 0;
  v10 = 0LL;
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
  while ( v16 )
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
  v18 = *(unsigned __int8 *)(a1 + 29) | (*(unsigned __int8 *)(a1 + 28) << 16);
  v19 = NtfsComputeCorruptionDescriptionSignature(v13);
  v20 = v19;
  v43 = a6;
  if ( !*(_BYTE *)(a2 + 9196) )
  {
    LOBYTE(v19) = NtfsTelemetryVolumeInfoCritical(a2, a2 + 8648, 1LL);
    v21 = *(unsigned int *)(a2 + 8240);
    if ( (unsigned int)v21 > 1 )
      LOBYTE(v19) = NtfsTelemetryVolumeInfoCritical(a2, a2 + 8800, v21);
    *(_BYTE *)(a2 + 9196) = 1;
  }
  _InterlockedIncrement(&dword_1C0087664);
  if ( dword_1C0086080 > 5u )
  {
    LOBYTE(v19) = TlgKeywordOn((TraceLoggingHProvider)&dword_1C0086080, 0x800000000000uLL);
    if ( (_BYTE)v19 )
    {
      v24 = *a3;
      v31 = *(_DWORD *)(a2 + 8240);
      v32 = *(_DWORD *)(a2 + 4);
      v33 = *(_DWORD *)(a2 + 24);
      v34 = *(_DWORD *)(a2 + 6556);
      v35 = *(_DWORD *)(a2 + 6552);
      v26 = *(_WORD *)(v24 + 2);
      v27 = *(_WORD *)(v24 + 24);
      v36 = v29;
      v38 = v30;
      v47 = v42;
      v39 = v28;
      v41 = a5;
      v49 = a2 + 7464;
      v51 = &v31;
      v53 = a2 + 8216;
      v55 = a2 + 8232;
      v57 = &v32;
      v59 = &v33;
      v61 = &v34;
      v63 = &v35;
      v65 = &v26;
      v67 = &v27;
      v69 = &v36;
      v71 = &v37;
      v73 = &v38;
      v75 = &v43;
      v77 = &v44;
      v79 = &v45;
      v81 = &v46;
      v37 = v20;
      v44 = v10;
      v45 = v11;
      v46 = v12;
      v40 = v18;
      v50 = 16LL;
      v52 = 4LL;
      v54 = 16LL;
      v56 = 8LL;
      v58 = 4LL;
      v60 = 4LL;
      v62 = 4LL;
      v64 = 4LL;
      v66 = 2LL;
      v68 = 2LL;
      v70 = 4LL;
      v72 = 4LL;
      v74 = 4LL;
      v76 = 8LL;
      v78 = 8LL;
      v80 = 8LL;
      v82 = 8LL;
      v84 = 8LL;
      v83 = &v47;
      v85 = &v39;
      v87 = &v40;
      v89 = &v41;
      v86 = 4LL;
      v88 = 4LL;
      v90 = 4LL;
      LOBYTE(v19) = TlgWrite(
                      (TraceLoggingHProvider)&dword_1C0086080,
                      &unk_1C0062A98,
                      v22,
                      v23,
                      0x17u,
                      (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  return v19;
}
