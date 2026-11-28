/*
 * XREFs of NtfsFindFreeBitmapRun @ 0x1C0190534
 * Callers:
 *     NtfsAllocateClustersPriv @ 0x1C0127C10 (NtfsAllocateClustersPriv.c)
 *     NtfsInitializeMftZone @ 0x1C018E610 (NtfsInitializeMftZone.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00322D0 (__security_check_cookie.c)
 *     NtfsAddCachedRunMult @ 0x1C01092A0 (NtfsAddCachedRunMult.c)
 *     NtfsMapOrPinPageInBitmap @ 0x1C0109320 (NtfsMapOrPinPageInBitmap.c)
 *     NtfsAddRecentlyDeallocated @ 0x1C01260F4 (NtfsAddRecentlyDeallocated.c)
 *     NtfsScanBitmapRange @ 0x1C01F6D20 (NtfsScanBitmapRange.c)
 */

bool __fastcall NtfsFindFreeBitmapRun(
        __int64 a1,
        _QWORD *a2,
        __int64 a3,
        __int64 a4,
        signed __int64 a5,
        char a6,
        char a7,
        char a8,
        __int64 a9,
        __int64 a10)
{
  __int64 v10; // r14
  __int64 v11; // r10
  char v13; // bl
  signed __int64 v14; // rcx
  PVOID v15; // r9
  signed __int64 v16; // rdx
  signed __int64 v17; // r11
  signed __int64 v18; // rsi
  char v19; // di
  __int16 v20; // r15
  _QWORD *v21; // r12
  signed __int64 v22; // r10
  signed __int64 v23; // r14
  ULONG v24; // r15d
  ULONG v25; // edx
  LONGLONG v26; // rdi
  ULONG SizeOfBitMap; // edx
  ULONG v28; // r12d
  ULONG ClearBits; // r14d
  LONGLONG v30; // rcx
  signed __int64 v31; // r12
  ULONG NextForwardRunClear; // eax
  ULONG v33; // ecx
  ULONG ClearRuns; // eax
  _QWORD *v35; // r15
  ULONG v36; // r8d
  ULONG StartingIndex; // ecx
  __int64 NumberOfBits; // rdx
  _QWORD *v39; // r9
  unsigned int v40; // eax
  _RTL_BITMAP_RUN *p_RunArray; // r9
  unsigned int v42; // ecx
  signed __int64 v43; // rcx
  signed __int64 v44; // r8
  __int64 v45; // rcx
  signed __int64 v46; // rdx
  __int64 v48; // rdx
  char v49; // [rsp+40h] [rbp-148h]
  char v50; // [rsp+41h] [rbp-147h]
  _RTL_BITMAP BitMapHeader; // [rsp+48h] [rbp-140h] BYREF
  PVOID Bcb; // [rsp+58h] [rbp-130h] BYREF
  __int16 v53; // [rsp+60h] [rbp-128h]
  ULONG v54; // [rsp+64h] [rbp-124h]
  ULONG StartingRunIndex; // [rsp+68h] [rbp-120h] BYREF
  unsigned int v56; // [rsp+6Ch] [rbp-11Ch]
  int v57[2]; // [rsp+70h] [rbp-118h] BYREF
  LONGLONG v58; // [rsp+78h] [rbp-110h]
  __int64 v59; // [rsp+80h] [rbp-108h]
  int v60[2]; // [rsp+88h] [rbp-100h]
  ULONG NumberToFind[2]; // [rsp+90h] [rbp-F8h]
  __int64 v62; // [rsp+98h] [rbp-F0h]
  _QWORD *v63; // [rsp+A0h] [rbp-E8h]
  signed __int64 v64; // [rsp+A8h] [rbp-E0h]
  __int64 v65; // [rsp+B0h] [rbp-D8h]
  signed __int64 v66; // [rsp+B8h] [rbp-D0h]
  _RTL_BITMAP_RUN RunArray; // [rsp+C0h] [rbp-C8h] BYREF
  char v68; // [rsp+C8h] [rbp-C0h] BYREF

  v10 = a4;
  *(_QWORD *)NumberToFind = a4;
  v11 = a3;
  v62 = a3;
  *(_QWORD *)v60 = a1;
  v59 = a9;
  v65 = a10;
  BitMapHeader = 0LL;
  v13 = 0;
  *(_QWORD *)v57 = 0LL;
  v14 = a2[37];
  StartingRunIndex = 0;
  v15 = 0LL;
  Bcb = 0LL;
  v16 = a2[677];
  if ( v16 >= v14 )
    v16 = v14 - 1;
  v66 = v16;
  v17 = a5;
  v18 = a5;
  v19 = 0;
  v49 = 0;
  if ( a5 == -1 || a5 > v16 )
  {
    v17 = 0LL;
    a5 = 0LL;
    v18 = 0LL;
  }
  v20 = 1;
LABEL_6:
  v53 = v20;
  if ( (unsigned __int16)v20 <= 2u )
  {
    v21 = *(_QWORD **)(v11 + 72);
    while ( 1 )
    {
      v63 = v21;
      if ( v21 == (_QWORD *)(v11 + 72) )
      {
        ++v20;
        goto LABEL_6;
      }
      if ( !v21[4] )
        goto LABEL_109;
      v22 = v21[2];
      if ( v16 < v22 || v20 == 1 && v18 > v21[3] || v20 == 2 && v17 <= v22 )
        goto LABEL_108;
      if ( v21[3] + 1LL <= v16 + 1 )
        v16 = v21[3];
      v23 = v16 + 1;
      v64 = v16 + 1;
      if ( v20 == 2 )
      {
        if ( v23 >= v17 + 1 )
          v23 = v17;
        v64 = v23;
      }
      if ( v18 < v22 || v20 == 2 )
        v18 = v22;
      if ( *(__int64 *)NumberToFind > 0xFFFFFFFFLL )
      {
        v24 = -1;
        v54 = -1;
        v25 = -1;
        v56 = -1;
      }
      else
      {
        v24 = NumberToFind[0];
        v54 = NumberToFind[0];
        v25 = NumberToFind[0];
        v56 = NumberToFind[0];
      }
      if ( v23 - v18 < v25 )
        v56 = v23 - v18;
      while ( 1 )
      {
        while ( 1 )
        {
          if ( v18 >= v23 )
            goto LABEL_48;
          v50 = 0;
          NtfsMapOrPinPageInBitmap(
            *(__int64 *)v60,
            (__int64)a2,
            v18,
            (signed __int64 *)v57,
            &BitMapHeader,
            (__int64)&Bcb,
            0);
          v26 = *(_QWORD *)v57;
          NtfsAddRecentlyDeallocated(*(__int64 *)v60, (__int64)a2, *(LONGLONG *)v57, &BitMapHeader);
          if ( v26 < v21[2] )
          {
            v42 = *((_DWORD *)v21 + 4) - v26;
            BitMapHeader.Buffer = (PULONG)((char *)BitMapHeader.Buffer + ((unsigned __int64)v42 >> 3));
            SizeOfBitMap = BitMapHeader.SizeOfBitMap - v42;
            BitMapHeader.SizeOfBitMap -= v42;
            v26 = v21[2];
            *(_QWORD *)v57 = v26;
            v18 = v26;
            v58 = v26;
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
          v43 = a2[186];
          if ( v43 > v26 )
          {
LABEL_72:
            v44 = a2[187];
            if ( v44 < v26 + SizeOfBitMap )
            {
              if ( v18 < v43 )
              {
                SizeOfBitMap = v43 - v26;
                BitMapHeader.SizeOfBitMap = v43 - v26;
                v50 = 1;
                goto LABEL_29;
              }
LABEL_80:
              BitMapHeader.Buffer = (PULONG)((char *)BitMapHeader.Buffer
                                           + ((unsigned __int64)(unsigned int)(v44 - v26) >> 3));
              SizeOfBitMap -= v44 - v26;
              BitMapHeader.SizeOfBitMap = SizeOfBitMap;
              *(_QWORD *)v57 = v44;
              v58 = v44;
              v18 = v44;
              v26 = v44;
              goto LABEL_29;
            }
            if ( v43 > v26 && v43 < v26 + SizeOfBitMap )
            {
              SizeOfBitMap = v43 - v26;
              BitMapHeader.SizeOfBitMap = v43 - v26;
              goto LABEL_29;
            }
            goto LABEL_78;
          }
          if ( a2[187] < v26 + SizeOfBitMap )
            break;
          v15 = Bcb;
          if ( Bcb )
          {
            CcUnpinData(Bcb);
            v15 = 0LL;
            Bcb = 0LL;
          }
          v18 = (v26 + 0x8000) & 0xFFFFFFFFFFFF8000uLL;
          v58 = v18;
          v19 = v49;
        }
        if ( v43 > v26 )
          goto LABEL_72;
LABEL_78:
        v44 = a2[187];
        if ( v44 > v26 && v44 < v26 + SizeOfBitMap )
          goto LABEL_80;
LABEL_29:
        if ( v26 + SizeOfBitMap > v23 )
          BitMapHeader.SizeOfBitMap = v23 - v26;
        v28 = v18 - v26;
        if ( !a6
          || v18 != a5
          || (ClearBits = RtlFindClearBits(&BitMapHeader, 1u, v28), StartingRunIndex = ClearBits, ClearBits != v28)
          && ClearBits != -1 )
        {
          ClearBits = RtlFindClearBits(&BitMapHeader, v24, v28);
        }
        if ( ClearBits != -1 )
        {
          v30 = v26 + ClearBits;
          *(_QWORD *)v59 = v30;
          if ( a6 && v30 == a5 )
          {
            v24 = 0;
            v54 = 0;
            v31 = v64;
            while ( 1 )
            {
              NextForwardRunClear = RtlFindNextForwardRunClear(&BitMapHeader, ClearBits, &StartingRunIndex);
              if ( !NextForwardRunClear || ClearBits != StartingRunIndex )
                break;
              v33 = NextForwardRunClear;
              if ( v24 + NextForwardRunClear >= v56 )
                v33 = v56 - v24;
              v24 += v33;
              v54 = v24;
              if ( !a7 )
              {
                v45 = *(_QWORD *)v59;
                v46 = a2[186];
                if ( *(_QWORD *)v59 < v46 && v45 + v24 >= v46 )
                {
                  v24 = v46 - v45;
                  v54 = v46 - v45;
                  break;
                }
              }
              if ( v24 == v56
                || v50
                || StartingRunIndex + NextForwardRunClear != BitMapHeader.SizeOfBitMap
                || v26 + BitMapHeader.SizeOfBitMap >= v31 )
              {
                break;
              }
              v18 = (v26 + 0x8000) & 0xFFFFFFFFFFFF8000uLL;
              v58 = v18;
              if ( Bcb )
              {
                CcUnpinData(Bcb);
                Bcb = 0LL;
              }
              NtfsMapOrPinPageInBitmap(
                *(__int64 *)v60,
                (__int64)a2,
                (v26 + 0x8000) & 0xFFFFFFFFFFFF8000uLL,
                (signed __int64 *)v57,
                &BitMapHeader,
                (__int64)&Bcb,
                0);
              v26 = *(_QWORD *)v57;
              NtfsAddRecentlyDeallocated(*(__int64 *)v60, (__int64)a2, *(LONGLONG *)v57, &BitMapHeader);
              ClearBits = 0;
              if ( v18 >= v31 )
              {
                BitMapHeader.SizeOfBitMap = 0;
                break;
              }
              if ( v26 + BitMapHeader.SizeOfBitMap > v31 )
                BitMapHeader.SizeOfBitMap = v31 - v26;
            }
          }
          *(_QWORD *)v65 = v24;
          if ( BitMapHeader.SizeOfBitMap )
          {
            ClearRuns = RtlFindClearRuns(&BitMapHeader, &RunArray, 0x10u, 1u);
            if ( ClearRuns )
              NtfsAddCachedRunMult(v60[0], (int)a2, v26, (__int64)&RunArray, ClearRuns);
          }
          v19 = 1;
          v49 = 1;
          v15 = Bcb;
          v21 = v63;
LABEL_48:
          v35 = (_QWORD *)v59;
          v10 = *(_QWORD *)NumberToFind;
          goto LABEL_94;
        }
        v36 = RtlFindClearRuns(&BitMapHeader, &RunArray, 0x10u, 1u);
        if ( v36 )
          break;
        v15 = Bcb;
        if ( Bcb )
        {
          CcUnpinData(Bcb);
          v15 = 0LL;
          Bcb = 0LL;
        }
        if ( v50 )
          v18 = a2[187];
        else
          v18 = (v26 + 0x8000) & 0xFFFFFFFFFFFF8000uLL;
        v58 = v18;
        v23 = v64;
        v19 = v49;
        v21 = v63;
      }
      StartingIndex = RunArray.StartingIndex;
      v35 = (_QWORD *)v59;
      *(_QWORD *)v59 = v26 + RunArray.StartingIndex;
      NumberOfBits = RunArray.NumberOfBits;
      v39 = (_QWORD *)v65;
      *(_QWORD *)v65 = RunArray.NumberOfBits;
      v10 = *(_QWORD *)NumberToFind;
      if ( NumberOfBits > *(__int64 *)NumberToFind )
      {
        RunArray.StartingIndex = NumberToFind[0] + StartingIndex;
        RunArray.NumberOfBits = NumberOfBits - NumberToFind[0];
        *v39 = *(_QWORD *)NumberToFind;
        v40 = 0;
        p_RunArray = &RunArray;
      }
      else
      {
        v40 = 1;
        p_RunArray = (_RTL_BITMAP_RUN *)&v68;
      }
      if ( v36 > v40 )
        NtfsAddCachedRunMult(v60[0], (int)a2, v26, (__int64)p_RunArray, v36 - v40);
      v19 = 1;
      v49 = 1;
      v15 = Bcb;
      v21 = v63;
LABEL_94:
      if ( v15 )
      {
        CcUnpinData(v15);
        v15 = 0LL;
        Bcb = 0LL;
      }
      if ( v19 )
      {
        if ( *v35 >= a2[186] )
          return *v35 < a2[187];
        return v13;
      }
      v20 = v53;
      v16 = v66;
LABEL_108:
      v11 = v62;
LABEL_109:
      v21 = (_QWORD *)*v21;
      v17 = a5;
    }
  }
  v48 = v65;
  *(_QWORD *)v65 = 0LL;
  if ( a8 )
    return (unsigned __int8)NtfsScanBitmapRange(v60[0], (int)a2, a2[186], v10, v59, v48) != 0;
  return v13;
}
