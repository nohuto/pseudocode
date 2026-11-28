/*
 * XREFs of NtfsReadUsnJournal @ 0x1C012E4D4
 * Callers:
 *     NtfsUserFsRequest @ 0x1C012C768 (NtfsUserFsRequest.c)
 *     NtOfsPostNewLength @ 0x1C012E2D8 (NtOfsPostNewLength.c)
 * Callees:
 *     NtfsMapUserBuffer @ 0x1C0015598 (NtfsMapUserBuffer.c)
 *     NtfsAcquireResourceShared @ 0x1C00159F8 (NtfsAcquireResourceShared.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C0019610 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsPerformPrefetch @ 0x1C0021120 (NtfsPerformPrefetch.c)
 *     NtfsRaiseStatusInternal @ 0x1C0024304 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x1C002F640 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F740 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C002FCC0 (memmove.c)
 *     memset @ 0x1C0030000 (memset.c)
 *     NtOfsWaitForNewLength @ 0x1C00593D8 (NtOfsWaitForNewLength.c)
 *     NtfsAcquireSharedVcb @ 0x1C0116F00 (NtfsAcquireSharedVcb.c)
 *     NtfsValidateUsnPage @ 0x1C012F2EC (NtfsValidateUsnPage.c)
 *     NtfsHoldIrpForNewLength @ 0x1C012F480 (NtfsHoldIrpForNewLength.c)
 */

__int64 __fastcall NtfsReadUsnJournal(__int64 a1, __int64 a2, char a3, char a4)
{
  __int64 v7; // r14
  __int64 v8; // r12
  __int64 v9; // rax
  __int64 v10; // rdi
  __int64 v11; // rax
  int v12; // ecx
  char *v13; // r15
  int v14; // edx
  __int64 v15; // rbx
  int v16; // ecx
  __int64 v17; // rax
  __int64 v18; // rax
  unsigned __int16 v19; // cx
  unsigned __int16 v20; // dx
  unsigned int v21; // eax
  _WORD *v22; // rsi
  __int64 v23; // rcx
  __int64 v24; // rdx
  bool v25; // sf
  unsigned int v26; // edi
  __int64 v27; // r8
  __int64 v28; // r8
  char *v29; // rcx
  unsigned __int16 v30; // r11
  unsigned __int16 *v31; // rcx
  __int64 v32; // r9
  __int64 v33; // r8
  unsigned int v34; // eax
  unsigned __int16 v35; // r10
  int v36; // edi
  unsigned int v37; // edi
  int v38; // eax
  void *v39; // rcx
  int v40; // r8d
  unsigned int v41; // r9d
  volatile signed __int32 *v42; // rsi
  __int64 v43; // r8
  struct _ERESOURCE *v44; // rcx
  __int64 v45; // rcx
  __int64 v46; // rax
  struct _ERESOURCE *v47; // rcx
  __int64 v48; // rcx
  unsigned int v49; // ebx
  int v50; // r8d
  __int64 v51; // rcx
  _IRP *v52; // rdx
  int Buffer; // [rsp+28h] [rbp-160h]
  int v56; // [rsp+54h] [rbp-134h]
  char v57; // [rsp+58h] [rbp-130h]
  char v58; // [rsp+59h] [rbp-12Fh]
  char v59; // [rsp+5Ah] [rbp-12Eh]
  __int64 v60; // [rsp+60h] [rbp-128h]
  bool v61; // [rsp+68h] [rbp-120h]
  char v62[3]; // [rsp+69h] [rbp-11Fh] BYREF
  unsigned int v63; // [rsp+6Ch] [rbp-11Ch]
  PVOID Src; // [rsp+70h] [rbp-118h] BYREF
  __int64 v65; // [rsp+78h] [rbp-110h]
  int v66; // [rsp+80h] [rbp-108h]
  unsigned int v67; // [rsp+84h] [rbp-104h]
  ULONG Length[2]; // [rsp+90h] [rbp-F8h]
  int v69; // [rsp+98h] [rbp-F0h]
  unsigned int v70; // [rsp+9Ch] [rbp-ECh]
  __int64 v71; // [rsp+A8h] [rbp-E0h]
  LARGE_INTEGER FileOffset; // [rsp+B0h] [rbp-D8h] BYREF
  _WORD *v73; // [rsp+B8h] [rbp-D0h]
  _QWORD Bcb[5]; // [rsp+C0h] [rbp-C8h] BYREF
  __int64 v75; // [rsp+E8h] [rbp-A0h]
  __int64 v76; // [rsp+F0h] [rbp-98h] BYREF
  __int64 v77; // [rsp+F8h] [rbp-90h]
  __int64 *v78; // [rsp+100h] [rbp-88h]
  __int64 v79; // [rsp+108h] [rbp-80h]
  __int64 v80; // [rsp+110h] [rbp-78h]
  _OWORD v81[3]; // [rsp+118h] [rbp-70h] BYREF

  v7 = a1;
  v79 = a1;
  v56 = 0;
  memset(Bcb, 0, 0x20uLL);
  memset(v81, 0, sizeof(v81));
  v60 = 0LL;
  v57 = 0;
  v58 = 0;
  v59 = 0;
  v8 = *(_QWORD *)(a2 + 184);
  v9 = *(_QWORD *)(v8 + 48);
  v10 = *(_QWORD *)(v9 + 24);
  v80 = v10;
  if ( v10 )
  {
    v65 = *(_QWORD *)(v10 + 176);
    v11 = *(_QWORD *)(v9 + 32);
    v75 = v11;
    v12 = *(_DWORD *)(v65 + 4);
    if ( (v12 & 1) == 0 && (!v11 || *(_BYTE *)(v11 + 88) != 4 || (v12 & 2) == 0) )
      NtfsRaiseStatusInternal(v7, -1073741202, 0, 0, 0LL);
  }
  else
  {
    v11 = 0LL;
    v75 = 0LL;
  }
  if ( !a4 && (!v11 || (*(_WORD *)(v11 + 104) & 0x200) == 0 && (*(_BYTE *)(a2 + 64) || *(_BYTE *)(v8 + 1) != 4)) )
  {
    v49 = -1073741790;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(v7, 3221225506LL, 2818319LL);
    NtfsExtendedCompleteRequestInternal(v7, (_IRP *)a2, -1073741790, a2 != 0, 0);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225506LL, 2818320LL);
    return v49;
  }
  DWORD2(v81[2]) = 131074;
  v61 = 1;
  if ( a3 )
    v61 = (*(_BYTE *)(v7 + 8) & 1) != 0;
  v13 = (char *)NtfsMapUserBuffer(a2, 16);
  v78 = (__int64 *)v13;
  v14 = *(_DWORD *)(v7 + 8);
  v69 = (v14 & 1) == 0;
  *(_DWORD *)(v7 + 8) = v14 | 1;
  if ( *(_BYTE *)(a2 + 64) )
  {
    if ( a3 )
      ProbeForRead(*(volatile void **)(v8 + 32), *(unsigned int *)(v8 + 16), 4u);
    if ( !*(_QWORD *)(a2 + 8) )
      ProbeForWrite(v13, *(unsigned int *)(v8 + 8), 4u);
  }
  else if ( *(_QWORD *)(v8 + 32) != ((*(_QWORD *)(v8 + 32) + 3LL) & 0xFFFFFFFFFFFFFFFCuLL)
         || !*(_QWORD *)(a2 + 8) && v13 != (char *)((unsigned __int64)(v13 + 3) & 0xFFFFFFFFFFFFFFFCuLL) )
  {
    if ( !NtfsStatusDebugFlags )
    {
LABEL_90:
      v56 = -1073741811;
      goto LABEL_91;
    }
    v43 = 2818385LL;
LABEL_89:
    NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, v43);
    goto LABEL_90;
  }
  if ( a3 )
  {
    v59 = NtfsAcquireSharedVcb(v7, v65, 1);
    v16 = *(_DWORD *)(v65 + 4);
    if ( (v16 & 0x80000) != 0 )
      v15 = *(_QWORD *)(v65 + 40);
    else
      v15 = 0LL;
    v60 = v15;
  }
  else
  {
    v15 = *(_QWORD *)(v65 + 40);
    v60 = v15;
    v16 = *(_DWORD *)(v65 + 4);
  }
  if ( (v16 & 0x100000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221226167LL, 2818420LL);
    v56 = -1073741129;
    goto LABEL_91;
  }
  if ( !v15 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221226168LL, 2818430LL);
    v56 = -1073741128;
    goto LABEL_91;
  }
  if ( *(_DWORD *)(v8 + 16) < 0x28u )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225704LL, 2818440LL);
    v56 = -1073741592;
    goto LABEL_91;
  }
  v17 = *(_QWORD *)(v8 + 32);
  v81[0] = *(_OWORD *)v17;
  v81[1] = *(_OWORD *)(v17 + 16);
  *(_QWORD *)&v81[2] = *(_QWORD *)(v17 + 32);
  if ( *(_DWORD *)(v8 + 16) >= 0x30u )
  {
    v18 = *(_QWORD *)(v8 + 32);
    v19 = *(_WORD *)(v18 + 40);
    WORD4(v81[2]) = v19;
    v20 = *(_WORD *)(v18 + 42);
    WORD5(v81[2]) = v20;
    if ( v19 > v20 )
    {
      if ( !NtfsStatusDebugFlags )
        goto LABEL_90;
      v43 = 2818464LL;
      goto LABEL_89;
    }
    if ( v19 > 3u || v20 < 2u )
    {
      if ( !NtfsStatusDebugFlags )
        goto LABEL_90;
      v43 = 2818474LL;
      goto LABEL_89;
    }
  }
  if ( *(_QWORD *)&v81[2] != *(_QWORD *)(v65 + 1904) )
  {
    if ( !NtfsStatusDebugFlags )
      goto LABEL_90;
    v43 = 2818495LL;
    goto LABEL_89;
  }
  v21 = *(_DWORD *)(v8 + 8);
  if ( v21 < 8 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225507LL, 2818506LL);
    v56 = -1073741789;
    goto LABEL_91;
  }
  v63 = v21 - 8;
  v22 = v13 + 8;
  v73 = v13 + 8;
  v67 = 8;
  v23 = v15;
  if ( *(_WORD *)v15 != 1794 )
    v23 = *(_QWORD *)(v15 + 168);
  ExAcquireResourceSharedLite((PERESOURCE)(*(_QWORD *)(v23 + 104) + 64LL), 1u);
  v57 = 1;
  if ( v59 )
  {
    ExReleaseResourceLite((PERESOURCE)(v65 + 2160));
    v59 = 0;
  }
  if ( (*(_DWORD *)(v15 + 496) & 0x10000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221226094LL, 2818532LL);
    v56 = -1073741202;
    goto LABEL_91;
  }
  v24 = *(_QWORD *)&v81[0];
  v25 = *(__int64 *)&v81[0] < 0;
  if ( !*(_QWORD *)&v81[0] )
  {
    v24 = *(_QWORD *)(v65 + 1920);
    *(_QWORD *)&v81[0] = v24;
    v25 = v24 < 0;
  }
  if ( v25 || *((_QWORD *)&v81[1] + 1) > 0x7FFFFFFFFFFFFFFFuLL || v24 + *((_QWORD *)&v81[1] + 1) < 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 2818554LL);
    v56 = -1073741811;
LABEL_91:
    v15 = v60;
    goto LABEL_151;
  }
  while ( v24 >= *(_QWORD *)(v65 + 1920) )
  {
    if ( v24 >= *(_QWORD *)(v15 + 32) )
    {
      if ( (*(_DWORD *)(v65 + 4) & 0x2000000) != 0 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3221225634LL, 2818587LL);
        v56 = -1073741662;
        goto LABEL_91;
      }
      if ( !*((_QWORD *)&v81[1] + 1) )
        goto LABEL_38;
      v42 = (volatile signed __int32 *)(v15 + 196);
      _InterlockedIncrement((volatile signed __int32 *)(v15 + 196));
      v58 = 1;
      if ( !v61 || a2 != *(_QWORD *)(v7 + 104) )
      {
        v15 = v60;
        v56 = NtfsHoldIrpForNewLength(
                v7,
                v60,
                a2,
                LODWORD(v81[0]) + DWORD2(v81[1]),
                a4,
                Buffer,
                (__int64)v81,
                v8 + 32,
                v8 + 16);
        if ( v56 == 259 )
          v58 = 0;
        goto LABEL_151;
      }
      v15 = v60;
      if ( *(_WORD *)v60 == 1794 )
        v44 = (struct _ERESOURCE *)(*(_QWORD *)(v60 + 104) + 64LL);
      else
        v44 = *(struct _ERESOURCE **)(v60 + 8);
      ExReleaseResourceLite(v44);
      v57 = 0;
      v56 = NtOfsWaitForNewLength(
              v60,
              (_LIST_ENTRY *)(*(_QWORD *)&v81[0] + *((_QWORD *)&v81[1] + 1)),
              (unsigned __int64)&v81[1] & -(__int64)(*(_QWORD *)&v81[1] != 0LL),
              a4,
              a2,
              Buffer,
              (PLARGE_INTEGER)((unsigned __int64)&v81[1] & -(__int64)(*(_QWORD *)&v81[1] != 0LL)));
      if ( v56 )
        goto LABEL_151;
      NtfsAcquireResourceShared(v45, v60, 1u);
      v57 = 1;
      _InterlockedDecrement(v42);
      v58 = 0;
      v15 = v60;
      v46 = *(_QWORD *)(v60 + 176);
      if ( v60 != *(_QWORD *)(v46 + 40) )
      {
        if ( (*(_DWORD *)(v46 + 4) & 0x100000) != 0 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 3221226167LL, 2818697LL);
          v56 = -1073741129;
        }
        else
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 3221226168LL, 2818699LL);
          v56 = -1073741128;
        }
        goto LABEL_91;
      }
      v24 = *(_QWORD *)&v81[0];
      v22 = v73;
    }
    v26 = v63;
LABEL_35:
    if ( !v26 )
      goto LABEL_38;
    v27 = *(_QWORD *)(v15 + 32);
    if ( v24 < v27 )
    {
      v28 = v27 - v24;
      v71 = v28;
      if ( v28 > 0x40000 - (v81[0] & 0x3FFFF) )
        v28 = 0x40000 - (v81[0] & 0x3FFFF);
      *(_QWORD *)Length = v28;
      v71 = v28;
      FileOffset.QuadPart = v24 - *(_QWORD *)(v65 + 1944);
      NtfsPerformPrefetch(*(PFILE_OBJECT *)(v15 + 264), FileOffset.QuadPart, v28);
      CcMapData(*(PFILE_OBJECT *)(v15 + 264), &FileOffset, Length[0], 1u, (PVOID *)&Bcb[3], &Src);
      Bcb[0] = FileOffset.QuadPart;
      LODWORD(Bcb[1]) = Length[0];
      LODWORD(v29) = (_DWORD)Src;
      Bcb[2] = Src;
      LODWORD(v24) = v81[0];
      while ( 1 )
      {
        if ( !(unsigned __int8)NtfsValidateUsnPage(
                                 (unsigned int)v29 & 0xFFFFF000,
                                 (unsigned int)v24 & 0xFFFFF000,
                                 (unsigned int)v81,
                                 *(_QWORD *)(v15 + 32),
                                 (__int64)v62,
                                 (__int64)&v76) )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 3221225534LL, 2818782LL);
          v56 = -1073741762;
          goto LABEL_91;
        }
        if ( !v62[0] )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 2818792LL);
          v56 = -1073741811;
          goto LABEL_91;
        }
        v30 = WORD5(v81[2]);
        v24 = *(_QWORD *)&v81[0];
        v31 = (unsigned __int16 *)Src;
        v32 = v76;
        v77 = v76;
        v33 = *(_QWORD *)Length;
        while ( v24 < v32 )
        {
          v34 = *(_DWORD *)v31;
          v70 = *(_DWORD *)v31;
          v35 = v31[2];
          if ( v35 == 2 && v30 >= 3u )
          {
            v36 = 76;
            v66 = 76;
            if ( !a4 )
            {
              v36 = v31[28] + 76;
              v66 = v36;
            }
            v37 = (v36 + 7) & 0xFFFFFFF8;
LABEL_51:
            v66 = v37;
            goto LABEL_52;
          }
          v37 = v34;
          v66 = v34;
          if ( v35 == 2 )
          {
            if ( a4 )
              v37 = 64;
            goto LABEL_51;
          }
LABEL_52:
          v38 = *((_DWORD *)v31 + 10);
          if ( (v38 & DWORD2(v81[0])) != 0
            && (!HIDWORD(v81[0]) || v38 < 0)
            && (unsigned __int16)(v35 - 2) <= 2u
            && v30 >= v35 )
          {
            if ( v37 > v63 )
            {
              v26 = 0;
              v63 = 0;
LABEL_68:
              if ( Bcb[3] )
              {
                CcUnpinData((PVOID)Bcb[3]);
                Bcb[3] = 0LL;
                v24 = *(_QWORD *)&v81[0];
              }
              goto LABEL_35;
            }
            if ( v35 == 2 && v30 >= 3u )
            {
              *(_DWORD *)v22 = v37;
              *((_DWORD *)v22 + 1) = 3;
              *((_QWORD *)v22 + 1) = *((_QWORD *)Src + 1);
              *((_QWORD *)v22 + 2) = 0LL;
              *((_QWORD *)v22 + 3) = *((_QWORD *)Src + 2);
              *((_QWORD *)v22 + 4) = 0LL;
              v39 = v22 + 20;
              v40 = *(_DWORD *)Src;
              if ( a4 )
              {
                memmove(v39, (char *)Src + 24, v40 - (unsigned int)*((unsigned __int16 *)Src + 28) - 24);
                v22[36] = 0;
              }
              else
              {
                memmove(v39, (char *)Src + 24, (unsigned int)(v40 - 24));
              }
              v22[37] = 76;
              v31 = (unsigned __int16 *)Src;
            }
            else
            {
              memmove(v22, v31, v37);
              v31 = (unsigned __int16 *)Src;
              if ( *((_WORD *)Src + 2) == 2 && a4 )
              {
                *(_DWORD *)v22 = v37;
                v22[28] = 0;
                v31 = (unsigned __int16 *)Src;
              }
            }
            v63 -= v37;
            v67 += v37;
            v22 = (_WORD *)((char *)v22 + v37);
            v73 = v22;
            v30 = WORD5(v81[2]);
            v24 = *(_QWORD *)&v81[0];
            v33 = *(_QWORD *)Length;
          }
          v24 += v70;
          *(_QWORD *)&v81[0] = v24;
          v31 = (unsigned __int16 *)((char *)v31 + v70);
          Src = v31;
          v33 -= v70;
          *(_QWORD *)Length = v33;
          v71 = v33;
          v26 = v63;
          v32 = v77;
        }
        if ( v26 )
        {
          v41 = -(int)v32 & 0xFFF;
          if ( v41 > v33 )
            v41 = v33;
          v29 = (char *)v31 + v41;
          Src = v29;
          v24 += v41;
          *(_QWORD *)&v81[0] = v24;
          *(_QWORD *)Length = v33 - v41;
          v71 = *(_QWORD *)Length;
          if ( *(_QWORD *)Length )
            continue;
        }
        goto LABEL_68;
      }
    }
    if ( v67 != 8 )
      goto LABEL_38;
  }
  *(_QWORD *)&v81[0] = *(_QWORD *)(v65 + 1920);
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 3221226191LL, 2818570LL);
  v56 = -1073741105;
  v24 = *(_QWORD *)&v81[0];
  v15 = v60;
LABEL_38:
  *(_QWORD *)(a2 + 56) = v67;
  *v78 = v24;
LABEL_151:
  if ( Bcb[3] )
  {
    CcUnpinData((PVOID)Bcb[3]);
    Bcb[3] = 0LL;
  }
  if ( v57 )
  {
    if ( *(_WORD *)v15 == 1794 )
      v47 = (struct _ERESOURCE *)(*(_QWORD *)(v15 + 104) + 64LL);
    else
      v47 = *(struct _ERESOURCE **)(v15 + 8);
    ExReleaseResourceLite(v47);
  }
  if ( v58 )
    _InterlockedDecrement((volatile signed __int32 *)(v15 + 196));
  if ( v59 )
    ExReleaseResourceLite((PERESOURCE)(v65 + 2160));
  *(_DWORD *)(v7 + 8) &= ~v69;
  v48 = v7;
  if ( a2 != *(_QWORD *)(v7 + 104) )
    v48 = 0LL;
  v49 = v56;
  if ( NtfsStatusDebugFlags && v56 )
    NtfsStatusTraceAndDebugInternal(v48, (unsigned int)v56, 2819036LL);
  v50 = 0;
  v51 = 0LL;
  if ( v56 != 259 )
    v51 = a2;
  v52 = 0LL;
  if ( v56 != 259 )
    v52 = (_IRP *)a2;
  if ( a2 != *(_QWORD *)(v7 + 104) )
    v7 = 0LL;
  LOBYTE(v50) = v56 >= 0;
  NtfsExtendedCompleteRequestInternal(v7, v52, v56, v51 != 0, v50);
  return v49;
}
