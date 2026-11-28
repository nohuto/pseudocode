/*
 * XREFs of NtfsReadUsnJournal @ 0x1C01309E0
 * Callers:
 *     NtOfsPostNewLength @ 0x1C01307A4 (NtOfsPostNewLength.c)
 *     NtfsUserFsRequest @ 0x1C01323B0 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsMapUserBuffer @ 0x1C0002B1C (NtfsMapUserBuffer.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C0004AA0 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseVcb @ 0x1C0005850 (NtfsReleaseVcb.c)
 *     NtfsAcquireResourceShared @ 0x1C00071DC (NtfsAcquireResourceShared.c)
 *     NtfsRaiseStatusInternal @ 0x1C001389C (NtfsRaiseStatusInternal.c)
 *     NtfsPerformPrefetch @ 0x1C0018820 (NtfsPerformPrefetch.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0018BA0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsDecodeFileObject @ 0x1C0024160 (NtfsDecodeFileObject.c)
 *     __security_check_cookie @ 0x1C00322D0 (__security_check_cookie.c)
 *     memmove @ 0x1C0033640 (memmove.c)
 *     NtOfsWaitForNewLength @ 0x1C005DC2C (NtOfsWaitForNewLength.c)
 *     NtfsAcquireSharedVcb @ 0x1C01306F0 (NtfsAcquireSharedVcb.c)
 *     NtfsValidateUsnPage @ 0x1C01318FC (NtfsValidateUsnPage.c)
 *     NtfsHoldIrpForNewLength @ 0x1C0131A8C (NtfsHoldIrpForNewLength.c)
 */

__int64 __fastcall NtfsReadUsnJournal(__int64 a1, unsigned __int64 a2, char a3, char a4)
{
  __int64 v7; // rsi
  __int64 v8; // r15
  __int64 v9; // r9
  char *v10; // rdi
  __int64 v11; // r9
  int v12; // edx
  __int64 v13; // rbx
  __int128 *v14; // rax
  __int64 v15; // rax
  unsigned __int16 v16; // cx
  unsigned __int16 v17; // dx
  unsigned int v18; // eax
  _WORD *v19; // r14
  __int64 v20; // rcx
  __int64 v21; // rdx
  bool v22; // sf
  unsigned int v23; // edi
  __int64 v24; // r8
  __int64 v25; // r8
  char *v26; // rcx
  unsigned __int16 *v27; // rcx
  unsigned __int16 v28; // r11
  __int64 v29; // r8
  unsigned int v30; // eax
  unsigned __int16 v31; // r10
  int v32; // edi
  unsigned int v33; // edi
  int v34; // eax
  void *v35; // rcx
  volatile signed __int32 *v36; // r14
  __int64 v37; // rbx
  __int64 v38; // r8
  struct _ERESOURCE *v39; // rcx
  __int64 v40; // rcx
  __int64 v41; // rax
  struct _ERESOURCE *v42; // rcx
  __int64 v43; // rcx
  unsigned int v44; // ebx
  int v45; // r8d
  unsigned __int64 v46; // rcx
  unsigned __int64 v47; // rdx
  int Buffer; // [rsp+28h] [rbp-170h]
  unsigned int v51; // [rsp+54h] [rbp-144h]
  char v52; // [rsp+58h] [rbp-140h]
  char v53; // [rsp+59h] [rbp-13Fh]
  char v54; // [rsp+5Ah] [rbp-13Eh]
  __int64 v55; // [rsp+60h] [rbp-138h]
  bool v56; // [rsp+68h] [rbp-130h]
  char v57[3]; // [rsp+69h] [rbp-12Fh] BYREF
  unsigned int v58; // [rsp+6Ch] [rbp-12Ch]
  __int64 v59; // [rsp+70h] [rbp-128h] BYREF
  PVOID Src; // [rsp+78h] [rbp-120h] BYREF
  int v61; // [rsp+80h] [rbp-118h]
  unsigned int v62; // [rsp+84h] [rbp-114h]
  ULONG Length[2]; // [rsp+90h] [rbp-108h]
  int v64; // [rsp+98h] [rbp-100h]
  int v65; // [rsp+9Ch] [rbp-FCh]
  unsigned int v66; // [rsp+A0h] [rbp-F8h]
  LARGE_INTEGER FileOffset; // [rsp+A8h] [rbp-F0h] BYREF
  __int64 v68; // [rsp+B0h] [rbp-E8h]
  LARGE_INTEGER v69; // [rsp+B8h] [rbp-E0h]
  __int128 v70; // [rsp+C0h] [rbp-D8h]
  PVOID Bcb; // [rsp+D0h] [rbp-C8h] BYREF
  __int64 v72; // [rsp+D8h] [rbp-C0h] BYREF
  __int64 v73; // [rsp+E0h] [rbp-B8h] BYREF
  _WORD *v74; // [rsp+E8h] [rbp-B0h]
  __int64 v75; // [rsp+F0h] [rbp-A8h]
  __int64 v76; // [rsp+F8h] [rbp-A0h] BYREF
  __int64 v77; // [rsp+100h] [rbp-98h]
  __int64 *v78; // [rsp+108h] [rbp-90h]
  __int64 v79; // [rsp+118h] [rbp-80h] BYREF
  __int128 v80; // [rsp+120h] [rbp-78h] BYREF
  __int128 v81; // [rsp+130h] [rbp-68h] BYREF
  __int128 v82; // [rsp+140h] [rbp-58h]

  v7 = a1;
  v75 = a1;
  v51 = 0;
  Src = 0LL;
  v69.QuadPart = 0LL;
  v70 = 0LL;
  v55 = 0LL;
  v52 = 0;
  v53 = 0;
  v54 = 0;
  v59 = 0LL;
  v76 = 0LL;
  v72 = 0LL;
  v8 = *(_QWORD *)(a2 + 184);
  NtfsDecodeFileObject(a1, *(_QWORD *)(v8 + 48), (__int64)&v59, &v79, (__int64)&v76, (__int64)&v72, 1);
  if ( !a4 && (!v72 || (*(_WORD *)(v72 + 104) & 0x200) == 0 && (*(_BYTE *)(a2 + 64) || *(_BYTE *)(v8 + 1) != 4)) )
  {
    v44 = -1073741790;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(v7, 3221225506LL, 2818319LL);
    LOBYTE(v9) = a2 != 0;
    NtfsExtendedCompleteRequestInternal(v7, a2, -1073741790, v9, 0);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225506LL, 2818320LL);
    return v44;
  }
  v80 = 0LL;
  v81 = 0LL;
  v82 = 0LL;
  v64 = 2;
  DWORD2(v82) = 131074;
  v56 = 1;
  if ( a3 )
    v56 = (*(_BYTE *)(v7 + 12) & 1) != 0;
  Bcb = 0LL;
  v10 = (char *)NtfsMapUserBuffer(a2, 16);
  v78 = (__int64 *)v10;
  v12 = *(_DWORD *)(v7 + 12);
  v65 = (v12 & 1) == 0;
  *(_DWORD *)(v7 + 12) = v12 | 1;
  if ( *(_BYTE *)(a2 + 64) )
  {
    if ( a3 )
      ProbeForRead(*(volatile void **)(v8 + 32), *(unsigned int *)(v8 + 16), 4u);
    if ( !*(_QWORD *)(a2 + 8) )
      ProbeForWrite(v10, *(unsigned int *)(v8 + 8), 4u);
  }
  else if ( *(_QWORD *)(v8 + 32) != ((*(_QWORD *)(v8 + 32) + 3LL) & 0xFFFFFFFFFFFFFFFCuLL)
         || !*(_QWORD *)(a2 + 8) && v10 != (char *)((unsigned __int64)(v10 + 3) & 0xFFFFFFFFFFFFFFFCuLL) )
  {
    if ( !NtfsStatusDebugFlags )
    {
LABEL_90:
      v51 = -1073741811;
      goto LABEL_91;
    }
    v38 = 2818385LL;
LABEL_89:
    NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, v38);
    goto LABEL_90;
  }
  if ( !a3 || (v37 = v59, v54 = NtfsAcquireSharedVcb(v7, v59, 1), (*(_DWORD *)(v37 + 4) & 0x80000) != 0) )
    v13 = *(_QWORD *)(v59 + 40);
  else
    v13 = 0LL;
  v55 = v13;
  if ( (*(_DWORD *)(v59 + 4) & 0x100000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221226167LL, 2818420LL);
    v51 = -1073741129;
    goto LABEL_91;
  }
  if ( !v13 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221226168LL, 2818430LL);
    v51 = -1073741128;
    goto LABEL_91;
  }
  if ( *(_DWORD *)(v8 + 16) < 0x28u )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225704LL, 2818440LL);
    v51 = -1073741592;
    goto LABEL_91;
  }
  v14 = *(__int128 **)(v8 + 32);
  v80 = *v14;
  v81 = v14[1];
  *(_QWORD *)&v82 = *((_QWORD *)v14 + 4);
  if ( *(_DWORD *)(v8 + 16) >= 0x30u )
  {
    v15 = *(_QWORD *)(v8 + 32);
    v16 = *(_WORD *)(v15 + 40);
    WORD4(v82) = v16;
    v17 = *(_WORD *)(v15 + 42);
    WORD5(v82) = v17;
    if ( v16 > v17 )
    {
      if ( !NtfsStatusDebugFlags )
        goto LABEL_90;
      v38 = 2818464LL;
      goto LABEL_89;
    }
    if ( v16 > 3u || v17 < 2u )
    {
      if ( !NtfsStatusDebugFlags )
        goto LABEL_90;
      v38 = 2818474LL;
      goto LABEL_89;
    }
  }
  if ( (_QWORD)v82 != *(_QWORD *)(v59 + 1912) )
  {
    if ( !NtfsStatusDebugFlags )
      goto LABEL_90;
    v38 = 2818495LL;
    goto LABEL_89;
  }
  v18 = *(_DWORD *)(v8 + 8);
  if ( v18 < 8 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225507LL, 2818506LL);
    v51 = -1073741789;
    goto LABEL_91;
  }
  v58 = v18 - 8;
  v19 = v10 + 8;
  v74 = v10 + 8;
  v62 = 8;
  v20 = v13;
  if ( *(_WORD *)v13 != 1794 )
    v20 = *(_QWORD *)(v13 + 168);
  ExAcquireResourceSharedLite((PERESOURCE)(*(_QWORD *)(v20 + 104) + 64LL), 1u);
  v52 = 1;
  if ( v54 )
  {
    NtfsReleaseVcb(v7, v59);
    v54 = 0;
  }
  if ( (*(_DWORD *)(v13 + 496) & 0x10000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221226094LL, 2818532LL);
    v51 = -1073741202;
    goto LABEL_91;
  }
  v21 = v80;
  v22 = (__int64)v80 < 0;
  if ( !(_QWORD)v80 )
  {
    v21 = *(_QWORD *)(v59 + 1928);
    *(_QWORD *)&v80 = v21;
    v22 = v21 < 0;
  }
  if ( v22 || *((_QWORD *)&v81 + 1) > 0x7FFFFFFFFFFFFFFFuLL || v21 + *((_QWORD *)&v81 + 1) < 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 2818554LL);
    v51 = -1073741811;
LABEL_91:
    v13 = v55;
    goto LABEL_147;
  }
  while ( v21 >= *(_QWORD *)(v59 + 1928) )
  {
    if ( v21 >= *(_QWORD *)(v13 + 32) )
    {
      if ( (*(_DWORD *)(v59 + 4) & 0x2000000) != 0 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3221225634LL, 2818587LL);
        v51 = -1073741662;
        goto LABEL_91;
      }
      if ( !*((_QWORD *)&v81 + 1) )
        goto LABEL_36;
      v36 = (volatile signed __int32 *)(v13 + 196);
      _InterlockedIncrement((volatile signed __int32 *)(v13 + 196));
      v53 = 1;
      if ( !v56 || a2 != *(_QWORD *)(v7 + 104) )
      {
        v13 = v55;
        v51 = NtfsHoldIrpForNewLength(v7, v55, a2, (int)v80 + DWORD2(v81), a4, Buffer, (__int64)&v80, v8 + 32, v8 + 16);
        if ( v51 == 259 )
          v53 = 0;
        goto LABEL_147;
      }
      v13 = v55;
      if ( *(_WORD *)v55 == 1794 )
        v39 = (struct _ERESOURCE *)(*(_QWORD *)(v55 + 104) + 64LL);
      else
        v39 = *(struct _ERESOURCE **)(v55 + 8);
      ExReleaseResourceLite(v39);
      v52 = 0;
      v51 = NtOfsWaitForNewLength(
              v55,
              (_LIST_ENTRY *)(v80 + *((_QWORD *)&v81 + 1)),
              (unsigned __int64)&v81 & -(__int64)((_QWORD)v81 != 0LL),
              a4,
              a2,
              Buffer,
              (PLARGE_INTEGER)((unsigned __int64)&v81 & -(__int64)((_QWORD)v81 != 0LL)));
      if ( v51 )
        goto LABEL_147;
      NtfsAcquireResourceShared(v40, v55, 1u);
      v52 = 1;
      _InterlockedDecrement(v36);
      v53 = 0;
      v13 = v55;
      v41 = *(_QWORD *)(v55 + 176);
      if ( v55 != *(_QWORD *)(v41 + 40) )
      {
        if ( (*(_DWORD *)(v41 + 4) & 0x100000) != 0 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 3221226167LL, 2818697LL);
          v51 = -1073741129;
        }
        else
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 3221226168LL, 2818699LL);
          v51 = -1073741128;
        }
        goto LABEL_91;
      }
      v19 = v74;
      v21 = v80;
    }
    v23 = v58;
LABEL_33:
    if ( !v23 )
      goto LABEL_36;
    v24 = *(_QWORD *)(v13 + 32);
    if ( v21 < v24 )
    {
      FileOffset.QuadPart = 0LL;
      v57[0] = 0;
      v73 = 0LL;
      v25 = v24 - v21;
      v68 = v25;
      if ( v25 > 0x40000 - ((unsigned int)v80 & 0x3FFFF) )
        v25 = 0x40000 - ((unsigned int)v80 & 0x3FFFF);
      *(_QWORD *)Length = v25;
      v68 = v25;
      FileOffset.QuadPart = v21 - *(_QWORD *)(v59 + 1952);
      NtfsPerformPrefetch(*(_FILE_OBJECT **)(v13 + 264), FileOffset.QuadPart, v25);
      CcMapData(*(PFILE_OBJECT *)(v13 + 264), &FileOffset, Length[0], 1u, &Bcb, &Src);
      v69 = FileOffset;
      LODWORD(v70) = Length[0];
      LODWORD(v26) = (_DWORD)Src;
      *((_QWORD *)&v70 + 1) = Src;
      LODWORD(v21) = v80;
      while ( 1 )
      {
        if ( !(unsigned __int8)NtfsValidateUsnPage(
                                 (unsigned int)v26 & 0xFFFFF000,
                                 (unsigned int)v21 & 0xFFFFF000,
                                 (unsigned int)&v80,
                                 *(_QWORD *)(v13 + 32),
                                 (__int64)v57,
                                 (__int64)&v73) )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 3221225534LL, 2818782LL);
          v51 = -1073741762;
          goto LABEL_91;
        }
        if ( !v57[0] )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 2818792LL);
          v51 = -1073741811;
          goto LABEL_91;
        }
        v27 = (unsigned __int16 *)Src;
        v28 = WORD5(v82);
        v21 = v80;
        v11 = v73;
        v77 = v73;
        v29 = *(_QWORD *)Length;
        while ( v21 < v11 )
        {
          v61 = 0;
          v30 = *(_DWORD *)v27;
          v66 = *(_DWORD *)v27;
          v31 = v27[2];
          if ( v31 == 2 && v28 >= 3u )
          {
            v32 = 76;
            v61 = 76;
            if ( !a4 )
            {
              v32 = v27[28] + 76;
              v61 = v32;
            }
            v33 = (v32 + 7) & 0xFFFFFFF8;
LABEL_49:
            v61 = v33;
            goto LABEL_50;
          }
          v33 = v30;
          v61 = v30;
          if ( v31 == 2 )
          {
            if ( a4 )
              v33 = 64;
            goto LABEL_49;
          }
LABEL_50:
          v34 = *((_DWORD *)v27 + 10);
          if ( (v34 & DWORD2(v80)) != 0
            && (!HIDWORD(v80) || v34 < 0)
            && (unsigned __int16)(v31 - v64) <= (unsigned __int16)v64
            && v28 >= v31 )
          {
            if ( v33 > v58 )
            {
              v23 = 0;
              v58 = 0;
LABEL_66:
              if ( Bcb )
              {
                CcUnpinData(Bcb);
                Bcb = 0LL;
                v21 = v80;
              }
              goto LABEL_33;
            }
            if ( v31 == 2 && v28 >= 3u )
            {
              *(_DWORD *)v19 = v33;
              *((_DWORD *)v19 + 1) = 3;
              *((_QWORD *)v19 + 1) = *((_QWORD *)Src + 1);
              *((_QWORD *)v19 + 2) = 0LL;
              *((_QWORD *)v19 + 3) = *((_QWORD *)Src + 2);
              *((_QWORD *)v19 + 4) = 0LL;
              v35 = v19 + 20;
              if ( a4 )
              {
                memmove(v35, (char *)Src + 24, *(_DWORD *)Src - (unsigned int)*((unsigned __int16 *)Src + 28) - 24);
                v19[36] = 0;
              }
              else
              {
                memmove(v35, (char *)Src + 24, (unsigned int)(*(_DWORD *)Src - 24));
              }
              v19[37] = 76;
              v27 = (unsigned __int16 *)Src;
            }
            else
            {
              memmove(v19, v27, v33);
              v27 = (unsigned __int16 *)Src;
              if ( *((_WORD *)Src + 2) == 2 && a4 )
              {
                *(_DWORD *)v19 = v33;
                v19[28] = 0;
                v27 = (unsigned __int16 *)Src;
              }
            }
            v58 -= v33;
            v62 += v33;
            v19 = (_WORD *)((char *)v19 + v33);
            v74 = v19;
            v28 = WORD5(v82);
            v21 = v80;
            v29 = *(_QWORD *)Length;
            v11 = v77;
          }
          v21 += v66;
          *(_QWORD *)&v80 = v21;
          v27 = (unsigned __int16 *)((char *)v27 + v66);
          Src = v27;
          v29 -= v66;
          *(_QWORD *)Length = v29;
          v68 = v29;
          v23 = v58;
        }
        if ( v23 )
        {
          v11 = -(int)v11 & 0xFFF;
          if ( (unsigned int)v11 > v29 )
            v11 = (unsigned int)v29;
          v26 = (char *)v27 + (unsigned int)v11;
          Src = v26;
          v21 += (unsigned int)v11;
          *(_QWORD *)&v80 = v21;
          *(_QWORD *)Length = v29 - (unsigned int)v11;
          v68 = *(_QWORD *)Length;
          if ( *(_QWORD *)Length )
            continue;
        }
        goto LABEL_66;
      }
    }
    if ( v62 != 8 )
      goto LABEL_36;
  }
  *(_QWORD *)&v80 = *(_QWORD *)(v59 + 1928);
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 3221226191LL, 2818570LL);
  v51 = -1073741105;
  v21 = v80;
  v13 = v55;
LABEL_36:
  *(_QWORD *)(a2 + 56) = v62;
  *v78 = v21;
LABEL_147:
  if ( Bcb )
  {
    CcUnpinData(Bcb);
    Bcb = 0LL;
  }
  if ( v52 )
  {
    if ( *(_WORD *)v13 == 1794 )
      v42 = (struct _ERESOURCE *)(*(_QWORD *)(v13 + 104) + 64LL);
    else
      v42 = *(struct _ERESOURCE **)(v13 + 8);
    ExReleaseResourceLite(v42);
  }
  if ( v53 )
    _InterlockedDecrement((volatile signed __int32 *)(v13 + 196));
  if ( v54 )
    NtfsReleaseVcb(v7, v59);
  *(_DWORD *)(v7 + 12) &= ~v65;
  v43 = v7;
  if ( a2 != *(_QWORD *)(v7 + 104) )
    v43 = 0LL;
  v44 = v51;
  if ( NtfsStatusDebugFlags
    && v51
    && v51 != 294
    && v51 != 259
    && v51 - 298 > 1
    && v51 < 0xFFFFFFED
    && v51 != -1073741802
    && v51 + 2147483643 > 1
    && v51 != -1073741608 )
  {
    NtfsStatusTraceAndDebugInternal(v43, v51, 2819036LL);
  }
  v45 = 0;
  v46 = 0LL;
  if ( v51 != 259 )
    v46 = a2;
  v47 = 0LL;
  if ( v51 != 259 )
    v47 = a2;
  if ( a2 != *(_QWORD *)(v7 + 104) )
    v7 = 0LL;
  LOBYTE(v45) = (v51 & 0x80000000) == 0;
  LOBYTE(v11) = v46 != 0;
  NtfsExtendedCompleteRequestInternal(v7, v47, v51, v11, v45);
  return v44;
}
