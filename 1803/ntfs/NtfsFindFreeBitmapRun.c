/*
 * XREFs of NtfsFindFreeBitmapRun @ 0x1C01380A8
 * Callers:
 *     NtfsAllocateClustersPriv @ 0x1C00B8A68 (NtfsAllocateClustersPriv.c)
 *     NtfsInitializeMftZone @ 0x1C013C398 (NtfsInitializeMftZone.c)
 * Callees:
 *     __security_check_cookie @ 0x1C002C610 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsMapOrPinPageInBitmap @ 0x1C00B6D20 (NtfsMapOrPinPageInBitmap.c)
 *     NtfsAddRecentlyDeallocated @ 0x1C00B6EA4 (NtfsAddRecentlyDeallocated.c)
 *     NtfsAddCachedRunMult @ 0x1C0119518 (NtfsAddCachedRunMult.c)
 *     NtfsScanBitmapRange @ 0x1C01A1A40 (NtfsScanBitmapRange.c)
 */

bool __fastcall NtfsFindFreeBitmapRun(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        signed __int64 a5,
        char a6,
        char a7,
        char a8,
        __int64 a9,
        __int64 a10)
{
  __int64 v10; // r15
  _QWORD *v11; // r13
  char v12; // bl
  __int64 v13; // rcx
  PVOID v14; // r9
  signed __int64 v15; // rdx
  signed __int64 v16; // r11
  signed __int64 v17; // rsi
  char v18; // di
  __int16 v19; // r14
  _QWORD *v20; // r12
  signed __int64 v21; // r10
  signed __int64 v22; // r13
  ULONG v23; // r14d
  ULONG v24; // edx
  __int64 v25; // rdi
  __int64 v26; // rcx
  ULONG SizeOfBitMap; // edx
  ULONG v28; // r12d
  ULONG ClearBits; // r15d
  __int64 v30; // rcx
  __int64 v31; // r12
  ULONG NextForwardRunClear; // eax
  ULONG v33; // ecx
  ULONG ClearRuns; // eax
  _QWORD *v35; // r14
  unsigned int v36; // ecx
  signed __int64 v37; // rcx
  signed __int64 v38; // r8
  __int64 v39; // rcx
  signed __int64 v40; // rdx
  ULONG v41; // r8d
  ULONG StartingIndex; // ecx
  __int64 NumberOfBits; // rdx
  unsigned __int16 v44; // ax
  char v46; // [rsp+40h] [rbp-158h]
  char v47; // [rsp+41h] [rbp-157h]
  _RTL_BITMAP BitMapHeader; // [rsp+48h] [rbp-150h] BYREF
  PVOID Bcb; // [rsp+58h] [rbp-140h] BYREF
  __int16 v50; // [rsp+60h] [rbp-138h]
  ULONG v51; // [rsp+64h] [rbp-134h]
  int v52[2]; // [rsp+68h] [rbp-130h]
  unsigned int v53; // [rsp+70h] [rbp-128h]
  int v54[2]; // [rsp+78h] [rbp-120h] BYREF
  __int64 v55; // [rsp+80h] [rbp-118h]
  __int64 v56; // [rsp+88h] [rbp-110h]
  int v57[2]; // [rsp+90h] [rbp-108h]
  ULONG StartingRunIndex; // [rsp+98h] [rbp-100h] BYREF
  _QWORD *v59; // [rsp+A0h] [rbp-F8h]
  _QWORD *v60; // [rsp+A8h] [rbp-F0h]
  ULONG NumberToFind[2]; // [rsp+B0h] [rbp-E8h]
  __int64 v62; // [rsp+B8h] [rbp-E0h]
  __int64 v63; // [rsp+C0h] [rbp-D8h]
  _RTL_BITMAP_RUN RunArray[16]; // [rsp+D0h] [rbp-C8h] BYREF

  *(_QWORD *)NumberToFind = a4;
  v63 = a3;
  v10 = a2;
  *(_QWORD *)v52 = a2;
  *(_QWORD *)v57 = a1;
  v56 = a9;
  v11 = (_QWORD *)a10;
  v60 = (_QWORD *)a10;
  v12 = 0;
  v13 = *(_QWORD *)(a2 + 288);
  v14 = 0LL;
  Bcb = 0LL;
  v15 = *(_QWORD *)(a2 + 5048);
  if ( v15 >= v13 )
    v15 = v13 - 1;
  v62 = v15;
  v16 = a5;
  v17 = a5;
  v18 = 0;
  v46 = 0;
  if ( a5 == -1 || a5 > v15 )
  {
    v16 = 0LL;
    a5 = 0LL;
    v17 = 0LL;
  }
  v19 = 1;
  v50 = 1;
LABEL_6:
  if ( (unsigned __int16)v19 <= 2u )
  {
    v20 = *(_QWORD **)(a3 + 72);
    while ( 1 )
    {
      v59 = v20;
      if ( v20 == (_QWORD *)(a3 + 72) )
      {
        v50 = ++v19;
        goto LABEL_6;
      }
      if ( !v20[4] )
        goto LABEL_110;
      v21 = v20[2];
      if ( v15 < v21 || v19 == 1 && v17 > v20[3] )
        goto LABEL_110;
      if ( v19 == 2 && v16 <= v21 )
        goto LABEL_110;
      if ( v20[3] + 1LL <= v15 + 1 )
        v15 = v20[3];
      v22 = v15 + 1;
      if ( v19 == 2 && v22 >= v16 + 1 )
        v22 = v16;
      if ( v17 < v21 || v19 == 2 )
        v17 = v20[2];
      if ( *(__int64 *)NumberToFind > 0xFFFFFFFFLL )
      {
        v23 = -1;
        v51 = -1;
        v24 = -1;
        v53 = -1;
      }
      else
      {
        v23 = NumberToFind[0];
        v51 = NumberToFind[0];
        v24 = NumberToFind[0];
        v53 = NumberToFind[0];
      }
      if ( v22 - v17 < v24 )
        v53 = v22 - v17;
      while ( 1 )
      {
        while ( 1 )
        {
          if ( v17 >= v22 )
          {
            v11 = v60;
LABEL_48:
            v35 = (_QWORD *)v56;
            goto LABEL_96;
          }
          v47 = 0;
          NtfsMapOrPinPageInBitmap(*(__int64 *)v57, v10, v17, (signed __int64 *)v54, &BitMapHeader, (__int64)&Bcb, 0);
          v25 = *(_QWORD *)v54;
          NtfsAddRecentlyDeallocated(*(__int64 *)v57, v10, *(LONGLONG *)v54, &BitMapHeader);
          v26 = v20[2];
          if ( v25 < v26 )
          {
            v36 = v26 - v25;
            BitMapHeader.Buffer = (PULONG)((char *)BitMapHeader.Buffer + ((unsigned __int64)v36 >> 3));
            SizeOfBitMap = BitMapHeader.SizeOfBitMap - v36;
            BitMapHeader.SizeOfBitMap -= v36;
            v25 = v20[2];
            *(_QWORD *)v54 = v25;
            v17 = v25;
            v55 = v25;
          }
          else
          {
            SizeOfBitMap = BitMapHeader.SizeOfBitMap;
          }
          if ( v25 + SizeOfBitMap > v22 )
          {
            SizeOfBitMap = v22 - v25;
            BitMapHeader.SizeOfBitMap = v22 - v25;
          }
          if ( a7 )
            goto LABEL_29;
          v37 = *(_QWORD *)(v10 + 1472);
          if ( v37 > v25 )
          {
LABEL_57:
            v38 = *(_QWORD *)(v10 + 1480);
            if ( v38 < v25 + SizeOfBitMap )
            {
              if ( v17 < v37 )
              {
                SizeOfBitMap = v37 - v25;
                BitMapHeader.SizeOfBitMap = v37 - v25;
                v47 = 1;
                goto LABEL_29;
              }
LABEL_65:
              BitMapHeader.Buffer = (PULONG)((char *)BitMapHeader.Buffer
                                           + ((unsigned __int64)(unsigned int)(v38 - v25) >> 3));
              SizeOfBitMap -= v38 - v25;
              BitMapHeader.SizeOfBitMap = SizeOfBitMap;
              *(_QWORD *)v54 = v38;
              v55 = v38;
              v17 = v38;
              v25 = v38;
              goto LABEL_29;
            }
            if ( v37 > v25 && v37 < v25 + SizeOfBitMap )
            {
              SizeOfBitMap = v37 - v25;
              BitMapHeader.SizeOfBitMap = v37 - v25;
              goto LABEL_29;
            }
            goto LABEL_63;
          }
          if ( *(_QWORD *)(v10 + 1480) < v25 + SizeOfBitMap )
            break;
          v14 = Bcb;
          if ( Bcb )
          {
            CcUnpinData(Bcb);
            v14 = 0LL;
            Bcb = 0LL;
          }
          v17 = (v25 + 0x8000) & 0xFFFFFFFFFFFF8000uLL;
          v55 = v17;
          v18 = v46;
        }
        if ( v37 > v25 )
          goto LABEL_57;
LABEL_63:
        v38 = *(_QWORD *)(v10 + 1480);
        if ( v38 > v25 && v38 < v25 + SizeOfBitMap )
          goto LABEL_65;
LABEL_29:
        if ( v25 + SizeOfBitMap > v22 )
          BitMapHeader.SizeOfBitMap = v22 - v25;
        v28 = v17 - v25;
        if ( v17 != a5
          || !a6
          || (ClearBits = RtlFindClearBits(&BitMapHeader, 1u, v28), StartingRunIndex = ClearBits, ClearBits != v28)
          && ClearBits != -1 )
        {
          ClearBits = RtlFindClearBits(&BitMapHeader, v23, v28);
        }
        if ( ClearBits != -1 )
        {
          v30 = v25 + ClearBits;
          *(_QWORD *)v56 = v30;
          if ( a6 && v30 == a5 )
          {
            v23 = 0;
            v51 = 0;
            v31 = *(_QWORD *)v52;
            while ( 1 )
            {
              NextForwardRunClear = RtlFindNextForwardRunClear(&BitMapHeader, ClearBits, &StartingRunIndex);
              if ( !NextForwardRunClear || ClearBits != StartingRunIndex )
                break;
              v33 = NextForwardRunClear;
              if ( v23 + NextForwardRunClear >= v53 )
                v33 = v53 - v23;
              v23 += v33;
              v51 = v23;
              if ( !a7 )
              {
                v39 = *(_QWORD *)v56;
                v40 = *(_QWORD *)(v31 + 1472);
                if ( *(_QWORD *)v56 < v40 && v39 + v23 >= v40 )
                {
                  v23 = v40 - v39;
                  v51 = v40 - v39;
                  break;
                }
              }
              if ( v23 == v53
                || v47
                || NextForwardRunClear + StartingRunIndex != BitMapHeader.SizeOfBitMap
                || v25 + BitMapHeader.SizeOfBitMap >= v22 )
              {
                break;
              }
              v17 = (v25 + 0x8000) & 0xFFFFFFFFFFFF8000uLL;
              v55 = v17;
              if ( Bcb )
              {
                CcUnpinData(Bcb);
                Bcb = 0LL;
              }
              NtfsMapOrPinPageInBitmap(
                *(__int64 *)v57,
                v31,
                (v25 + 0x8000) & 0xFFFFFFFFFFFF8000uLL,
                (signed __int64 *)v54,
                &BitMapHeader,
                (__int64)&Bcb,
                0);
              v25 = *(_QWORD *)v54;
              NtfsAddRecentlyDeallocated(*(__int64 *)v57, v31, *(LONGLONG *)v54, &BitMapHeader);
              ClearBits = 0;
              if ( v17 >= v22 )
              {
                BitMapHeader.SizeOfBitMap = 0;
                break;
              }
              if ( v25 + BitMapHeader.SizeOfBitMap > v22 )
                BitMapHeader.SizeOfBitMap = v22 - v25;
            }
          }
          v11 = v60;
          *v60 = v23;
          if ( BitMapHeader.SizeOfBitMap )
          {
            ClearRuns = RtlFindClearRuns(&BitMapHeader, RunArray, 0x10u, 1u);
            v10 = *(_QWORD *)v52;
            if ( ClearRuns )
              NtfsAddCachedRunMult(*(__int64 *)v57, *(__int64 *)v52, v25, (__int64)RunArray, ClearRuns);
          }
          else
          {
            v10 = *(_QWORD *)v52;
          }
          v18 = 1;
          v46 = 1;
          v14 = Bcb;
          v20 = v59;
          goto LABEL_48;
        }
        v41 = RtlFindClearRuns(&BitMapHeader, RunArray, 0x10u, 1u);
        if ( v41 )
          break;
        v14 = Bcb;
        if ( Bcb )
        {
          CcUnpinData(Bcb);
          v14 = 0LL;
          Bcb = 0LL;
        }
        v10 = *(_QWORD *)v52;
        if ( v47 )
          v17 = *(_QWORD *)(*(_QWORD *)v52 + 1480LL);
        else
          v17 = (v25 + 0x8000) & 0xFFFFFFFFFFFF8000uLL;
        v55 = v17;
        v18 = v46;
        v20 = v59;
      }
      StartingIndex = RunArray[0].StartingIndex;
      v35 = (_QWORD *)v56;
      *(_QWORD *)v56 = v25 + RunArray[0].StartingIndex;
      NumberOfBits = RunArray[0].NumberOfBits;
      v11 = v60;
      *v60 = RunArray[0].NumberOfBits;
      if ( NumberOfBits <= *(__int64 *)NumberToFind )
      {
        v44 = 1;
      }
      else
      {
        RunArray[0].StartingIndex = NumberToFind[0] + StartingIndex;
        RunArray[0].NumberOfBits = NumberOfBits - NumberToFind[0];
        v44 = 0;
        *v11 = *(_QWORD *)NumberToFind;
      }
      v10 = *(_QWORD *)v52;
      if ( v41 > v44 )
        NtfsAddCachedRunMult(*(__int64 *)v57, *(__int64 *)v52, v25, (__int64)&RunArray[v44], v41 - v44);
      v18 = 1;
      v46 = 1;
      v14 = Bcb;
      v20 = v59;
LABEL_96:
      if ( v14 )
      {
        CcUnpinData(v14);
        v14 = 0LL;
        Bcb = 0LL;
      }
      if ( v18 )
      {
        if ( *v35 >= *(_QWORD *)(v10 + 1472) )
          return *v35 < *(_QWORD *)(v10 + 1480);
        return v12;
      }
      v19 = v50;
      v15 = v62;
      a3 = v63;
LABEL_110:
      v20 = (_QWORD *)*v20;
      v16 = a5;
    }
  }
  *v11 = 0LL;
  if ( a8 )
    return (unsigned __int8)NtfsScanBitmapRange(
                              v57[0],
                              v10,
                              *(_QWORD *)(v10 + 1472),
                              *(__int64 *)NumberToFind,
                              v56,
                              (__int64)v11) != 0;
  return v12;
}
