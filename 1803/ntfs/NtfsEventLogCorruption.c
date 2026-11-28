/*
 * XREFs of NtfsEventLogCorruption @ 0x1C01AAFC0
 * Callers:
 *     NtfsCorruptionWorker @ 0x1C01AA9C0 (NtfsCorruptionWorker.c)
 * Callees:
 *     __security_check_cookie @ 0x1C002C610 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquireSharedVcb @ 0x1C00CBC9C (NtfsAcquireSharedVcb.c)
 *     NtfsRepairGetVolumeId @ 0x1C013E654 (NtfsRepairGetVolumeId.c)
 *     NtfsBuildCorruptionDescriptionString @ 0x1C01A9CA8 (NtfsBuildCorruptionDescriptionString.c)
 *     NtfsComputeCorruptionDescriptionSignature @ 0x1C01AA960 (NtfsComputeCorruptionDescriptionSignature.c)
 *     NtfsGetStrippedMessageText @ 0x1C01ABAAC (NtfsGetStrippedMessageText.c)
 */

__int64 __fastcall NtfsEventLogCorruption(__int64 a1, __int64 a2, __int64 *a3, unsigned int a4, char a5, char a6)
{
  char v8; // r15
  __int64 v9; // rsi
  __int64 v10; // r12
  __int64 v11; // rbx
  USHORT Length; // di
  int v13; // ecx
  unsigned int v14; // r8d
  __int64 v15; // rdx
  __int64 v16; // rax
  __int64 v17; // rcx
  int v18; // r8d
  unsigned int v19; // r11d
  int v20; // ecx
  __int16 v21; // ax
  ULONG v22; // ecx
  __int16 v23; // ax
  ULONG v24; // ecx
  unsigned __int16 v25; // ax
  int v26; // edi
  unsigned int v27; // r9d
  unsigned __int16 *v28; // r10
  unsigned int v29; // r8d
  __int64 v30; // rax
  __int64 v31; // rdx
  int v32; // ecx
  __int64 v33; // rax
  PEVENT_DATA_DESCRIPTOR UserData; // [rsp+20h] [rbp-B58h]
  char v36[4]; // [rsp+34h] [rbp-B44h] BYREF
  _WORD v37[2]; // [rsp+38h] [rbp-B40h] BYREF
  char v38; // [rsp+3Ch] [rbp-B3Ch]
  char v39; // [rsp+3Dh] [rbp-B3Bh] BYREF
  unsigned __int16 v40; // [rsp+40h] [rbp-B38h] BYREF
  __int16 v41; // [rsp+44h] [rbp-B34h] BYREF
  int v42; // [rsp+48h] [rbp-B30h] BYREF
  int v43; // [rsp+4Ch] [rbp-B2Ch] BYREF
  PVOID P; // [rsp+50h] [rbp-B28h] BYREF
  int v45; // [rsp+58h] [rbp-B20h] BYREF
  ULONG v46; // [rsp+5Ch] [rbp-B1Ch] BYREF
  ULONG v47; // [rsp+60h] [rbp-B18h] BYREF
  unsigned int v48; // [rsp+64h] [rbp-B14h]
  unsigned int v49; // [rsp+68h] [rbp-B10h]
  _UNICODE_STRING DestinationString; // [rsp+70h] [rbp-B08h] BYREF
  __int64 v51; // [rsp+80h] [rbp-AF8h]
  unsigned __int16 *v52; // [rsp+88h] [rbp-AF0h]
  __int64 v53; // [rsp+90h] [rbp-AE8h]
  _UNICODE_STRING v54; // [rsp+98h] [rbp-AE0h] BYREF
  _UNICODE_STRING v55; // [rsp+A8h] [rbp-AD0h] BYREF
  _UNICODE_STRING v56; // [rsp+B8h] [rbp-AC0h] BYREF
  _UNICODE_STRING v57; // [rsp+C8h] [rbp-AB0h] BYREF
  __int64 v58; // [rsp+D8h] [rbp-AA0h]
  __int64 v59; // [rsp+E0h] [rbp-A98h]
  PWCH Buffer; // [rsp+F0h] [rbp-A88h] BYREF
  _QWORD v61[4]; // [rsp+F8h] [rbp-A80h]
  int v62; // [rsp+118h] [rbp-A60h]
  int v63; // [rsp+11Ch] [rbp-A5Ch]
  _WORD *v64; // [rsp+120h] [rbp-A58h]
  __int64 v65; // [rsp+128h] [rbp-A50h]
  char *v66; // [rsp+130h] [rbp-A48h]
  __int64 v67; // [rsp+138h] [rbp-A40h]
  int *v68; // [rsp+140h] [rbp-A38h]
  __int64 v69; // [rsp+148h] [rbp-A30h]
  PWCH v70; // [rsp+150h] [rbp-A28h]
  int v71; // [rsp+158h] [rbp-A20h]
  int v72; // [rsp+15Ch] [rbp-A1Ch]
  _WORD *v73; // [rsp+160h] [rbp-A18h]
  __int64 v74; // [rsp+168h] [rbp-A10h]
  PWCH v75; // [rsp+170h] [rbp-A08h]
  int v76; // [rsp+178h] [rbp-A00h]
  int v77; // [rsp+17Ch] [rbp-9FCh]
  _WORD *v78; // [rsp+180h] [rbp-9F8h]
  __int64 v79; // [rsp+188h] [rbp-9F0h]
  PWCH v80; // [rsp+190h] [rbp-9E8h]
  int v81; // [rsp+198h] [rbp-9E0h]
  int v82; // [rsp+19Ch] [rbp-9DCh]
  _WORD *v83; // [rsp+1A0h] [rbp-9D8h]
  __int64 v84; // [rsp+1A8h] [rbp-9D0h]
  PVOID v85; // [rsp+1B0h] [rbp-9C8h]
  ULONG v86; // [rsp+1B8h] [rbp-9C0h]
  int v87; // [rsp+1BCh] [rbp-9BCh]
  ULONG *v88; // [rsp+1C0h] [rbp-9B8h]
  __int64 v89; // [rsp+1C8h] [rbp-9B0h]
  PWCH v90; // [rsp+1D0h] [rbp-9A8h]
  int v91; // [rsp+1D8h] [rbp-9A0h]
  int v92; // [rsp+1DCh] [rbp-99Ch]
  _WORD *v93; // [rsp+1E0h] [rbp-998h]
  __int64 v94; // [rsp+1E8h] [rbp-990h]
  unsigned __int16 *v95; // [rsp+1F0h] [rbp-988h]
  __int64 v96; // [rsp+1F8h] [rbp-980h]
  __int64 v97; // [rsp+200h] [rbp-978h]
  int v98; // [rsp+208h] [rbp-970h]
  int v99; // [rsp+20Ch] [rbp-96Ch]
  int *v100; // [rsp+210h] [rbp-968h]
  __int64 v101; // [rsp+218h] [rbp-960h]
  __int16 *v102; // [rsp+220h] [rbp-958h]
  __int64 v103; // [rsp+228h] [rbp-950h]
  int *v104; // [rsp+230h] [rbp-948h]
  __int64 v105; // [rsp+238h] [rbp-940h]
  char *v106; // [rsp+240h] [rbp-938h]
  __int64 v107; // [rsp+248h] [rbp-930h]
  wchar_t DstBuf[8]; // [rsp+B10h] [rbp-68h] BYREF
  wchar_t v109[8]; // [rsp+B20h] [rbp-58h] BYREF

  v48 = a4;
  v53 = a2;
  v8 = 0;
  v38 = 0;
  v9 = 0LL;
  v42 = 0;
  v41 = 0;
  v43 = 0;
  v40 = 0;
  v10 = 0LL;
  v37[0] = 0;
  v39 = 0;
  v36[0] = 0;
  P = 0LL;
  v11 = *a3;
  if ( !ExIsResourceAcquiredSharedLite((PERESOURCE)(a2 + 2152)) )
  {
    NtfsAcquireSharedVcb(a1, a2, 1);
    v8 = 1;
    v38 = 1;
  }
  v45 = *(unsigned __int16 *)(v11 + 2);
  NtfsRepairGetVolumeId(a1, a2, 0, (__int64)&DestinationString, v36);
  Length = DestinationString.Length;
  if ( !DestinationString.Length )
  {
    RtlInitUnicodeString(&DestinationString, L"??");
    Length = DestinationString.Length;
  }
  v13 = *(_DWORD *)(v11 + 28);
  v14 = *(_DWORD *)(v11 + 4);
  v15 = (unsigned int)(v13 + 24);
  if ( v14 < v13 + 28 || (v16 = 1LL, v14 < (unsigned int)*(unsigned __int16 *)(v15 + v11 + 2) + v13 + 24) )
    v16 = 0LL;
  v17 = v15 + v11;
  if ( !v16 )
LABEL_9:
    v17 = 0LL;
  while ( 1 )
  {
    v51 = v17;
    if ( !v17 )
      break;
    if ( *(_WORD *)v17 )
    {
      if ( *(_WORD *)v17 == 2 && !v10 )
      {
        v40 = *(_WORD *)(v17 + 2) - 4;
        v10 = v17 + 4;
        v58 = v17 + 4;
      }
    }
    else if ( !v9 && (*(_BYTE *)(v11 + 2) & 2) != 0 )
    {
      v9 = v17 + 4;
      v59 = v17 + 4;
      v42 = *(unsigned __int16 *)(v17 + 4);
      v41 = *(_WORD *)(v17 + 6);
      v43 = *(_DWORD *)(v17 + 8);
    }
    v18 = *(unsigned __int16 *)(v17 + 2) - (_DWORD)v11;
    v19 = *(_DWORD *)(v11 + 4);
    if ( v19 < v18 + (int)v17 + 4
      || v19 < (unsigned int)v17
             + *(unsigned __int16 *)(v17 + 2)
             + *(unsigned __int16 *)((unsigned int)(v18 + v17) + v11 + 2)
             - (_DWORD)v11 )
    {
      goto LABEL_9;
    }
    v17 = v11 + (unsigned int)(v18 + v17);
  }
  Buffer = DestinationString.Buffer;
  v61[0] = Length;
  v61[1] = v37;
  v61[2] = 2LL;
  v20 = *(unsigned __int16 *)(a2 + 7496);
  v61[3] = *(_QWORD *)(a2 + 7504);
  v62 = v20;
  v63 = 0;
  v64 = v37;
  v65 = 2LL;
  v66 = &a6;
  v67 = 4LL;
  v68 = &v45;
  v69 = 4LL;
  v21 = *(_WORD *)(v11 + 2);
  if ( (v21 & 0x800) != 0 )
    v22 = 4866;
  else
    v22 = (~v21 & 0x400 | 0x4C0000u) >> 10;
  NtfsGetStrippedMessageText(v22, &v56);
  v70 = v56.Buffer;
  v71 = v56.Length;
  v72 = 0;
  v73 = v37;
  v74 = 2LL;
  v23 = *(_WORD *)(v11 + 2);
  if ( (v23 & 2) != 0 )
    v24 = 4352;
  else
    v24 = 4354 - ((v23 & 4) != 0);
  NtfsGetStrippedMessageText(v24, &v57);
  v75 = v57.Buffer;
  v76 = v57.Length;
  v77 = 0;
  v78 = v37;
  v79 = 2LL;
  v25 = *(_WORD *)(v11 + 24);
  if ( v25 >= 0x14u )
  {
    LODWORD(UserData) = v25;
    _snwprintf_s(DstBuf, 6uLL, 0xFFFFFFFFFFFFFFFFuLL, L"%hu", UserData);
    RtlInitUnicodeString(&v54, (PCWSTR)DstBuf);
  }
  else
  {
    NtfsGetStrippedMessageText(v25 + 4096, &v54);
  }
  v80 = v54.Buffer;
  v81 = v54.Length;
  v82 = 0;
  v83 = v37;
  v84 = 2LL;
  v26 = NtfsBuildCorruptionDescriptionString(a1, v11, (PWSTR *)&P, &v46);
  if ( v26 >= 0 )
  {
    v85 = P;
    v86 = v46;
    v87 = 0;
    v47 = NtfsComputeCorruptionDescriptionSignature(v11);
    v88 = &v47;
    v89 = 4LL;
    if ( v48 > 0x11 )
    {
      LODWORD(UserData) = (unsigned __int16)v48;
      _snwprintf_s(v109, 6uLL, 0xFFFFFFFFFFFFFFFFuLL, L"%hu", UserData);
      RtlInitUnicodeString(&v55, (PCWSTR)v109);
    }
    else
    {
      NtfsGetStrippedMessageText(v48 + 4608, &v55);
    }
    v90 = v55.Buffer;
    v91 = v55.Length;
    v92 = 0;
    v93 = v37;
    v94 = 2LL;
    v95 = &v40;
    v96 = 2LL;
    v97 = v10;
    v98 = v40;
    v99 = 0;
    v100 = &v42;
    v101 = 4LL;
    v102 = &v41;
    v103 = 2LL;
    v104 = &v43;
    v105 = 4LL;
    v27 = 22;
    v106 = &a5;
    v107 = 4LL;
    if ( v9 )
    {
      v28 = (unsigned __int16 *)(v9 + 10);
      v52 = (unsigned __int16 *)(v9 + 10);
      v29 = 0;
      v49 = 0;
      while ( v29 < *(unsigned __int16 *)(v9 + 8) )
      {
        if ( v29 )
        {
          v30 = 2LL * v27++;
          v61[v30 - 1] = ", ";
          v61[v30] = 2LL;
        }
        v31 = 2LL * v27++;
        v32 = *v28;
        v61[v31 - 1] = v28 + 1;
        LODWORD(v61[v31]) = v32;
        HIDWORD(v61[v31]) = 0;
        v28 = (unsigned __int16 *)((char *)v28 + (unsigned int)*v28 + 2);
        v52 = v28;
        v49 = ++v29;
      }
    }
    v33 = 2LL * v27;
    v61[v33 - 1] = &v39;
    v61[v33] = 1LL;
    v26 = EtwWrite(qword_1C0087338, &NTFS_VOLUME_CORRUPTION, 0LL, v27 + 1, (PEVENT_DATA_DESCRIPTOR)&Buffer);
  }
  if ( P )
    ExFreePoolWithTag(P, 0);
  if ( v36[0] )
    RtlFreeUnicodeString(&DestinationString);
  if ( v8 )
    ExReleaseResourceLite((PERESOURCE)(a2 + 2152));
  return (unsigned int)v26;
}
