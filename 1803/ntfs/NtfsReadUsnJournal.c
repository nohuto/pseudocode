/*
 * XREFs of NtfsReadUsnJournal @ 0x1C00CF3D0
 * Callers:
 *     NtOfsPostNewLength @ 0x1C00CC86C (NtOfsPostNewLength.c)
 *     NtfsUserFsRequest @ 0x1C00CD990 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00010E0 (NtfsRaiseStatusInternal.c)
 *     NtfsAcquireResourceShared @ 0x1C0002034 (NtfsAcquireResourceShared.c)
 *     NtfsPerformPrefetch @ 0x1C000D530 (NtfsPerformPrefetch.c)
 *     NtfsDecodeFileObject @ 0x1C000D6EC (NtfsDecodeFileObject.c)
 *     NtfsMapUserBuffer @ 0x1C000D77C (NtfsMapUserBuffer.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C001A730 (NtfsExtendedCompleteRequestInternal.c)
 *     NtOfsWaitForNewLength @ 0x1C002BE40 (NtOfsWaitForNewLength.c)
 *     __security_check_cookie @ 0x1C002C610 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C002D000 (memmove.c)
 *     memset @ 0x1C002D340 (memset.c)
 *     NtfsAcquireSharedVcb @ 0x1C00CBC9C (NtfsAcquireSharedVcb.c)
 *     NtfsHoldIrpForNewLength @ 0x1C00CCA64 (NtfsHoldIrpForNewLength.c)
 *     NtfsValidateUsnPage @ 0x1C00CCBC4 (NtfsValidateUsnPage.c)
 */

__int64 __fastcall NtfsReadUsnJournal(__int64 a1, __int64 a2, char a3, char a4)
{
  __int64 v7; // r14
  __int64 v8; // r15
  __int64 v9; // r9
  char *v10; // rdi
  __int64 v11; // r9
  int v12; // edx
  __int64 v13; // rbx
  __int64 v14; // rax
  __int64 v15; // rax
  unsigned __int16 v16; // cx
  unsigned __int16 v17; // dx
  unsigned int v18; // eax
  _WORD *v19; // rsi
  __int64 v20; // rcx
  __int64 v21; // rdx
  bool v22; // sf
  unsigned int v23; // edi
  __int64 v24; // r8
  __int64 v25; // r8
  unsigned __int64 v26; // rcx
  unsigned __int16 v27; // r10
  unsigned int *v28; // rcx
  __int64 v29; // r8
  unsigned int v30; // eax
  unsigned int v31; // edi
  int v32; // eax
  void *v33; // rcx
  volatile signed __int32 *v34; // rsi
  int v35; // edi
  __int64 v36; // rbx
  __int64 v37; // r8
  struct _ERESOURCE *v38; // rcx
  __int64 v39; // rcx
  __int64 v40; // rax
  struct _ERESOURCE *v41; // rcx
  __int64 v42; // rcx
  unsigned int v43; // ebx
  int v44; // r8d
  __int64 v45; // rcx
  __int64 v46; // rdx
  int Buffer; // [rsp+28h] [rbp-170h]
  int v50; // [rsp+54h] [rbp-144h]
  char v51; // [rsp+58h] [rbp-140h]
  char v52; // [rsp+59h] [rbp-13Fh]
  char v53; // [rsp+5Ah] [rbp-13Eh]
  __int64 v54; // [rsp+60h] [rbp-138h]
  bool v55; // [rsp+68h] [rbp-130h]
  char v56; // [rsp+69h] [rbp-12Fh] BYREF
  unsigned int v57; // [rsp+6Ch] [rbp-12Ch]
  __int64 v58; // [rsp+70h] [rbp-128h] BYREF
  PVOID Src; // [rsp+78h] [rbp-120h] BYREF
  int v60; // [rsp+80h] [rbp-118h]
  unsigned int v61; // [rsp+84h] [rbp-114h]
  ULONG Length[2]; // [rsp+90h] [rbp-108h]
  int v63; // [rsp+98h] [rbp-100h]
  int v64; // [rsp+9Ch] [rbp-FCh]
  unsigned int v65; // [rsp+A0h] [rbp-F8h]
  __int64 v66; // [rsp+A8h] [rbp-F0h]
  LARGE_INTEGER FileOffset; // [rsp+B0h] [rbp-E8h] BYREF
  _WORD *v68; // [rsp+B8h] [rbp-E0h]
  LARGE_INTEGER v69; // [rsp+C0h] [rbp-D8h]
  ULONG v70; // [rsp+C8h] [rbp-D0h]
  PVOID v71; // [rsp+D0h] [rbp-C8h]
  PVOID Bcb; // [rsp+D8h] [rbp-C0h] BYREF
  __int64 v73; // [rsp+E0h] [rbp-B8h] BYREF
  __int64 v74; // [rsp+E8h] [rbp-B0h] BYREF
  __int64 v75; // [rsp+F0h] [rbp-A8h]
  __int64 *v76; // [rsp+F8h] [rbp-A0h]
  __int64 v77; // [rsp+100h] [rbp-98h]
  __int64 v78; // [rsp+110h] [rbp-88h] BYREF
  __int64 v79; // [rsp+118h] [rbp-80h] BYREF
  _OWORD v80[3]; // [rsp+120h] [rbp-78h] BYREF

  v7 = a1;
  v77 = a1;
  v50 = 0;
  v54 = 0LL;
  v51 = 0;
  v52 = 0;
  v53 = 0;
  v8 = *(_QWORD *)(a2 + 184);
  NtfsDecodeFileObject(a1, *(_QWORD *)(v8 + 48), (__int64)&v58, &v78, (__int64)&v79, (__int64)&v73, 1);
  if ( !a4 && (!v73 || (*(_WORD *)(v73 + 104) & 0x200) == 0 && (*(_BYTE *)(a2 + 64) || *(_BYTE *)(v8 + 1) != 4)) )
  {
    v43 = -1073741790;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(v7, 3221225506LL, 2818315LL);
    LOBYTE(v9) = a2 != 0;
    NtfsExtendedCompleteRequestInternal(v7, a2, -1073741790, v9, 0);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225506LL, 2818316LL);
    return v43;
  }
  memset(v80, 0, sizeof(v80));
  v63 = 2;
  DWORD2(v80[2]) = 131074;
  v55 = 1;
  if ( a3 )
    v55 = (*(_BYTE *)(v7 + 8) & 1) != 0;
  Bcb = 0LL;
  v10 = (char *)NtfsMapUserBuffer(a2, 16);
  v76 = (__int64 *)v10;
  v12 = *(_DWORD *)(v7 + 8);
  v64 = (v12 & 1) == 0;
  *(_DWORD *)(v7 + 8) = v12 | 1;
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
LABEL_89:
      v50 = -1073741811;
      goto LABEL_90;
    }
    v37 = 2818381LL;
LABEL_88:
    NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, v37);
    goto LABEL_89;
  }
  if ( !a3 || (v36 = v58, v53 = NtfsAcquireSharedVcb(v7, v58, 1), (*(_DWORD *)(v36 + 4) & 0x80000) != 0) )
    v13 = *(_QWORD *)(v58 + 40);
  else
    v13 = 0LL;
  v54 = v13;
  if ( (*(_DWORD *)(v58 + 4) & 0x100000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221226167LL, 2818416LL);
    v50 = -1073741129;
    goto LABEL_90;
  }
  if ( !v13 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221226168LL, 2818426LL);
    v50 = -1073741128;
    goto LABEL_90;
  }
  if ( *(_DWORD *)(v8 + 16) < 0x28u )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225704LL, 2818436LL);
    v50 = -1073741592;
    goto LABEL_90;
  }
  v14 = *(_QWORD *)(v8 + 32);
  v80[0] = *(_OWORD *)v14;
  v80[1] = *(_OWORD *)(v14 + 16);
  *(_QWORD *)&v80[2] = *(_QWORD *)(v14 + 32);
  if ( *(_DWORD *)(v8 + 16) >= 0x30u )
  {
    v15 = *(_QWORD *)(v8 + 32);
    v16 = *(_WORD *)(v15 + 40);
    WORD4(v80[2]) = v16;
    v17 = *(_WORD *)(v15 + 42);
    WORD5(v80[2]) = v17;
    if ( v16 > v17 )
    {
      if ( !NtfsStatusDebugFlags )
        goto LABEL_89;
      v37 = 2818460LL;
      goto LABEL_88;
    }
    if ( v16 > 3u || v17 < 2u )
    {
      if ( !NtfsStatusDebugFlags )
        goto LABEL_89;
      v37 = 2818470LL;
      goto LABEL_88;
    }
  }
  if ( *(_QWORD *)&v80[2] != *(_QWORD *)(v58 + 1896) )
  {
    if ( !NtfsStatusDebugFlags )
      goto LABEL_89;
    v37 = 2818491LL;
    goto LABEL_88;
  }
  v18 = *(_DWORD *)(v8 + 8);
  if ( v18 < 8 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225507LL, 2818502LL);
    v50 = -1073741789;
    goto LABEL_90;
  }
  v57 = v18 - 8;
  v19 = v10 + 8;
  v68 = v10 + 8;
  v61 = 8;
  v20 = v13;
  if ( *(_WORD *)v13 != 1794 )
    v20 = *(_QWORD *)(v13 + 168);
  ExAcquireResourceSharedLite((PERESOURCE)(*(_QWORD *)(v20 + 96) + 64LL), 1u);
  v51 = 1;
  if ( v53 )
  {
    ExReleaseResourceLite((PERESOURCE)(v58 + 2152));
    v53 = 0;
  }
  if ( (*(_DWORD *)(v13 + 496) & 0x10000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221226094LL, 2818528LL);
    v50 = -1073741202;
    goto LABEL_90;
  }
  v21 = *(_QWORD *)&v80[0];
  v22 = *(__int64 *)&v80[0] < 0;
  if ( !*(_QWORD *)&v80[0] )
  {
    v21 = *(_QWORD *)(v58 + 1912);
    *(_QWORD *)&v80[0] = v21;
    v22 = v21 < 0;
  }
  if ( v22 || *((_QWORD *)&v80[1] + 1) > 0x7FFFFFFFFFFFFFFFuLL || v21 + *((_QWORD *)&v80[1] + 1) < 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 2818550LL);
    v50 = -1073741811;
LABEL_90:
    v13 = v54;
    goto LABEL_146;
  }
  while ( v21 >= *(_QWORD *)(v58 + 1912) )
  {
    if ( v21 >= *(_QWORD *)(v13 + 32) )
    {
      if ( (*(_DWORD *)(v58 + 4) & 0x2000000) != 0 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3221225634LL, 2818583LL);
        v50 = -1073741662;
        goto LABEL_90;
      }
      if ( !*((_QWORD *)&v80[1] + 1) )
        goto LABEL_36;
      v34 = (volatile signed __int32 *)(v13 + 196);
      _InterlockedIncrement((volatile signed __int32 *)(v13 + 196));
      v52 = 1;
      if ( !v55 || a2 != *(_QWORD *)(v7 + 72) )
      {
        v13 = v54;
        v50 = NtfsHoldIrpForNewLength(
                v7,
                v54,
                a2,
                *(_QWORD *)&v80[0] + *((_QWORD *)&v80[1] + 1),
                a4,
                Buffer,
                v80,
                (_QWORD *)(v8 + 32),
                (_DWORD *)(v8 + 16));
        if ( v50 == 259 )
          v52 = 0;
        goto LABEL_146;
      }
      v13 = v54;
      if ( *(_WORD *)v54 == 1794 )
        v38 = (struct _ERESOURCE *)(*(_QWORD *)(v54 + 96) + 64LL);
      else
        v38 = *(struct _ERESOURCE **)(v54 + 8);
      ExReleaseResourceLite(v38);
      v51 = 0;
      v50 = NtOfsWaitForNewLength(
              v54,
              (_LIST_ENTRY *)(*(_QWORD *)&v80[0] + *((_QWORD *)&v80[1] + 1)),
              (unsigned __int64)&v80[1] & -(__int64)(*(_QWORD *)&v80[1] != 0LL),
              a4,
              a2,
              Buffer,
              (PLARGE_INTEGER)((unsigned __int64)&v80[1] & -(__int64)(*(_QWORD *)&v80[1] != 0LL)));
      if ( v50 )
        goto LABEL_146;
      NtfsAcquireResourceShared(v39, v54, 1u);
      v51 = 1;
      _InterlockedDecrement(v34);
      v52 = 0;
      v13 = v54;
      v40 = *(_QWORD *)(v54 + 176);
      if ( v54 != *(_QWORD *)(v40 + 40) )
      {
        if ( (*(_DWORD *)(v40 + 4) & 0x100000) != 0 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 3221226167LL, 2818693LL);
          v50 = -1073741129;
        }
        else
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 3221226168LL, 2818695LL);
          v50 = -1073741128;
        }
        goto LABEL_90;
      }
      v21 = *(_QWORD *)&v80[0];
      v19 = v68;
    }
    v23 = v57;
LABEL_33:
    if ( !v23 )
      goto LABEL_36;
    v24 = *(_QWORD *)(v13 + 32);
    if ( v21 < v24 )
    {
      v25 = v24 - v21;
      v66 = v25;
      if ( v25 > 0x40000 - (v80[0] & 0x3FFFF) )
        v25 = 0x40000 - (v80[0] & 0x3FFFF);
      *(_QWORD *)Length = v25;
      v66 = v25;
      FileOffset.QuadPart = v21 - *(_QWORD *)(v58 + 1936);
      NtfsPerformPrefetch(*(PFILE_OBJECT *)(v13 + 264), FileOffset.QuadPart, v25);
      CcMapData(*(PFILE_OBJECT *)(v13 + 264), &FileOffset, Length[0], 1u, &Bcb, &Src);
      v69 = FileOffset;
      v70 = Length[0];
      v26 = (unsigned __int64)Src;
      v71 = Src;
      v21 = *(_QWORD *)&v80[0];
      while ( 1 )
      {
        if ( !NtfsValidateUsnPage(
                (unsigned int *)(v26 & 0xFFFFFFFFFFFFF000uLL),
                v21 & 0xFFFFFFFFFFFFF000uLL,
                v80,
                *(_QWORD *)(v13 + 32),
                (int *)&v56,
                &v74) )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 3221225534LL, 2818778LL);
          v50 = -1073741762;
          goto LABEL_90;
        }
        if ( !v56 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 2818788LL);
          v50 = -1073741811;
          goto LABEL_90;
        }
        v27 = WORD5(v80[2]);
        v21 = *(_QWORD *)&v80[0];
        v28 = (unsigned int *)Src;
        v11 = v74;
        v75 = v74;
        v29 = *(_QWORD *)Length;
        while ( v21 < v11 )
        {
          v30 = *v28;
          v65 = *v28;
          v11 = *((unsigned __int16 *)v28 + 2);
          if ( (_WORD)v11 == 2 && v27 >= 3u )
          {
            v35 = 76;
            v60 = 76;
            if ( !a4 )
            {
              v35 = *((unsigned __int16 *)v28 + 28) + 76;
              v60 = v35;
            }
            v31 = (v35 + 7) & 0xFFFFFFF8;
          }
          else
          {
            v31 = v30;
            v60 = v30;
            if ( (_WORD)v11 != 2 )
              goto LABEL_50;
            if ( a4 )
              v31 = 64;
          }
          v60 = v31;
LABEL_50:
          v32 = v28[10];
          if ( (v32 & DWORD2(v80[0])) != 0
            && (!HIDWORD(v80[0]) || v32 < 0)
            && (unsigned __int16)(v11 - v63) <= (unsigned __int16)v63
            && v27 >= (unsigned __int16)v11 )
          {
            if ( v31 > v57 )
            {
              v23 = 0;
              v57 = 0;
LABEL_66:
              if ( Bcb )
              {
                CcUnpinData(Bcb);
                Bcb = 0LL;
                v21 = *(_QWORD *)&v80[0];
              }
              goto LABEL_33;
            }
            if ( v27 >= 3u && (_WORD)v11 == 2 )
            {
              *(_DWORD *)v19 = v31;
              *((_DWORD *)v19 + 1) = 3;
              *((_QWORD *)v19 + 1) = *((_QWORD *)Src + 1);
              *((_QWORD *)v19 + 2) = 0LL;
              *((_QWORD *)v19 + 3) = *((_QWORD *)Src + 2);
              *((_QWORD *)v19 + 4) = 0LL;
              v33 = v19 + 20;
              if ( a4 )
              {
                memmove(v33, (char *)Src + 24, *(_DWORD *)Src - (unsigned int)*((unsigned __int16 *)Src + 28) - 24);
                v19[36] = 0;
              }
              else
              {
                memmove(v33, (char *)Src + 24, (unsigned int)(*(_DWORD *)Src - 24));
              }
              v19[37] = 76;
              v28 = (unsigned int *)Src;
            }
            else
            {
              memmove(v19, v28, v31);
              v28 = (unsigned int *)Src;
              if ( *((_WORD *)Src + 2) == 2 && a4 )
              {
                *(_DWORD *)v19 = v31;
                v19[28] = 0;
                v28 = (unsigned int *)Src;
              }
            }
            v57 -= v31;
            v61 += v31;
            v19 = (_WORD *)((char *)v19 + v31);
            v68 = v19;
            v27 = WORD5(v80[2]);
            v21 = *(_QWORD *)&v80[0];
            v29 = *(_QWORD *)Length;
          }
          v21 += v65;
          *(_QWORD *)&v80[0] = v21;
          v28 = (unsigned int *)((char *)v28 + v65);
          Src = v28;
          v29 -= v65;
          *(_QWORD *)Length = v29;
          v66 = v29;
          v23 = v57;
          v11 = v75;
        }
        if ( v23 )
        {
          v11 = -(int)v11 & 0xFFF;
          if ( (unsigned int)v11 > v29 )
            v11 = (unsigned int)v29;
          v26 = (unsigned __int64)v28 + (unsigned int)v11;
          Src = (PVOID)v26;
          v21 += (unsigned int)v11;
          *(_QWORD *)&v80[0] = v21;
          *(_QWORD *)Length = v29 - (unsigned int)v11;
          v66 = *(_QWORD *)Length;
          if ( *(_QWORD *)Length )
            continue;
        }
        goto LABEL_66;
      }
    }
    if ( v61 != 8 )
      goto LABEL_36;
  }
  *(_QWORD *)&v80[0] = *(_QWORD *)(v58 + 1912);
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 3221226191LL, 2818566LL);
  v50 = -1073741105;
  v13 = v54;
  v21 = *(_QWORD *)&v80[0];
LABEL_36:
  *(_QWORD *)(a2 + 56) = v61;
  *v76 = v21;
LABEL_146:
  if ( Bcb )
  {
    CcUnpinData(Bcb);
    Bcb = 0LL;
  }
  if ( v51 )
  {
    if ( *(_WORD *)v13 == 1794 )
      v41 = (struct _ERESOURCE *)(*(_QWORD *)(v13 + 96) + 64LL);
    else
      v41 = *(struct _ERESOURCE **)(v13 + 8);
    ExReleaseResourceLite(v41);
  }
  if ( v52 )
    _InterlockedDecrement((volatile signed __int32 *)(v13 + 196));
  if ( v53 )
    ExReleaseResourceLite((PERESOURCE)(v58 + 2152));
  *(_DWORD *)(v7 + 8) &= ~v64;
  v42 = v7;
  if ( a2 != *(_QWORD *)(v7 + 72) )
    v42 = 0LL;
  v43 = v50;
  if ( NtfsStatusDebugFlags && v50 )
    NtfsStatusTraceAndDebugInternal(v42, (unsigned int)v50, 2819032LL);
  v44 = 0;
  v45 = 0LL;
  if ( v50 != 259 )
    v45 = a2;
  v46 = 0LL;
  if ( v50 != 259 )
    v46 = a2;
  if ( a2 != *(_QWORD *)(v7 + 72) )
    v7 = 0LL;
  LOBYTE(v44) = v50 >= 0;
  LOBYTE(v11) = v45 != 0;
  NtfsExtendedCompleteRequestInternal(v7, v46, v50, v11, v44);
  return v43;
}
