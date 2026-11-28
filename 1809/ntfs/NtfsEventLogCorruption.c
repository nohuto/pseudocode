/*
 * XREFs of NtfsEventLogCorruption @ 0x1C01C6FCC
 * Callers:
 *     NtfsCorruptionWorker @ 0x1C01C6990 (NtfsCorruptionWorker.c)
 * Callees:
 *     __security_check_cookie @ 0x1C0030B50 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquireSharedVcb @ 0x1C00D3A10 (NtfsAcquireSharedVcb.c)
 *     NtfsRepairGetVolumeId @ 0x1C016098C (NtfsRepairGetVolumeId.c)
 *     NtfsBuildCorruptionDescriptionString @ 0x1C01C5538 (NtfsBuildCorruptionDescriptionString.c)
 *     NtfsComputeCorruptionDescriptionSignature @ 0x1C01C6920 (NtfsComputeCorruptionDescriptionSignature.c)
 *     NtfsGetStrippedMessageText @ 0x1C01C7B5C (NtfsGetStrippedMessageText.c)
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
  bool v16; // cf
  __int64 v17; // rcx
  __int64 v18; // rcx
  int v19; // r8d
  unsigned int v20; // r11d
  int v21; // ecx
  __int16 v22; // ax
  ULONG v23; // ecx
  __int16 v24; // ax
  ULONG v25; // ecx
  unsigned __int16 v26; // ax
  int v27; // edi
  unsigned int v28; // r9d
  unsigned __int16 *v29; // r10
  unsigned int v30; // r8d
  __int64 v31; // rax
  __int64 v32; // rdx
  int v33; // ecx
  __int64 v34; // rax
  PEVENT_DATA_DESCRIPTOR UserData; // [rsp+20h] [rbp-B58h]
  char v37[4]; // [rsp+34h] [rbp-B44h] BYREF
  _WORD v38[2]; // [rsp+38h] [rbp-B40h] BYREF
  char v39; // [rsp+3Ch] [rbp-B3Ch]
  char v40; // [rsp+3Dh] [rbp-B3Bh] BYREF
  unsigned __int16 v41; // [rsp+40h] [rbp-B38h] BYREF
  __int16 v42; // [rsp+44h] [rbp-B34h] BYREF
  int v43; // [rsp+48h] [rbp-B30h] BYREF
  int v44; // [rsp+4Ch] [rbp-B2Ch] BYREF
  PVOID P; // [rsp+50h] [rbp-B28h] BYREF
  int v46; // [rsp+58h] [rbp-B20h] BYREF
  int v47; // [rsp+5Ch] [rbp-B1Ch] BYREF
  ULONG v48; // [rsp+60h] [rbp-B18h] BYREF
  unsigned int v49; // [rsp+64h] [rbp-B14h]
  unsigned int v50; // [rsp+68h] [rbp-B10h]
  _UNICODE_STRING DestinationString; // [rsp+70h] [rbp-B08h] BYREF
  __int64 v52; // [rsp+80h] [rbp-AF8h]
  unsigned __int16 *v53; // [rsp+88h] [rbp-AF0h]
  __int64 v54; // [rsp+90h] [rbp-AE8h]
  _UNICODE_STRING v55; // [rsp+98h] [rbp-AE0h] BYREF
  _UNICODE_STRING v56; // [rsp+A8h] [rbp-AD0h] BYREF
  _UNICODE_STRING v57; // [rsp+B8h] [rbp-AC0h] BYREF
  _UNICODE_STRING v58; // [rsp+C8h] [rbp-AB0h] BYREF
  __int64 v59; // [rsp+D8h] [rbp-AA0h]
  __int64 v60; // [rsp+E0h] [rbp-A98h]
  PWCH Buffer; // [rsp+F0h] [rbp-A88h] BYREF
  _QWORD v62[4]; // [rsp+F8h] [rbp-A80h]
  int v63; // [rsp+118h] [rbp-A60h]
  int v64; // [rsp+11Ch] [rbp-A5Ch]
  _WORD *v65; // [rsp+120h] [rbp-A58h]
  __int64 v66; // [rsp+128h] [rbp-A50h]
  char *v67; // [rsp+130h] [rbp-A48h]
  __int64 v68; // [rsp+138h] [rbp-A40h]
  int *v69; // [rsp+140h] [rbp-A38h]
  __int64 v70; // [rsp+148h] [rbp-A30h]
  PWCH v71; // [rsp+150h] [rbp-A28h]
  int v72; // [rsp+158h] [rbp-A20h]
  int v73; // [rsp+15Ch] [rbp-A1Ch]
  _WORD *v74; // [rsp+160h] [rbp-A18h]
  __int64 v75; // [rsp+168h] [rbp-A10h]
  PWCH v76; // [rsp+170h] [rbp-A08h]
  int v77; // [rsp+178h] [rbp-A00h]
  int v78; // [rsp+17Ch] [rbp-9FCh]
  _WORD *v79; // [rsp+180h] [rbp-9F8h]
  __int64 v80; // [rsp+188h] [rbp-9F0h]
  PWCH v81; // [rsp+190h] [rbp-9E8h]
  int v82; // [rsp+198h] [rbp-9E0h]
  int v83; // [rsp+19Ch] [rbp-9DCh]
  _WORD *v84; // [rsp+1A0h] [rbp-9D8h]
  __int64 v85; // [rsp+1A8h] [rbp-9D0h]
  PVOID v86; // [rsp+1B0h] [rbp-9C8h]
  int v87; // [rsp+1B8h] [rbp-9C0h]
  int v88; // [rsp+1BCh] [rbp-9BCh]
  ULONG *v89; // [rsp+1C0h] [rbp-9B8h]
  __int64 v90; // [rsp+1C8h] [rbp-9B0h]
  PWCH v91; // [rsp+1D0h] [rbp-9A8h]
  int v92; // [rsp+1D8h] [rbp-9A0h]
  int v93; // [rsp+1DCh] [rbp-99Ch]
  _WORD *v94; // [rsp+1E0h] [rbp-998h]
  __int64 v95; // [rsp+1E8h] [rbp-990h]
  unsigned __int16 *v96; // [rsp+1F0h] [rbp-988h]
  __int64 v97; // [rsp+1F8h] [rbp-980h]
  __int64 v98; // [rsp+200h] [rbp-978h]
  int v99; // [rsp+208h] [rbp-970h]
  int v100; // [rsp+20Ch] [rbp-96Ch]
  int *v101; // [rsp+210h] [rbp-968h]
  __int64 v102; // [rsp+218h] [rbp-960h]
  __int16 *v103; // [rsp+220h] [rbp-958h]
  __int64 v104; // [rsp+228h] [rbp-950h]
  int *v105; // [rsp+230h] [rbp-948h]
  __int64 v106; // [rsp+238h] [rbp-940h]
  char *v107; // [rsp+240h] [rbp-938h]
  __int64 v108; // [rsp+248h] [rbp-930h]
  wchar_t DstBuf[8]; // [rsp+B10h] [rbp-68h] BYREF
  wchar_t v110[8]; // [rsp+B20h] [rbp-58h] BYREF

  v49 = a4;
  v54 = a2;
  v8 = 0;
  v39 = 0;
  v9 = 0LL;
  v43 = 0;
  v42 = 0;
  v44 = 0;
  v41 = 0;
  v10 = 0LL;
  v38[0] = 0;
  v40 = 0;
  v37[0] = 0;
  P = 0LL;
  v11 = *a3;
  if ( !ExIsResourceAcquiredSharedLite((PERESOURCE)(a2 + 2152)) )
  {
    NtfsAcquireSharedVcb(a1, a2, 1);
    v8 = 1;
    v39 = 1;
  }
  v46 = *(unsigned __int16 *)(v11 + 2);
  NtfsRepairGetVolumeId(a1, a2, 0, (__int64)&DestinationString, v37);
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
    v52 = v18;
    if ( !v18 )
      break;
    if ( *(_WORD *)v18 )
    {
      if ( *(_WORD *)v18 == 2 && !v10 )
      {
        v41 = *(_WORD *)(v18 + 2) - 4;
        v10 = v18 + 4;
        v59 = v18 + 4;
      }
    }
    else if ( !v9 && (*(_BYTE *)(v11 + 2) & 2) != 0 )
    {
      v9 = v18 + 4;
      v60 = v18 + 4;
      v43 = *(unsigned __int16 *)(v18 + 4);
      v42 = *(_WORD *)(v18 + 6);
      v44 = *(_DWORD *)(v18 + 8);
    }
    v19 = *(unsigned __int16 *)(v18 + 2) - (_DWORD)v11;
    v20 = *(_DWORD *)(v11 + 4);
    if ( v20 < v19 + (int)v18 + 4
      || v20 < (unsigned int)v18
             + *(unsigned __int16 *)(v18 + 2)
             + *(unsigned __int16 *)((unsigned int)(v19 + v18) + v11 + 2)
             - (_DWORD)v11 )
    {
      v18 = 0LL;
    }
    else
    {
      v18 = v11 + (unsigned int)(v19 + v18);
    }
  }
  Buffer = DestinationString.Buffer;
  v62[0] = Length;
  v62[1] = v38;
  v62[2] = 2LL;
  v21 = *(unsigned __int16 *)(a2 + 7776);
  v62[3] = *(_QWORD *)(a2 + 7784);
  v63 = v21;
  v64 = 0;
  v65 = v38;
  v66 = 2LL;
  v67 = &a6;
  v68 = 4LL;
  v69 = &v46;
  v70 = 4LL;
  v22 = *(_WORD *)(v11 + 2);
  if ( (v22 & 0x800) != 0 )
    v23 = 4866;
  else
    v23 = (~v22 & 0x400 | 0x4C0000u) >> 10;
  NtfsGetStrippedMessageText(v23, &v57);
  v71 = v57.Buffer;
  v72 = v57.Length;
  v73 = 0;
  v74 = v38;
  v75 = 2LL;
  v24 = *(_WORD *)(v11 + 2);
  if ( (v24 & 2) != 0 )
    v25 = 4352;
  else
    v25 = 4354 - ((v24 & 4) != 0);
  NtfsGetStrippedMessageText(v25, &v58);
  v76 = v58.Buffer;
  v77 = v58.Length;
  v78 = 0;
  v79 = v38;
  v80 = 2LL;
  v26 = *(_WORD *)(v11 + 24);
  if ( v26 >= 0x14u )
  {
    LODWORD(UserData) = v26;
    _snwprintf_s(DstBuf, 6uLL, 0xFFFFFFFFFFFFFFFFuLL, L"%hu", UserData);
    RtlInitUnicodeString(&v55, (PCWSTR)DstBuf);
  }
  else
  {
    NtfsGetStrippedMessageText(v26 + 4096, &v55);
  }
  v81 = v55.Buffer;
  v82 = v55.Length;
  v83 = 0;
  v84 = v38;
  v85 = 2LL;
  v27 = NtfsBuildCorruptionDescriptionString(a1, v11, &P, &v47);
  if ( v27 >= 0 )
  {
    v86 = P;
    v87 = v47;
    v88 = 0;
    v48 = NtfsComputeCorruptionDescriptionSignature(v11);
    v89 = &v48;
    v90 = 4LL;
    if ( v49 > 0x11 )
    {
      LODWORD(UserData) = (unsigned __int16)v49;
      _snwprintf_s(v110, 6uLL, 0xFFFFFFFFFFFFFFFFuLL, L"%hu", UserData);
      RtlInitUnicodeString(&v56, (PCWSTR)v110);
    }
    else
    {
      NtfsGetStrippedMessageText(v49 + 4608, &v56);
    }
    v91 = v56.Buffer;
    v92 = v56.Length;
    v93 = 0;
    v94 = v38;
    v95 = 2LL;
    v96 = &v41;
    v97 = 2LL;
    v98 = v10;
    v99 = v41;
    v100 = 0;
    v101 = &v43;
    v102 = 4LL;
    v103 = &v42;
    v104 = 2LL;
    v105 = &v44;
    v106 = 4LL;
    v28 = 22;
    v107 = &a5;
    v108 = 4LL;
    if ( v9 )
    {
      v29 = (unsigned __int16 *)(v9 + 10);
      v53 = (unsigned __int16 *)(v9 + 10);
      v30 = 0;
      v50 = 0;
      while ( v30 < *(unsigned __int16 *)(v9 + 8) )
      {
        if ( v30 )
        {
          v31 = 2LL * v28++;
          v62[v31 - 1] = ", ";
          v62[v31] = 2LL;
        }
        v32 = 2LL * v28++;
        v33 = *v29;
        v62[v32 - 1] = v29 + 1;
        LODWORD(v62[v32]) = v33;
        HIDWORD(v62[v32]) = 0;
        v29 = (unsigned __int16 *)((char *)v29 + *v29 + 2);
        v53 = v29;
        v50 = ++v30;
      }
    }
    v34 = 2LL * v28;
    v62[v34 - 1] = &v40;
    v62[v34] = 1LL;
    v27 = EtwWrite(qword_1C0090480, &NTFS_VOLUME_CORRUPTION, 0LL, v28 + 1, (PEVENT_DATA_DESCRIPTOR)&Buffer);
  }
  if ( P )
    ExFreePoolWithTag(P, 0);
  if ( v37[0] )
    RtlFreeUnicodeString(&DestinationString);
  if ( v8 )
    ExReleaseResourceLite((PERESOURCE)(a2 + 2152));
  return (unsigned int)v27;
}
