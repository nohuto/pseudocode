/*
 * XREFs of NtfsEventLogCorruption @ 0x1C01D962C
 * Callers:
 *     NtfsCorruptionWorker @ 0x1C01D8FF0 (NtfsCorruptionWorker.c)
 * Callees:
 *     __security_check_cookie @ 0x1C002F640 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F740 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquireSharedVcb @ 0x1C0116F00 (NtfsAcquireSharedVcb.c)
 *     NtfsRepairGetVolumeId @ 0x1C015C1E8 (NtfsRepairGetVolumeId.c)
 *     NtfsBuildCorruptionDescriptionString @ 0x1C01D7B8C (NtfsBuildCorruptionDescriptionString.c)
 *     NtfsComputeCorruptionDescriptionSignature @ 0x1C01D8F7C (NtfsComputeCorruptionDescriptionSignature.c)
 *     NtfsGetStrippedMessageText @ 0x1C01DA1FC (NtfsGetStrippedMessageText.c)
 */

__int64 __fastcall NtfsEventLogCorruption(__int64 a1, __int64 a2, __int64 *a3, unsigned int a4, char a5, char a6)
{
  char v9; // r12
  __int64 v10; // rsi
  __int64 v11; // r15
  __int64 v12; // rbx
  USHORT Length; // r10
  int v14; // r8d
  unsigned int v15; // r9d
  __int64 v16; // rdx
  __int64 v17; // rax
  __int64 v18; // rcx
  __int64 v19; // rdx
  unsigned int v20; // r9d
  __int64 v21; // rdx
  unsigned int v22; // eax
  int v23; // ecx
  __int16 v24; // ax
  ULONG v25; // ecx
  __int16 v26; // ax
  ULONG v27; // ecx
  unsigned __int16 v28; // ax
  int v29; // edi
  unsigned int v30; // r9d
  unsigned __int16 *v31; // r10
  unsigned int v32; // r8d
  __int64 v33; // rax
  __int64 v34; // rdx
  int v35; // ecx
  __int64 v36; // rax
  PEVENT_DATA_DESCRIPTOR UserData; // [rsp+20h] [rbp-B48h]
  char v39[4]; // [rsp+34h] [rbp-B34h] BYREF
  _WORD v40[2]; // [rsp+38h] [rbp-B30h] BYREF
  char v41; // [rsp+3Ch] [rbp-B2Ch]
  char v42; // [rsp+3Dh] [rbp-B2Bh] BYREF
  unsigned __int16 v43; // [rsp+40h] [rbp-B28h] BYREF
  __int16 v44; // [rsp+44h] [rbp-B24h] BYREF
  int v45; // [rsp+48h] [rbp-B20h] BYREF
  int v46; // [rsp+4Ch] [rbp-B1Ch] BYREF
  PVOID P; // [rsp+50h] [rbp-B18h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+58h] [rbp-B10h] BYREF
  int v49; // [rsp+68h] [rbp-B00h] BYREF
  int v50; // [rsp+6Ch] [rbp-AFCh] BYREF
  ULONG v51; // [rsp+70h] [rbp-AF8h] BYREF
  unsigned int v52; // [rsp+74h] [rbp-AF4h]
  _UNICODE_STRING v53; // [rsp+78h] [rbp-AF0h] BYREF
  _UNICODE_STRING v54; // [rsp+88h] [rbp-AE0h] BYREF
  _UNICODE_STRING v55; // [rsp+98h] [rbp-AD0h] BYREF
  _UNICODE_STRING v56; // [rsp+A8h] [rbp-AC0h] BYREF
  __int64 v57; // [rsp+B8h] [rbp-AB0h]
  unsigned __int16 *v58; // [rsp+C0h] [rbp-AA8h]
  __int64 v59; // [rsp+C8h] [rbp-AA0h]
  __int64 v60; // [rsp+D0h] [rbp-A98h]
  __int64 v61; // [rsp+D8h] [rbp-A90h]
  PWCH Buffer; // [rsp+E0h] [rbp-A88h] BYREF
  _QWORD v63[4]; // [rsp+E8h] [rbp-A80h]
  int v64; // [rsp+108h] [rbp-A60h]
  int v65; // [rsp+10Ch] [rbp-A5Ch]
  _WORD *v66; // [rsp+110h] [rbp-A58h]
  __int64 v67; // [rsp+118h] [rbp-A50h]
  char *v68; // [rsp+120h] [rbp-A48h]
  __int64 v69; // [rsp+128h] [rbp-A40h]
  int *v70; // [rsp+130h] [rbp-A38h]
  __int64 v71; // [rsp+138h] [rbp-A30h]
  PWCH v72; // [rsp+140h] [rbp-A28h]
  int v73; // [rsp+148h] [rbp-A20h]
  int v74; // [rsp+14Ch] [rbp-A1Ch]
  _WORD *v75; // [rsp+150h] [rbp-A18h]
  __int64 v76; // [rsp+158h] [rbp-A10h]
  PWCH v77; // [rsp+160h] [rbp-A08h]
  int v78; // [rsp+168h] [rbp-A00h]
  int v79; // [rsp+16Ch] [rbp-9FCh]
  _WORD *v80; // [rsp+170h] [rbp-9F8h]
  __int64 v81; // [rsp+178h] [rbp-9F0h]
  PWCH v82; // [rsp+180h] [rbp-9E8h]
  int v83; // [rsp+188h] [rbp-9E0h]
  int v84; // [rsp+18Ch] [rbp-9DCh]
  _WORD *v85; // [rsp+190h] [rbp-9D8h]
  __int64 v86; // [rsp+198h] [rbp-9D0h]
  PVOID v87; // [rsp+1A0h] [rbp-9C8h]
  int v88; // [rsp+1A8h] [rbp-9C0h]
  int v89; // [rsp+1ACh] [rbp-9BCh]
  ULONG *v90; // [rsp+1B0h] [rbp-9B8h]
  __int64 v91; // [rsp+1B8h] [rbp-9B0h]
  PWCH v92; // [rsp+1C0h] [rbp-9A8h]
  int v93; // [rsp+1C8h] [rbp-9A0h]
  int v94; // [rsp+1CCh] [rbp-99Ch]
  _WORD *v95; // [rsp+1D0h] [rbp-998h]
  __int64 v96; // [rsp+1D8h] [rbp-990h]
  unsigned __int16 *v97; // [rsp+1E0h] [rbp-988h]
  __int64 v98; // [rsp+1E8h] [rbp-980h]
  __int64 v99; // [rsp+1F0h] [rbp-978h]
  int v100; // [rsp+1F8h] [rbp-970h]
  int v101; // [rsp+1FCh] [rbp-96Ch]
  int *v102; // [rsp+200h] [rbp-968h]
  __int64 v103; // [rsp+208h] [rbp-960h]
  __int16 *v104; // [rsp+210h] [rbp-958h]
  __int64 v105; // [rsp+218h] [rbp-950h]
  int *v106; // [rsp+220h] [rbp-948h]
  __int64 v107; // [rsp+228h] [rbp-940h]
  char *v108; // [rsp+230h] [rbp-938h]
  __int64 v109; // [rsp+238h] [rbp-930h]
  wchar_t DstBuf[8]; // [rsp+B00h] [rbp-68h] BYREF
  wchar_t v111[8]; // [rsp+B10h] [rbp-58h] BYREF

  v59 = a2;
  v9 = 0;
  v41 = 0;
  *(_QWORD *)&v55.Length = 0LL;
  v55.Buffer = 0LL;
  *(_QWORD *)&v56.Length = 0LL;
  v56.Buffer = 0LL;
  *(_QWORD *)&v53.Length = 0LL;
  v53.Buffer = 0LL;
  *(_QWORD *)&v54.Length = 0LL;
  v54.Buffer = 0LL;
  v10 = 0LL;
  v45 = 0;
  v44 = 0;
  v46 = 0;
  v43 = 0;
  v11 = 0LL;
  v40[0] = 0;
  v42 = 0;
  *(_QWORD *)&DestinationString.Length = 0LL;
  DestinationString.Buffer = 0LL;
  v39[0] = 0;
  P = 0LL;
  v12 = *a3;
  if ( !ExIsResourceAcquiredSharedLite((PERESOURCE)(a2 + 2160)) )
  {
    NtfsAcquireSharedVcb(a1, a2, 1);
    v9 = 1;
    v41 = 1;
  }
  v49 = *(unsigned __int16 *)(v12 + 2);
  NtfsRepairGetVolumeId(a1, a2, 0, (__int64)&DestinationString, v39);
  Length = DestinationString.Length;
  if ( !DestinationString.Length )
  {
    RtlInitUnicodeString(&DestinationString, L"??");
    Length = DestinationString.Length;
  }
  v14 = *(_DWORD *)(v12 + 28);
  v15 = *(_DWORD *)(v12 + 4);
  v16 = (unsigned int)(v14 + 24);
  if ( v15 < v14 + 28 || (v17 = 1LL, v15 < (unsigned int)*(unsigned __int16 *)(v16 + v12 + 2) + v14 + 24) )
    v17 = 0LL;
  if ( !v17 )
    goto LABEL_10;
  v18 = v12 + (unsigned int)v16;
  while ( 1 )
  {
    v57 = v18;
    if ( !v18 )
      break;
    if ( *(_WORD *)v18 )
    {
      if ( *(_WORD *)v18 == 2 && !v11 )
      {
        v43 = *(_WORD *)(v18 + 2) - 4;
        v11 = v18 + 4;
        v60 = v18 + 4;
      }
    }
    else if ( !v10 && (*(_BYTE *)(v12 + 2) & 2) != 0 )
    {
      v10 = v18 + 4;
      v61 = v18 + 4;
      v45 = *(unsigned __int16 *)(v18 + 4);
      v44 = *(_WORD *)(v18 + 6);
      v46 = *(_DWORD *)(v18 + 8);
    }
    v19 = (unsigned int)v18 + *(unsigned __int16 *)(v18 + 2) - (_DWORD)v12;
    v20 = *(_DWORD *)(v12 + 4);
    if ( v20 >= (int)v19 + 4 )
    {
      v21 = v12 + v19;
      v22 = v18 + *(unsigned __int16 *)(v18 + 2) + *(unsigned __int16 *)(v21 + 2) - (_DWORD)v12;
      v18 = v21;
      if ( v20 >= v22 )
        continue;
    }
LABEL_10:
    v18 = 0LL;
  }
  Buffer = DestinationString.Buffer;
  v63[0] = Length;
  v63[1] = v40;
  v63[2] = 2LL;
  v23 = *(unsigned __int16 *)(a2 + 7776);
  v63[3] = *(_QWORD *)(a2 + 7784);
  v64 = v23;
  v65 = 0;
  v66 = v40;
  v67 = 2LL;
  v68 = &a6;
  v69 = 4LL;
  v70 = &v49;
  v71 = 4LL;
  v24 = *(_WORD *)(v12 + 2);
  if ( (v24 & 0x800) != 0 )
    v25 = 4866;
  else
    v25 = (~v24 & 0x400 | 0x4C0000u) >> 10;
  NtfsGetStrippedMessageText(v25, &v55);
  v72 = v55.Buffer;
  v73 = v55.Length;
  v74 = 0;
  v75 = v40;
  v76 = 2LL;
  v26 = *(_WORD *)(v12 + 2);
  if ( (v26 & 2) != 0 )
    v27 = 4352;
  else
    v27 = 4354 - ((v26 & 4) != 0);
  NtfsGetStrippedMessageText(v27, &v56);
  v77 = v56.Buffer;
  v78 = v56.Length;
  v79 = 0;
  v80 = v40;
  v81 = 2LL;
  v28 = *(_WORD *)(v12 + 24);
  if ( v28 >= 0x14u )
  {
    LODWORD(UserData) = v28;
    _snwprintf_s(DstBuf, 6uLL, 0xFFFFFFFFFFFFFFFFuLL, L"%hu", UserData);
    RtlInitUnicodeString(&v53, (PCWSTR)DstBuf);
  }
  else
  {
    NtfsGetStrippedMessageText(v28 + 4096, &v53);
  }
  v82 = v53.Buffer;
  v83 = v53.Length;
  v84 = 0;
  v85 = v40;
  v86 = 2LL;
  v29 = NtfsBuildCorruptionDescriptionString(a1, v12, &P, &v50);
  if ( v29 >= 0 )
  {
    v87 = P;
    v88 = v50;
    v89 = 0;
    v51 = NtfsComputeCorruptionDescriptionSignature(v12);
    v90 = &v51;
    v91 = 4LL;
    if ( a4 > 0x11 )
    {
      LODWORD(UserData) = (unsigned __int16)a4;
      _snwprintf_s(v111, 6uLL, 0xFFFFFFFFFFFFFFFFuLL, L"%hu", UserData);
      RtlInitUnicodeString(&v54, (PCWSTR)v111);
    }
    else
    {
      NtfsGetStrippedMessageText(a4 + 4608, &v54);
    }
    v92 = v54.Buffer;
    v93 = v54.Length;
    v94 = 0;
    v95 = v40;
    v96 = 2LL;
    v97 = &v43;
    v98 = 2LL;
    v99 = v11;
    v100 = v43;
    v101 = 0;
    v102 = &v45;
    v103 = 4LL;
    v104 = &v44;
    v105 = 2LL;
    v106 = &v46;
    v107 = 4LL;
    v30 = 22;
    v108 = &a5;
    v109 = 4LL;
    if ( v10 )
    {
      v31 = (unsigned __int16 *)(v10 + 10);
      v58 = (unsigned __int16 *)(v10 + 10);
      v32 = 0;
      v52 = 0;
      while ( v32 < *(unsigned __int16 *)(v10 + 8) )
      {
        if ( v32 )
        {
          v33 = 2LL * v30++;
          v63[v33 - 1] = ", ";
          v63[v33] = 2LL;
        }
        v34 = 2LL * v30++;
        v35 = *v31;
        v63[v34 - 1] = v31 + 1;
        LODWORD(v63[v34]) = v35;
        HIDWORD(v63[v34]) = 0;
        v31 = (unsigned __int16 *)((char *)v31 + *v31 + 2);
        v58 = v31;
        v52 = ++v32;
      }
    }
    v36 = 2LL * v30;
    v63[v36 - 1] = &v42;
    v63[v36] = 1LL;
    v29 = EtwWrite(qword_1C008F378, &NTFS_VOLUME_CORRUPTION, 0LL, v30 + 1, (PEVENT_DATA_DESCRIPTOR)&Buffer);
  }
  if ( P )
    ExFreePoolWithTag(P, 0);
  if ( v39[0] )
    RtlFreeUnicodeString(&DestinationString);
  if ( v9 )
    ExReleaseResourceLite((PERESOURCE)(a2 + 2160));
  return (unsigned int)v29;
}
