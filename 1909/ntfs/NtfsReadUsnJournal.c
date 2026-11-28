/*
 * XREFs of NtfsReadUsnJournal @ 0x1C00FE274
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00FC508 (NtfsUserFsRequest.c)
 *     NtOfsPostNewLength @ 0x1C00FE078 (NtOfsPostNewLength.c)
 * Callees:
 *     NtfsMapUserBuffer @ 0x1C000D408 (NtfsMapUserBuffer.c)
 *     NtfsPerformPrefetch @ 0x1C0011C28 (NtfsPerformPrefetch.c)
 *     NtfsAcquireResourceShared @ 0x1C001B778 (NtfsAcquireResourceShared.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C001F390 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsRaiseStatusInternal @ 0x1C0023094 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x1C002F1B0 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C002F840 (memmove.c)
 *     memset @ 0x1C002FB80 (memset.c)
 *     NtOfsWaitForNewLength @ 0x1C0058E18 (NtOfsWaitForNewLength.c)
 *     NtfsValidateUsnPage @ 0x1C00FF08C (NtfsValidateUsnPage.c)
 *     NtfsHoldIrpForNewLength @ 0x1C00FF220 (NtfsHoldIrpForNewLength.c)
 *     NtfsAcquireSharedVcb @ 0x1C0129AA0 (NtfsAcquireSharedVcb.c)
 */

__int64 __fastcall NtfsReadUsnJournal(__int64 a1, __int64 a2, char a3, char a4)
{
  __int64 v7; // r14
  __int64 v8; // r12
  __int64 v9; // rax
  __int64 v10; // rdi
  __int64 v11; // rax
  int v12; // ecx
  __int64 v13; // r8
  char *v14; // r15
  int v15; // edx
  __int64 v16; // rbx
  int v17; // ecx
  __int64 v18; // rax
  __int64 v19; // rax
  unsigned __int16 v20; // cx
  unsigned __int16 v21; // dx
  unsigned int v22; // eax
  _WORD *v23; // rsi
  __int64 v24; // rcx
  __int64 v25; // rdx
  bool v26; // sf
  unsigned int v27; // edi
  __int64 v28; // r8
  __int64 v29; // r8
  char *v30; // rcx
  unsigned __int16 v31; // r11
  unsigned __int16 *v32; // rcx
  __int64 v33; // r9
  __int64 v34; // r8
  unsigned int v35; // eax
  unsigned __int16 v36; // r10
  int v37; // edi
  unsigned int v38; // edi
  int v39; // eax
  void *v40; // rcx
  int v41; // r8d
  unsigned int v42; // r9d
  volatile signed __int32 *v43; // rsi
  __int64 v44; // r8
  struct _ERESOURCE *v45; // rcx
  __int64 v46; // rcx
  __int64 v47; // rax
  struct _ERESOURCE *v48; // rcx
  __int64 v49; // rcx
  unsigned int v50; // ebx
  int v51; // r8d
  __int64 v52; // rcx
  _IRP *v53; // rdx
  int Buffer; // [rsp+28h] [rbp-160h]
  int v57; // [rsp+54h] [rbp-134h]
  char v58; // [rsp+58h] [rbp-130h]
  char v59; // [rsp+59h] [rbp-12Fh]
  char v60; // [rsp+5Ah] [rbp-12Eh]
  __int64 v61; // [rsp+60h] [rbp-128h]
  bool v62; // [rsp+68h] [rbp-120h]
  char v63[3]; // [rsp+69h] [rbp-11Fh] BYREF
  unsigned int v64; // [rsp+6Ch] [rbp-11Ch]
  PVOID Src; // [rsp+70h] [rbp-118h] BYREF
  __int64 v66; // [rsp+78h] [rbp-110h]
  int v67; // [rsp+80h] [rbp-108h]
  unsigned int v68; // [rsp+84h] [rbp-104h]
  ULONG Length[2]; // [rsp+90h] [rbp-F8h]
  int v70; // [rsp+98h] [rbp-F0h]
  unsigned int v71; // [rsp+9Ch] [rbp-ECh]
  __int64 v72; // [rsp+A8h] [rbp-E0h]
  LARGE_INTEGER FileOffset; // [rsp+B0h] [rbp-D8h] BYREF
  _WORD *v74; // [rsp+B8h] [rbp-D0h]
  _QWORD Bcb[5]; // [rsp+C0h] [rbp-C8h] BYREF
  __int64 v76; // [rsp+E8h] [rbp-A0h]
  __int64 v77; // [rsp+F0h] [rbp-98h] BYREF
  __int64 v78; // [rsp+F8h] [rbp-90h]
  __int64 *v79; // [rsp+100h] [rbp-88h]
  __int64 v80; // [rsp+108h] [rbp-80h]
  __int64 v81; // [rsp+110h] [rbp-78h]
  _OWORD v82[3]; // [rsp+118h] [rbp-70h] BYREF

  v7 = a1;
  v80 = a1;
  v57 = 0;
  memset(Bcb, 0, 0x20uLL);
  memset(v82, 0, sizeof(v82));
  v61 = 0LL;
  v58 = 0;
  v59 = 0;
  v60 = 0;
  v8 = *(_QWORD *)(a2 + 184);
  v9 = *(_QWORD *)(v8 + 48);
  v10 = *(_QWORD *)(v9 + 24);
  v81 = v10;
  if ( v10 )
  {
    v66 = *(_QWORD *)(v10 + 176);
    v11 = *(_QWORD *)(v9 + 32);
    v76 = v11;
    v12 = *(_DWORD *)(v66 + 4);
    if ( (v12 & 1) == 0 && (!v11 || *(_BYTE *)(v11 + 88) != 4 || (v12 & 2) == 0) )
      NtfsRaiseStatusInternal(v7, -1073741202, 0, 0, 0LL);
  }
  else
  {
    v11 = 0LL;
    v76 = 0LL;
  }
  if ( !a4 && (!v11 || (*(_WORD *)(v11 + 104) & 0x200) == 0 && (*(_BYTE *)(a2 + 64) || *(_BYTE *)(v8 + 1) != 4)) )
  {
    v50 = -1073741790;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(v7, 3221225506LL, 2818319LL);
    NtfsExtendedCompleteRequestInternal(v7, (_IRP *)a2, -1073741790, a2 != 0, 0);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225506LL, 2818320LL);
    return v50;
  }
  DWORD2(v82[2]) = 131074;
  v62 = 1;
  if ( a3 )
    v62 = (*(_BYTE *)(v7 + 12) & 1) != 0;
  v14 = (char *)NtfsMapUserBuffer(a2, 16);
  v79 = (__int64 *)v14;
  v15 = *(_DWORD *)(v7 + 12);
  v70 = (v15 & 1) == 0;
  *(_DWORD *)(v7 + 12) = v15 | 1;
  if ( *(_BYTE *)(a2 + 64) )
  {
    if ( a3 )
      ProbeForRead(*(volatile void **)(v8 + 32), *(unsigned int *)(v8 + 16), 4u);
    if ( !*(_QWORD *)(a2 + 8) )
      ProbeForWrite(v14, *(unsigned int *)(v8 + 8), 4u);
  }
  else if ( *(_QWORD *)(v8 + 32) != ((*(_QWORD *)(v8 + 32) + 3LL) & 0xFFFFFFFFFFFFFFFCuLL)
         || !*(_QWORD *)(a2 + 8) && v14 != (char *)((unsigned __int64)(v14 + 3) & 0xFFFFFFFFFFFFFFFCuLL) )
  {
    if ( !NtfsStatusDebugFlags )
    {
LABEL_90:
      v57 = -1073741811;
      goto LABEL_91;
    }
    v44 = 2818385LL;
LABEL_89:
    NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, v44);
    goto LABEL_90;
  }
  if ( a3 )
  {
    LOBYTE(v13) = 1;
    v60 = NtfsAcquireSharedVcb(v7, v66, v13);
    v17 = *(_DWORD *)(v66 + 4);
    if ( (v17 & 0x80000) != 0 )
      v16 = *(_QWORD *)(v66 + 40);
    else
      v16 = 0LL;
    v61 = v16;
  }
  else
  {
    v16 = *(_QWORD *)(v66 + 40);
    v61 = v16;
    v17 = *(_DWORD *)(v66 + 4);
  }
  if ( (v17 & 0x100000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221226167LL, 2818420LL);
    v57 = -1073741129;
    goto LABEL_91;
  }
  if ( !v16 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221226168LL, 2818430LL);
    v57 = -1073741128;
    goto LABEL_91;
  }
  if ( *(_DWORD *)(v8 + 16) < 0x28u )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225704LL, 2818440LL);
    v57 = -1073741592;
    goto LABEL_91;
  }
  v18 = *(_QWORD *)(v8 + 32);
  v82[0] = *(_OWORD *)v18;
  v82[1] = *(_OWORD *)(v18 + 16);
  *(_QWORD *)&v82[2] = *(_QWORD *)(v18 + 32);
  if ( *(_DWORD *)(v8 + 16) >= 0x30u )
  {
    v19 = *(_QWORD *)(v8 + 32);
    v20 = *(_WORD *)(v19 + 40);
    WORD4(v82[2]) = v20;
    v21 = *(_WORD *)(v19 + 42);
    WORD5(v82[2]) = v21;
    if ( v20 > v21 )
    {
      if ( !NtfsStatusDebugFlags )
        goto LABEL_90;
      v44 = 2818464LL;
      goto LABEL_89;
    }
    if ( v20 > 3u || v21 < 2u )
    {
      if ( !NtfsStatusDebugFlags )
        goto LABEL_90;
      v44 = 2818474LL;
      goto LABEL_89;
    }
  }
  if ( *(_QWORD *)&v82[2] != *(_QWORD *)(v66 + 1904) )
  {
    if ( !NtfsStatusDebugFlags )
      goto LABEL_90;
    v44 = 2818495LL;
    goto LABEL_89;
  }
  v22 = *(_DWORD *)(v8 + 8);
  if ( v22 < 8 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225507LL, 2818506LL);
    v57 = -1073741789;
    goto LABEL_91;
  }
  v64 = v22 - 8;
  v23 = v14 + 8;
  v74 = v14 + 8;
  v68 = 8;
  v24 = v16;
  if ( *(_WORD *)v16 != 1794 )
    v24 = *(_QWORD *)(v16 + 168);
  ExAcquireResourceSharedLite((PERESOURCE)(*(_QWORD *)(v24 + 104) + 64LL), 1u);
  v58 = 1;
  if ( v60 )
  {
    ExReleaseResourceLite((PERESOURCE)(v66 + 2160));
    v60 = 0;
  }
  if ( (*(_DWORD *)(v16 + 496) & 0x10000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221226094LL, 2818532LL);
    v57 = -1073741202;
    goto LABEL_91;
  }
  v25 = *(_QWORD *)&v82[0];
  v26 = *(__int64 *)&v82[0] < 0;
  if ( !*(_QWORD *)&v82[0] )
  {
    v25 = *(_QWORD *)(v66 + 1920);
    *(_QWORD *)&v82[0] = v25;
    v26 = v25 < 0;
  }
  if ( v26 || *((_QWORD *)&v82[1] + 1) > 0x7FFFFFFFFFFFFFFFuLL || v25 + *((_QWORD *)&v82[1] + 1) < 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 2818554LL);
    v57 = -1073741811;
LABEL_91:
    v16 = v61;
    goto LABEL_151;
  }
  while ( v25 >= *(_QWORD *)(v66 + 1920) )
  {
    if ( v25 >= *(_QWORD *)(v16 + 32) )
    {
      if ( (*(_DWORD *)(v66 + 4) & 0x2000000) != 0 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3221225634LL, 2818587LL);
        v57 = -1073741662;
        goto LABEL_91;
      }
      if ( !*((_QWORD *)&v82[1] + 1) )
        goto LABEL_38;
      v43 = (volatile signed __int32 *)(v16 + 196);
      _InterlockedIncrement((volatile signed __int32 *)(v16 + 196));
      v59 = 1;
      if ( !v62 || a2 != *(_QWORD *)(v7 + 104) )
      {
        v16 = v61;
        v57 = NtfsHoldIrpForNewLength(
                v7,
                v61,
                a2,
                LODWORD(v82[0]) + DWORD2(v82[1]),
                a4,
                Buffer,
                (__int64)v82,
                v8 + 32,
                v8 + 16);
        if ( v57 == 259 )
          v59 = 0;
        goto LABEL_151;
      }
      v16 = v61;
      if ( *(_WORD *)v61 == 1794 )
        v45 = (struct _ERESOURCE *)(*(_QWORD *)(v61 + 104) + 64LL);
      else
        v45 = *(struct _ERESOURCE **)(v61 + 8);
      ExReleaseResourceLite(v45);
      v58 = 0;
      v57 = NtOfsWaitForNewLength(
              v61,
              (_LIST_ENTRY *)(*(_QWORD *)&v82[0] + *((_QWORD *)&v82[1] + 1)),
              (unsigned __int64)&v82[1] & -(__int64)(*(_QWORD *)&v82[1] != 0LL),
              a4,
              a2,
              Buffer,
              (PLARGE_INTEGER)((unsigned __int64)&v82[1] & -(__int64)(*(_QWORD *)&v82[1] != 0LL)));
      if ( v57 )
        goto LABEL_151;
      NtfsAcquireResourceShared(v46, v61, 1u);
      v58 = 1;
      _InterlockedDecrement(v43);
      v59 = 0;
      v16 = v61;
      v47 = *(_QWORD *)(v61 + 176);
      if ( v61 != *(_QWORD *)(v47 + 40) )
      {
        if ( (*(_DWORD *)(v47 + 4) & 0x100000) != 0 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 3221226167LL, 2818697LL);
          v57 = -1073741129;
        }
        else
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 3221226168LL, 2818699LL);
          v57 = -1073741128;
        }
        goto LABEL_91;
      }
      v25 = *(_QWORD *)&v82[0];
      v23 = v74;
    }
    v27 = v64;
LABEL_35:
    if ( !v27 )
      goto LABEL_38;
    v28 = *(_QWORD *)(v16 + 32);
    if ( v25 < v28 )
    {
      v29 = v28 - v25;
      v72 = v29;
      if ( v29 > 0x40000 - (v82[0] & 0x3FFFF) )
        v29 = 0x40000 - (v82[0] & 0x3FFFF);
      *(_QWORD *)Length = v29;
      v72 = v29;
      FileOffset.QuadPart = v25 - *(_QWORD *)(v66 + 1944);
      NtfsPerformPrefetch(*(PFILE_OBJECT *)(v16 + 264), FileOffset.QuadPart, v29);
      CcMapData(*(PFILE_OBJECT *)(v16 + 264), &FileOffset, Length[0], 1u, (PVOID *)&Bcb[3], &Src);
      Bcb[0] = FileOffset.QuadPart;
      LODWORD(Bcb[1]) = Length[0];
      LODWORD(v30) = (_DWORD)Src;
      Bcb[2] = Src;
      LODWORD(v25) = v82[0];
      while ( 1 )
      {
        if ( !(unsigned __int8)NtfsValidateUsnPage(
                                 (unsigned int)v30 & 0xFFFFF000,
                                 (unsigned int)v25 & 0xFFFFF000,
                                 (unsigned int)v82,
                                 *(_QWORD *)(v16 + 32),
                                 (__int64)v63,
                                 (__int64)&v77) )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 3221225534LL, 2818782LL);
          v57 = -1073741762;
          goto LABEL_91;
        }
        if ( !v63[0] )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 2818792LL);
          v57 = -1073741811;
          goto LABEL_91;
        }
        v31 = WORD5(v82[2]);
        v25 = *(_QWORD *)&v82[0];
        v32 = (unsigned __int16 *)Src;
        v33 = v77;
        v78 = v77;
        v34 = *(_QWORD *)Length;
        while ( v25 < v33 )
        {
          v35 = *(_DWORD *)v32;
          v71 = *(_DWORD *)v32;
          v36 = v32[2];
          if ( v36 == 2 && v31 >= 3u )
          {
            v37 = 76;
            v67 = 76;
            if ( !a4 )
            {
              v37 = v32[28] + 76;
              v67 = v37;
            }
            v38 = (v37 + 7) & 0xFFFFFFF8;
LABEL_51:
            v67 = v38;
            goto LABEL_52;
          }
          v38 = v35;
          v67 = v35;
          if ( v36 == 2 )
          {
            if ( a4 )
              v38 = 64;
            goto LABEL_51;
          }
LABEL_52:
          v39 = *((_DWORD *)v32 + 10);
          if ( (v39 & DWORD2(v82[0])) != 0
            && (!HIDWORD(v82[0]) || v39 < 0)
            && (unsigned __int16)(v36 - 2) <= 2u
            && v31 >= v36 )
          {
            if ( v38 > v64 )
            {
              v27 = 0;
              v64 = 0;
LABEL_68:
              if ( Bcb[3] )
              {
                CcUnpinData((PVOID)Bcb[3]);
                Bcb[3] = 0LL;
                v25 = *(_QWORD *)&v82[0];
              }
              goto LABEL_35;
            }
            if ( v36 == 2 && v31 >= 3u )
            {
              *(_DWORD *)v23 = v38;
              *((_DWORD *)v23 + 1) = 3;
              *((_QWORD *)v23 + 1) = *((_QWORD *)Src + 1);
              *((_QWORD *)v23 + 2) = 0LL;
              *((_QWORD *)v23 + 3) = *((_QWORD *)Src + 2);
              *((_QWORD *)v23 + 4) = 0LL;
              v40 = v23 + 20;
              v41 = *(_DWORD *)Src;
              if ( a4 )
              {
                memmove(v40, (char *)Src + 24, v41 - (unsigned int)*((unsigned __int16 *)Src + 28) - 24);
                v23[36] = 0;
              }
              else
              {
                memmove(v40, (char *)Src + 24, (unsigned int)(v41 - 24));
              }
              v23[37] = 76;
              v32 = (unsigned __int16 *)Src;
            }
            else
            {
              memmove(v23, v32, v38);
              v32 = (unsigned __int16 *)Src;
              if ( *((_WORD *)Src + 2) == 2 && a4 )
              {
                *(_DWORD *)v23 = v38;
                v23[28] = 0;
                v32 = (unsigned __int16 *)Src;
              }
            }
            v64 -= v38;
            v68 += v38;
            v23 = (_WORD *)((char *)v23 + v38);
            v74 = v23;
            v31 = WORD5(v82[2]);
            v25 = *(_QWORD *)&v82[0];
            v34 = *(_QWORD *)Length;
          }
          v25 += v71;
          *(_QWORD *)&v82[0] = v25;
          v32 = (unsigned __int16 *)((char *)v32 + v71);
          Src = v32;
          v34 -= v71;
          *(_QWORD *)Length = v34;
          v72 = v34;
          v27 = v64;
          v33 = v78;
        }
        if ( v27 )
        {
          v42 = -(int)v33 & 0xFFF;
          if ( v42 > v34 )
            v42 = v34;
          v30 = (char *)v32 + v42;
          Src = v30;
          v25 += v42;
          *(_QWORD *)&v82[0] = v25;
          *(_QWORD *)Length = v34 - v42;
          v72 = *(_QWORD *)Length;
          if ( *(_QWORD *)Length )
            continue;
        }
        goto LABEL_68;
      }
    }
    if ( v68 != 8 )
      goto LABEL_38;
  }
  *(_QWORD *)&v82[0] = *(_QWORD *)(v66 + 1920);
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 3221226191LL, 2818570LL);
  v57 = -1073741105;
  v25 = *(_QWORD *)&v82[0];
  v16 = v61;
LABEL_38:
  *(_QWORD *)(a2 + 56) = v68;
  *v79 = v25;
LABEL_151:
  if ( Bcb[3] )
  {
    CcUnpinData((PVOID)Bcb[3]);
    Bcb[3] = 0LL;
  }
  if ( v58 )
  {
    if ( *(_WORD *)v16 == 1794 )
      v48 = (struct _ERESOURCE *)(*(_QWORD *)(v16 + 104) + 64LL);
    else
      v48 = *(struct _ERESOURCE **)(v16 + 8);
    ExReleaseResourceLite(v48);
  }
  if ( v59 )
    _InterlockedDecrement((volatile signed __int32 *)(v16 + 196));
  if ( v60 )
    ExReleaseResourceLite((PERESOURCE)(v66 + 2160));
  *(_DWORD *)(v7 + 12) &= ~v70;
  v49 = v7;
  if ( a2 != *(_QWORD *)(v7 + 104) )
    v49 = 0LL;
  v50 = v57;
  if ( NtfsStatusDebugFlags && v57 )
    NtfsStatusTraceAndDebugInternal(v49, (unsigned int)v57, 2819036LL);
  v51 = 0;
  v52 = 0LL;
  if ( v57 != 259 )
    v52 = a2;
  v53 = 0LL;
  if ( v57 != 259 )
    v53 = (_IRP *)a2;
  if ( a2 != *(_QWORD *)(v7 + 104) )
    v7 = 0LL;
  LOBYTE(v51) = v57 >= 0;
  NtfsExtendedCompleteRequestInternal(v7, v53, v57, v52 != 0, v51);
  return v50;
}
