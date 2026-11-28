/*
 * XREFs of NtfsFindFreeBitmapRun @ 0x1C0148298
 * Callers:
 *     NtfsAllocateClustersPriv @ 0x1C010E9F4 (NtfsAllocateClustersPriv.c)
 *     NtfsInitializeMftZone @ 0x1C0168FB8 (NtfsInitializeMftZone.c)
 * Callees:
 *     __security_check_cookie @ 0x1C0030B50 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAddRecentlyDeallocated @ 0x1C0109E3C (NtfsAddRecentlyDeallocated.c)
 *     NtfsMapOrPinPageInBitmap @ 0x1C010C3C4 (NtfsMapOrPinPageInBitmap.c)
 *     NtfsAddCachedRunMult @ 0x1C0126778 (NtfsAddCachedRunMult.c)
 *     NtfsScanBitmapRange @ 0x1C01BCF30 (NtfsScanBitmapRange.c)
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
  __int64 v10; // r13
  __int64 v11; // r10
  __int64 v12; // r15
  char v13; // bl
  signed __int64 v14; // rcx
  PVOID v15; // r9
  signed __int64 v16; // rdx
  signed __int64 v17; // r11
  signed __int64 v18; // rsi
  char v19; // di
  __int16 v20; // r14
  _QWORD *v21; // r12
  signed __int64 v22; // r10
  signed __int64 v23; // r13
  ULONG v24; // r14d
  ULONG v25; // edx
  __int64 v26; // rdi
  __int64 v27; // rcx
  ULONG SizeOfBitMap; // edx
  ULONG v29; // r12d
  ULONG ClearBits; // r15d
  __int64 v31; // rcx
  __int64 v32; // r12
  ULONG NextForwardRunClear; // eax
  ULONG v34; // ecx
  ULONG ClearRuns; // eax
  _QWORD *v36; // r14
  unsigned int v37; // ecx
  signed __int64 v38; // rcx
  signed __int64 v39; // r8
  __int64 v40; // rcx
  signed __int64 v41; // rdx
  ULONG v42; // r8d
  ULONG StartingIndex; // ecx
  __int64 NumberOfBits; // rdx
  _QWORD *v45; // r9
  unsigned int v46; // eax
  _RTL_BITMAP_RUN *p_RunArray; // r9
  __int64 v49; // rdx
  char v50; // [rsp+40h] [rbp-158h]
  char v51; // [rsp+41h] [rbp-157h]
  _RTL_BITMAP BitMapHeader; // [rsp+48h] [rbp-150h] BYREF
  PVOID Bcb; // [rsp+58h] [rbp-140h] BYREF
  __int16 v54; // [rsp+60h] [rbp-138h]
  ULONG v55; // [rsp+64h] [rbp-134h]
  int v56[2]; // [rsp+68h] [rbp-130h]
  unsigned int v57; // [rsp+70h] [rbp-128h]
  int v58[2]; // [rsp+78h] [rbp-120h] BYREF
  __int64 v59; // [rsp+80h] [rbp-118h]
  __int64 v60; // [rsp+88h] [rbp-110h]
  int v61[2]; // [rsp+90h] [rbp-108h]
  ULONG StartingRunIndex; // [rsp+98h] [rbp-100h] BYREF
  ULONG NumberToFind[2]; // [rsp+A0h] [rbp-F8h]
  __int64 v64; // [rsp+A8h] [rbp-F0h]
  _QWORD *v65; // [rsp+B0h] [rbp-E8h]
  __int64 v66; // [rsp+B8h] [rbp-E0h]
  signed __int64 v67; // [rsp+C0h] [rbp-D8h]
  _RTL_BITMAP_RUN RunArray; // [rsp+D0h] [rbp-C8h] BYREF
  char v69; // [rsp+D8h] [rbp-C0h] BYREF

  v10 = a4;
  *(_QWORD *)NumberToFind = a4;
  v11 = a3;
  v64 = a3;
  v12 = a2;
  *(_QWORD *)v56 = a2;
  *(_QWORD *)v61 = a1;
  v60 = a9;
  v66 = a10;
  v13 = 0;
  v14 = *(_QWORD *)(a2 + 288);
  v15 = 0LL;
  Bcb = 0LL;
  v16 = *(_QWORD *)(a2 + 5328);
  if ( v16 >= v14 )
    v16 = v14 - 1;
  v67 = v16;
  v17 = a5;
  v18 = a5;
  v19 = 0;
  v50 = 0;
  if ( a5 == -1 || a5 > v16 )
  {
    v17 = 0LL;
    a5 = 0LL;
    v18 = 0LL;
  }
  v20 = 1;
  v54 = 1;
LABEL_6:
  if ( (unsigned __int16)v20 <= 2u )
  {
    v21 = *(_QWORD **)(v11 + 72);
    while ( 1 )
    {
      v65 = v21;
      if ( v21 == (_QWORD *)(v11 + 72) )
      {
        v54 = ++v20;
        goto LABEL_6;
      }
      if ( !v21[4] )
        goto LABEL_110;
      v22 = v21[2];
      if ( v16 < v22 || v20 == 1 && v18 > v21[3] || v20 == 2 && v17 <= v22 )
        goto LABEL_109;
      if ( v21[3] + 1LL <= v16 + 1 )
        v16 = v21[3];
      v23 = v16 + 1;
      if ( v20 == 2 && v23 >= v17 + 1 )
        v23 = v17;
      if ( v18 < v22 || v20 == 2 )
        v18 = v21[2];
      if ( *(__int64 *)NumberToFind > 0xFFFFFFFFLL )
      {
        v24 = -1;
        v55 = -1;
        v25 = -1;
        v57 = -1;
      }
      else
      {
        v24 = NumberToFind[0];
        v55 = NumberToFind[0];
        v25 = NumberToFind[0];
        v57 = NumberToFind[0];
      }
      if ( v23 - v18 < v25 )
        v57 = v23 - v18;
      while ( 1 )
      {
        while ( 1 )
        {
          if ( v18 >= v23 )
            goto LABEL_48;
          v51 = 0;
          NtfsMapOrPinPageInBitmap(*(__int64 *)v61, v12, v18, (signed __int64 *)v58, &BitMapHeader, (__int64)&Bcb, 0);
          v26 = *(_QWORD *)v58;
          NtfsAddRecentlyDeallocated(*(__int64 *)v61, v12, *(LONGLONG *)v58, &BitMapHeader);
          v27 = v21[2];
          if ( v26 < v27 )
          {
            v37 = v27 - v26;
            BitMapHeader.Buffer = (PULONG)((char *)BitMapHeader.Buffer + ((unsigned __int64)v37 >> 3));
            SizeOfBitMap = BitMapHeader.SizeOfBitMap - v37;
            BitMapHeader.SizeOfBitMap -= v37;
            v26 = v21[2];
            *(_QWORD *)v58 = v26;
            v18 = v26;
            v59 = v26;
          }
          else
          {
            SizeOfBitMap = BitMapHeader.SizeOfBitMap;
          }
          if ( v26 + SizeOfBitMap > v23 )
          {
            SizeOfBitMap = v23 - v26;
            BitMapHeader.SizeOfBitMap = v23 - v26;
          }
          if ( a7 )
            goto LABEL_29;
          v38 = *(_QWORD *)(v12 + 1472);
          if ( v38 > v26 )
          {
LABEL_57:
            v39 = *(_QWORD *)(v12 + 1480);
            if ( v39 < v26 + SizeOfBitMap )
            {
              if ( v18 < v38 )
              {
                SizeOfBitMap = v38 - v26;
                BitMapHeader.SizeOfBitMap = v38 - v26;
                v51 = 1;
                goto LABEL_29;
              }
LABEL_65:
              BitMapHeader.Buffer = (PULONG)((char *)BitMapHeader.Buffer
                                           + ((unsigned __int64)(unsigned int)(v39 - v26) >> 3));
              SizeOfBitMap -= v39 - v26;
              BitMapHeader.SizeOfBitMap = SizeOfBitMap;
              *(_QWORD *)v58 = v39;
              v59 = v39;
              v18 = v39;
              v26 = v39;
              goto LABEL_29;
            }
            if ( v38 > v26 && v38 < v26 + SizeOfBitMap )
            {
              SizeOfBitMap = v38 - v26;
              BitMapHeader.SizeOfBitMap = v38 - v26;
              goto LABEL_29;
            }
            goto LABEL_63;
          }
          if ( *(_QWORD *)(v12 + 1480) < v26 + SizeOfBitMap )
            break;
          v15 = Bcb;
          if ( Bcb )
          {
            CcUnpinData(Bcb);
            v15 = 0LL;
            Bcb = 0LL;
          }
          v18 = (v26 + 0x8000) & 0xFFFFFFFFFFFF8000uLL;
          v59 = v18;
          v19 = v50;
        }
        if ( v38 > v26 )
          goto LABEL_57;
LABEL_63:
        v39 = *(_QWORD *)(v12 + 1480);
        if ( v39 > v26 && v39 < v26 + SizeOfBitMap )
          goto LABEL_65;
LABEL_29:
        if ( v26 + SizeOfBitMap > v23 )
          BitMapHeader.SizeOfBitMap = v23 - v26;
        v29 = v18 - v26;
        if ( v18 != a5
          || !a6
          || (ClearBits = RtlFindClearBits(&BitMapHeader, 1u, v29), StartingRunIndex = ClearBits, ClearBits != v29)
          && ClearBits != -1 )
        {
          ClearBits = RtlFindClearBits(&BitMapHeader, v24, v29);
        }
        if ( ClearBits != -1 )
        {
          v31 = v26 + ClearBits;
          *(_QWORD *)v60 = v31;
          if ( a6 && v31 == a5 )
          {
            v24 = 0;
            v55 = 0;
            v32 = *(_QWORD *)v56;
            while ( 1 )
            {
              NextForwardRunClear = RtlFindNextForwardRunClear(&BitMapHeader, ClearBits, &StartingRunIndex);
              if ( !NextForwardRunClear || ClearBits != StartingRunIndex )
                break;
              v34 = NextForwardRunClear;
              if ( v24 + NextForwardRunClear >= v57 )
                v34 = v57 - v24;
              v24 += v34;
              v55 = v24;
              if ( !a7 )
              {
                v40 = *(_QWORD *)v60;
                v41 = *(_QWORD *)(v32 + 1472);
                if ( *(_QWORD *)v60 < v41 && v40 + v24 >= v41 )
                {
                  v24 = v41 - v40;
                  v55 = v41 - v40;
                  break;
                }
              }
              if ( v24 == v57
                || v51
                || NextForwardRunClear + StartingRunIndex != BitMapHeader.SizeOfBitMap
                || v26 + BitMapHeader.SizeOfBitMap >= v23 )
              {
                break;
              }
              v18 = (v26 + 0x8000) & 0xFFFFFFFFFFFF8000uLL;
              v59 = v18;
              if ( Bcb )
              {
                CcUnpinData(Bcb);
                Bcb = 0LL;
              }
              NtfsMapOrPinPageInBitmap(
                *(__int64 *)v61,
                v32,
                (v26 + 0x8000) & 0xFFFFFFFFFFFF8000uLL,
                (signed __int64 *)v58,
                &BitMapHeader,
                (__int64)&Bcb,
                0);
              v26 = *(_QWORD *)v58;
              NtfsAddRecentlyDeallocated(*(__int64 *)v61, v32, *(LONGLONG *)v58, &BitMapHeader);
              ClearBits = 0;
              if ( v18 >= v23 )
              {
                BitMapHeader.SizeOfBitMap = 0;
                break;
              }
              if ( v26 + BitMapHeader.SizeOfBitMap > v23 )
                BitMapHeader.SizeOfBitMap = v23 - v26;
            }
          }
          *(_QWORD *)v66 = v24;
          if ( BitMapHeader.SizeOfBitMap )
          {
            ClearRuns = RtlFindClearRuns(&BitMapHeader, &RunArray, 0x10u, 1u);
            v12 = *(_QWORD *)v56;
            if ( ClearRuns )
              NtfsAddCachedRunMult(*(__int64 *)v61, *(__int64 *)v56, v26, (__int64)&RunArray, ClearRuns);
          }
          else
          {
            v12 = *(_QWORD *)v56;
          }
          v19 = 1;
          v50 = 1;
          v15 = Bcb;
          v21 = v65;
LABEL_48:
          v36 = (_QWORD *)v60;
          v10 = *(_QWORD *)NumberToFind;
          goto LABEL_95;
        }
        v42 = RtlFindClearRuns(&BitMapHeader, &RunArray, 0x10u, 1u);
        if ( v42 )
          break;
        v15 = Bcb;
        if ( Bcb )
        {
          CcUnpinData(Bcb);
          v15 = 0LL;
          Bcb = 0LL;
        }
        v12 = *(_QWORD *)v56;
        if ( v51 )
          v18 = *(_QWORD *)(*(_QWORD *)v56 + 1480LL);
        else
          v18 = (v26 + 0x8000) & 0xFFFFFFFFFFFF8000uLL;
        v59 = v18;
        v19 = v50;
        v21 = v65;
      }
      StartingIndex = RunArray.StartingIndex;
      v36 = (_QWORD *)v60;
      *(_QWORD *)v60 = v26 + RunArray.StartingIndex;
      NumberOfBits = RunArray.NumberOfBits;
      v45 = (_QWORD *)v66;
      *(_QWORD *)v66 = RunArray.NumberOfBits;
      v10 = *(_QWORD *)NumberToFind;
      if ( NumberOfBits <= *(__int64 *)NumberToFind )
      {
        v46 = 1;
        p_RunArray = (_RTL_BITMAP_RUN *)&v69;
      }
      else
      {
        RunArray.StartingIndex = NumberToFind[0] + StartingIndex;
        RunArray.NumberOfBits = NumberOfBits - NumberToFind[0];
        *v45 = *(_QWORD *)NumberToFind;
        v46 = 0;
        p_RunArray = &RunArray;
      }
      v12 = *(_QWORD *)v56;
      if ( v42 > v46 )
        NtfsAddCachedRunMult(*(__int64 *)v61, *(__int64 *)v56, v26, (__int64)p_RunArray, v42 - v46);
      v19 = 1;
      v50 = 1;
      v15 = Bcb;
      v21 = v65;
LABEL_95:
      if ( v15 )
      {
        CcUnpinData(v15);
        v15 = 0LL;
        Bcb = 0LL;
      }
      if ( v19 )
      {
        if ( *v36 >= *(_QWORD *)(v12 + 1472) )
          return *v36 < *(_QWORD *)(v12 + 1480);
        return v13;
      }
      v20 = v54;
      v16 = v67;
LABEL_109:
      v11 = v64;
LABEL_110:
      v21 = (_QWORD *)*v21;
      v17 = a5;
    }
  }
  v49 = v66;
  *(_QWORD *)v66 = 0LL;
  if ( a8 )
    return (unsigned __int8)NtfsScanBitmapRange(v61[0], v12, *(_QWORD *)(v12 + 1472), v10, v60, v49) != 0;
  return v13;
}
