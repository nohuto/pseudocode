/*
 * XREFs of NtfsEventLogCorruption @ 0x1C0201308
 * Callers:
 *     NtfsCorruptionWorker @ 0x1C0200CD0 (NtfsCorruptionWorker.c)
 * Callees:
 *     NtfsReleaseVcb @ 0x1C0005850 (NtfsReleaseVcb.c)
 *     __security_check_cookie @ 0x1C00322D0 (__security_check_cookie.c)
 *     NtfsRepairGetVolumeId @ 0x1C010C4A4 (NtfsRepairGetVolumeId.c)
 *     NtfsAcquireSharedVcb @ 0x1C01306F0 (NtfsAcquireSharedVcb.c)
 *     NtfsBuildCorruptionDescriptionString @ 0x1C01FF858 (NtfsBuildCorruptionDescriptionString.c)
 *     NtfsComputeCorruptionDescriptionSignature @ 0x1C0200C50 (NtfsComputeCorruptionDescriptionSignature.c)
 *     NtfsGetStrippedMessageText @ 0x1C0201EB0 (NtfsGetStrippedMessageText.c)
 */

__int64 __fastcall NtfsEventLogCorruption(__int64 a1, __int64 a2, __int64 *a3, unsigned int a4, char a5, char a6)
{
  char v8; // r13
  __int64 v9; // rsi
  __int64 v10; // r15
  __int64 v11; // rbx
  USHORT Length; // r10
  int v13; // ecx
  unsigned int v14; // r8d
  __int64 v15; // rdx
  bool v16; // cf
  __int64 v17; // rcx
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
  int v28; // eax
  int v29; // edi
  unsigned int v30; // r9d
  unsigned __int16 *v31; // r10
  unsigned int v32; // r8d
  __int64 v33; // rax
  __int64 v34; // rdx
  int v35; // ecx
  __int64 v36; // rax
  PEVENT_DATA_DESCRIPTOR UserData; // [rsp+20h] [rbp-B58h]
  char v39[4]; // [rsp+34h] [rbp-B44h] BYREF
  _WORD v40[2]; // [rsp+38h] [rbp-B40h] BYREF
  char v41; // [rsp+3Ch] [rbp-B3Ch]
  char v42; // [rsp+3Dh] [rbp-B3Bh] BYREF
  unsigned __int16 v43; // [rsp+40h] [rbp-B38h] BYREF
  __int16 v44; // [rsp+44h] [rbp-B34h] BYREF
  int v45; // [rsp+48h] [rbp-B30h] BYREF
  int v46; // [rsp+4Ch] [rbp-B2Ch] BYREF
  ULONG v47; // [rsp+50h] [rbp-B28h] BYREF
  int v48; // [rsp+54h] [rbp-B24h] BYREF
  int v49; // [rsp+58h] [rbp-B20h] BYREF
  PVOID P; // [rsp+60h] [rbp-B18h] BYREF
  unsigned int v51; // [rsp+68h] [rbp-B10h]
  unsigned int v52; // [rsp+6Ch] [rbp-B0Ch]
  _UNICODE_STRING DestinationString; // [rsp+70h] [rbp-B08h] BYREF
  _UNICODE_STRING v54; // [rsp+80h] [rbp-AF8h] BYREF
  _UNICODE_STRING v55; // [rsp+90h] [rbp-AE8h] BYREF
  __int64 v56; // [rsp+A0h] [rbp-AD8h]
  unsigned __int16 *v57; // [rsp+A8h] [rbp-AD0h]
  __int64 v58; // [rsp+B0h] [rbp-AC8h]
  __int64 v59; // [rsp+B8h] [rbp-AC0h]
  _UNICODE_STRING v60; // [rsp+C0h] [rbp-AB8h] BYREF
  _UNICODE_STRING v61; // [rsp+D0h] [rbp-AA8h] BYREF
  __int64 v62; // [rsp+E0h] [rbp-A98h]
  __int64 v63; // [rsp+E8h] [rbp-A90h]
  PWCH Buffer; // [rsp+F0h] [rbp-A88h] BYREF
  _QWORD v65[4]; // [rsp+F8h] [rbp-A80h]
  int v66; // [rsp+118h] [rbp-A60h]
  int v67; // [rsp+11Ch] [rbp-A5Ch]
  _WORD *v68; // [rsp+120h] [rbp-A58h]
  __int64 v69; // [rsp+128h] [rbp-A50h]
  char *v70; // [rsp+130h] [rbp-A48h]
  __int64 v71; // [rsp+138h] [rbp-A40h]
  int *v72; // [rsp+140h] [rbp-A38h]
  __int64 v73; // [rsp+148h] [rbp-A30h]
  PWCH v74; // [rsp+150h] [rbp-A28h]
  int v75; // [rsp+158h] [rbp-A20h]
  int v76; // [rsp+15Ch] [rbp-A1Ch]
  _WORD *v77; // [rsp+160h] [rbp-A18h]
  __int64 v78; // [rsp+168h] [rbp-A10h]
  PWCH v79; // [rsp+170h] [rbp-A08h]
  int v80; // [rsp+178h] [rbp-A00h]
  int v81; // [rsp+17Ch] [rbp-9FCh]
  _WORD *v82; // [rsp+180h] [rbp-9F8h]
  __int64 v83; // [rsp+188h] [rbp-9F0h]
  PWCH v84; // [rsp+190h] [rbp-9E8h]
  int v85; // [rsp+198h] [rbp-9E0h]
  int v86; // [rsp+19Ch] [rbp-9DCh]
  _WORD *v87; // [rsp+1A0h] [rbp-9D8h]
  __int64 v88; // [rsp+1A8h] [rbp-9D0h]
  PVOID v89; // [rsp+1B0h] [rbp-9C8h]
  int v90; // [rsp+1B8h] [rbp-9C0h]
  int v91; // [rsp+1BCh] [rbp-9BCh]
  ULONG *v92; // [rsp+1C0h] [rbp-9B8h]
  __int64 v93; // [rsp+1C8h] [rbp-9B0h]
  PWCH v94; // [rsp+1D0h] [rbp-9A8h]
  int v95; // [rsp+1D8h] [rbp-9A0h]
  int v96; // [rsp+1DCh] [rbp-99Ch]
  _WORD *v97; // [rsp+1E0h] [rbp-998h]
  __int64 v98; // [rsp+1E8h] [rbp-990h]
  unsigned __int16 *v99; // [rsp+1F0h] [rbp-988h]
  __int64 v100; // [rsp+1F8h] [rbp-980h]
  __int64 v101; // [rsp+200h] [rbp-978h]
  int v102; // [rsp+208h] [rbp-970h]
  int v103; // [rsp+20Ch] [rbp-96Ch]
  int *v104; // [rsp+210h] [rbp-968h]
  __int64 v105; // [rsp+218h] [rbp-960h]
  __int16 *v106; // [rsp+220h] [rbp-958h]
  __int64 v107; // [rsp+228h] [rbp-950h]
  int *v108; // [rsp+230h] [rbp-948h]
  __int64 v109; // [rsp+238h] [rbp-940h]
  char *v110; // [rsp+240h] [rbp-938h]
  __int64 v111; // [rsp+248h] [rbp-930h]
  wchar_t DstBuf[8]; // [rsp+B10h] [rbp-68h] BYREF
  wchar_t v113[8]; // [rsp+B20h] [rbp-58h] BYREF

  v51 = a4;
  v59 = a1;
  v58 = a2;
  v8 = 0;
  v41 = 0;
  v45 = 0;
  v60 = 0LL;
  v61 = 0LL;
  v54 = 0LL;
  v55 = 0LL;
  v9 = 0LL;
  v48 = 0;
  v44 = 0;
  v49 = 0;
  v43 = 0;
  v10 = 0LL;
  v40[0] = 0;
  v42 = 0;
  DestinationString = 0LL;
  v47 = 0;
  v39[0] = 0;
  P = 0LL;
  v46 = 0;
  v11 = *a3;
  if ( !ExIsResourceAcquiredSharedLite((PERESOURCE)(a2 + 2168)) )
  {
    NtfsAcquireSharedVcb(a1, a2, 1);
    v8 = 1;
    v41 = 1;
  }
  v45 = *(unsigned __int16 *)(v11 + 2);
  NtfsRepairGetVolumeId(a1, a2, 0, (__int64)&DestinationString, v39);
  Length = DestinationString.Length;
  if ( !DestinationString.Length )
  {
    RtlInitUnicodeString(&DestinationString, L"??");
    Length = DestinationString.Length;
  }
  v13 = *(_DWORD *)(v11 + 28);
  v14 = *(_DWORD *)(v11 + 4);
  v15 = (unsigned int)(v13 + 24);
  if ( v14 < v13 + 28 || (v16 = v14 < (unsigned int)*(unsigned __int16 *)(v15 + v11 + 2) + v13 + 24, v17 = 1LL, v16) )
    v17 = 0LL;
  v18 = (v11 + v15) & -(__int64)(v17 != 0);
  while ( 1 )
  {
    v56 = v18;
    if ( !v18 )
      break;
    if ( *(_WORD *)v18 )
    {
      if ( *(_WORD *)v18 == 2 && !v10 )
      {
        v43 = *(_WORD *)(v18 + 2) - 4;
        v10 = v18 + 4;
        v62 = v18 + 4;
      }
    }
    else if ( !v9 && (*(_BYTE *)(v11 + 2) & 2) != 0 )
    {
      v9 = v18 + 4;
      v63 = v18 + 4;
      v48 = *(unsigned __int16 *)(v18 + 4);
      v44 = *(_WORD *)(v18 + 6);
      v49 = *(_DWORD *)(v18 + 8);
    }
    v19 = (unsigned int)v18 + *(unsigned __int16 *)(v18 + 2) - (_DWORD)v11;
    v20 = *(_DWORD *)(v11 + 4);
    if ( v20 >= (int)v19 + 4 )
    {
      v21 = v11 + v19;
      v22 = v18 + *(unsigned __int16 *)(v18 + 2) + *(unsigned __int16 *)(v21 + 2) - (_DWORD)v11;
      v18 = v21;
      if ( v20 >= v22 )
        continue;
    }
    v18 = 0LL;
  }
  Buffer = DestinationString.Buffer;
  v65[0] = Length;
  v65[1] = v40;
  v65[2] = 2LL;
  v23 = *(unsigned __int16 *)(a2 + 7896);
  v65[3] = *(_QWORD *)(a2 + 7904);
  v66 = v23;
  v67 = 0;
  v68 = v40;
  v69 = 2LL;
  v70 = &a6;
  v71 = 4LL;
  v72 = &v45;
  v73 = 4LL;
  v24 = *(_WORD *)(v11 + 2);
  if ( (v24 & 0x800) != 0 )
    v25 = 4866;
  else
    v25 = (~v24 & 0x400 | 0x4C0000u) >> 10;
  NtfsGetStrippedMessageText(v25, &v60);
  v74 = v60.Buffer;
  v75 = v60.Length;
  v76 = 0;
  v77 = v40;
  v78 = 2LL;
  v26 = *(_WORD *)(v11 + 2);
  if ( (v26 & 2) != 0 )
    v27 = 4352;
  else
    v27 = 4354 - ((v26 & 4) != 0);
  NtfsGetStrippedMessageText(v27, &v61);
  v79 = v61.Buffer;
  v80 = v61.Length;
  v81 = 0;
  v82 = v40;
  v83 = 2LL;
  v28 = *(unsigned __int16 *)(v11 + 24);
  if ( (unsigned __int16)v28 >= 0x14u )
  {
    LODWORD(UserData) = *(unsigned __int16 *)(v11 + 24);
    _snwprintf_s(DstBuf, 6uLL, 0xFFFFFFFFFFFFFFFFuLL, L"%hu", UserData);
    RtlInitUnicodeString(&v54, (PCWSTR)DstBuf);
  }
  else
  {
    NtfsGetStrippedMessageText(v28 + 4096, &v54);
  }
  v84 = v54.Buffer;
  v85 = v54.Length;
  v86 = 0;
  v87 = v40;
  v88 = 2LL;
  v29 = NtfsBuildCorruptionDescriptionString(a1, v11, &P, &v46);
  if ( v29 >= 0 )
  {
    v89 = P;
    v90 = v46;
    v91 = 0;
    v47 = NtfsComputeCorruptionDescriptionSignature(v11);
    v92 = &v47;
    v93 = 4LL;
    if ( v51 > 0x11 )
    {
      LODWORD(UserData) = (unsigned __int16)v51;
      _snwprintf_s(v113, 6uLL, 0xFFFFFFFFFFFFFFFFuLL, L"%hu", UserData);
      RtlInitUnicodeString(&v55, (PCWSTR)v113);
    }
    else
    {
      NtfsGetStrippedMessageText(v51 + 4608, &v55);
    }
    v94 = v55.Buffer;
    v95 = v55.Length;
    v96 = 0;
    v97 = v40;
    v98 = 2LL;
    v99 = &v43;
    v100 = 2LL;
    v101 = v10;
    v102 = v43;
    v103 = 0;
    v104 = &v48;
    v105 = 4LL;
    v106 = &v44;
    v107 = 2LL;
    v108 = &v49;
    v109 = 4LL;
    v30 = 22;
    v110 = &a5;
    v111 = 4LL;
    if ( v9 )
    {
      v31 = (unsigned __int16 *)(v9 + 10);
      v57 = (unsigned __int16 *)(v9 + 10);
      v32 = 0;
      v52 = 0;
      while ( v32 < *(unsigned __int16 *)(v9 + 8) )
      {
        if ( v32 )
        {
          v33 = 2LL * v30++;
          v65[v33 - 1] = ", ";
          v65[v33] = 2LL;
        }
        v34 = 2LL * v30++;
        v35 = *v31;
        v65[v34 - 1] = v31 + 1;
        LODWORD(v65[v34]) = v35;
        HIDWORD(v65[v34]) = 0;
        v31 = (unsigned __int16 *)((char *)v31 + *v31 + 2);
        v57 = v31;
        v52 = ++v32;
      }
    }
    v36 = 2LL * v30;
    v65[v36 - 1] = &v42;
    v65[v36] = 1LL;
    v29 = EtwWrite(qword_1C0095478, &NTFS_VOLUME_CORRUPTION, 0LL, v30 + 1, (PEVENT_DATA_DESCRIPTOR)&Buffer);
  }
  if ( P )
    ExFreePoolWithTag(P, 0);
  if ( v39[0] )
    RtlFreeUnicodeString(&DestinationString);
  if ( v8 )
    NtfsReleaseVcb(a1, a2);
  return (unsigned int)v29;
}
