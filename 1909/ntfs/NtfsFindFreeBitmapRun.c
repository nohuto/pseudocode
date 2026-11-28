/*
 * XREFs of NtfsFindFreeBitmapRun @ 0x1C013CE0C
 * Callers:
 *     NtfsAllocateClustersPriv @ 0x1C00EDFE0 (NtfsAllocateClustersPriv.c)
 *     NtfsInitializeMftZone @ 0x1C013CABC (NtfsInitializeMftZone.c)
 * Callees:
 *     __security_check_cookie @ 0x1C002F1B0 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsMapOrPinPageInBitmap @ 0x1C00BF1BC (NtfsMapOrPinPageInBitmap.c)
 *     NtfsAddRecentlyDeallocated @ 0x1C00EDE2C (NtfsAddRecentlyDeallocated.c)
 *     NtfsAddCachedRunMult @ 0x1C013D7E8 (NtfsAddCachedRunMult.c)
 *     NtfsScanBitmapRange @ 0x1C01CE6E0 (NtfsScanBitmapRange.c)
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
  unsigned int v36; // ecx
  signed __int64 v37; // rcx
  signed __int64 v38; // r8
  __int64 v39; // rcx
  signed __int64 v40; // rdx
  ULONG v41; // r8d
  ULONG StartingIndex; // ecx
  __int64 NumberOfBits; // rdx
  _QWORD *v44; // r9
  unsigned int v45; // eax
  _RTL_BITMAP_RUN *p_RunArray; // r9
  __int64 v48; // rdx
  char v49; // [rsp+40h] [rbp-158h]
  char v50; // [rsp+41h] [rbp-157h]
  _RTL_BITMAP BitMapHeader; // [rsp+48h] [rbp-150h] BYREF
  char v52; // [rsp+58h] [rbp-140h]
  PVOID Bcb; // [rsp+60h] [rbp-138h] BYREF
  __int16 v54; // [rsp+68h] [rbp-130h]
  ULONG v55; // [rsp+6Ch] [rbp-12Ch]
  unsigned int v56; // [rsp+70h] [rbp-128h]
  int v57[2]; // [rsp+78h] [rbp-120h] BYREF
  LONGLONG v58; // [rsp+80h] [rbp-118h]
  __int64 v59; // [rsp+88h] [rbp-110h]
  int v60[2]; // [rsp+90h] [rbp-108h]
  ULONG StartingRunIndex; // [rsp+98h] [rbp-100h] BYREF
  ULONG NumberToFind[2]; // [rsp+A0h] [rbp-F8h]
  __int64 v63; // [rsp+A8h] [rbp-F0h]
  _QWORD *v64; // [rsp+B0h] [rbp-E8h]
  signed __int64 v65; // [rsp+B8h] [rbp-E0h]
  __int64 v66; // [rsp+C0h] [rbp-D8h]
  signed __int64 v67; // [rsp+C8h] [rbp-D0h]
  _RTL_BITMAP_RUN RunArray; // [rsp+D0h] [rbp-C8h] BYREF
  char v69; // [rsp+D8h] [rbp-C0h] BYREF

  v10 = a4;
  *(_QWORD *)NumberToFind = a4;
  v11 = a3;
  v63 = a3;
  *(_QWORD *)v60 = a1;
  v59 = a9;
  v66 = a10;
  *(_QWORD *)&BitMapHeader.SizeOfBitMap = 0LL;
  BitMapHeader.Buffer = 0LL;
  v13 = 0;
  v14 = a2[37];
  v15 = 0LL;
  Bcb = 0LL;
  v16 = a2[668];
  if ( v16 >= v14 )
    v16 = v14 - 1;
  v67 = v16;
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
  v54 = 1;
LABEL_6:
  if ( (unsigned __int16)v20 <= 2u )
  {
    v21 = *(_QWORD **)(v11 + 72);
    while ( 1 )
    {
      v64 = v21;
      if ( v21 == (_QWORD *)(v11 + 72) )
      {
        v54 = ++v20;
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
      v65 = v16 + 1;
      if ( v20 == 2 )
      {
        if ( v23 >= v17 + 1 )
          v23 = v17;
        v65 = v23;
      }
      if ( v18 < v22 || v20 == 2 )
        v18 = v22;
      if ( *(__int64 *)NumberToFind > 0xFFFFFFFFLL )
      {
        v24 = -1;
        v55 = -1;
        v25 = -1;
        v56 = -1;
      }
      else
      {
        v24 = NumberToFind[0];
        v55 = NumberToFind[0];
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
            v36 = *((_DWORD *)v21 + 4) - v26;
            BitMapHeader.Buffer = (PULONG)((char *)BitMapHeader.Buffer + ((unsigned __int64)v36 >> 3));
            SizeOfBitMap = BitMapHeader.SizeOfBitMap - v36;
            BitMapHeader.SizeOfBitMap -= v36;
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
          v37 = a2[185];
          if ( v37 > v26 )
          {
LABEL_68:
            v38 = a2[186];
            if ( v38 < v26 + SizeOfBitMap )
            {
              if ( v18 < v37 )
              {
                SizeOfBitMap = v37 - v26;
                BitMapHeader.SizeOfBitMap = v37 - v26;
                v50 = 1;
                goto LABEL_29;
              }
LABEL_76:
              BitMapHeader.Buffer = (PULONG)((char *)BitMapHeader.Buffer
                                           + ((unsigned __int64)(unsigned int)(v38 - v26) >> 3));
              SizeOfBitMap -= v38 - v26;
              BitMapHeader.SizeOfBitMap = SizeOfBitMap;
              *(_QWORD *)v57 = v38;
              v58 = v38;
              v18 = v38;
              v26 = v38;
              goto LABEL_29;
            }
            if ( v37 > v26 && v37 < v26 + SizeOfBitMap )
            {
              SizeOfBitMap = v37 - v26;
              BitMapHeader.SizeOfBitMap = v37 - v26;
              goto LABEL_29;
            }
            goto LABEL_74;
          }
          if ( a2[186] < v26 + SizeOfBitMap )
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
        if ( v37 > v26 )
          goto LABEL_68;
LABEL_74:
        v38 = a2[186];
        if ( v38 > v26 && v38 < v26 + SizeOfBitMap )
          goto LABEL_76;
LABEL_29:
        if ( v26 + SizeOfBitMap > v23 )
          BitMapHeader.SizeOfBitMap = v23 - v26;
        v28 = v18 - v26;
        if ( v18 != a5
          || !a6
          || (ClearBits = RtlFindClearBits(&BitMapHeader, 1u, v28), StartingRunIndex = ClearBits, ClearBits != v28)
          && ClearBits != -1 )
        {
          ClearBits = RtlFindClearBits(&BitMapHeader, v24, v28);
        }
        if ( ClearBits != -1 )
        {
          v30 = v26 + ClearBits;
          *(_QWORD *)v59 = v30;
          if ( v30 == a5 && a6 )
          {
            v24 = 0;
            v55 = 0;
            v31 = v65;
            while ( 1 )
            {
              NextForwardRunClear = RtlFindNextForwardRunClear(&BitMapHeader, ClearBits, &StartingRunIndex);
              if ( !NextForwardRunClear || ClearBits != StartingRunIndex )
                break;
              v33 = NextForwardRunClear;
              if ( v24 + NextForwardRunClear >= v56 )
                v33 = v56 - v24;
              v24 += v33;
              v55 = v24;
              if ( !a7 )
              {
                v39 = *(_QWORD *)v59;
                v40 = a2[185];
                if ( *(_QWORD *)v59 < v40 && v39 + v24 >= v40 )
                {
                  v24 = v40 - v39;
                  v55 = v40 - v39;
                  break;
                }
              }
              if ( v24 == v56
                || v50
                || NextForwardRunClear + StartingRunIndex != BitMapHeader.SizeOfBitMap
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
          *(_QWORD *)v66 = v24;
          if ( BitMapHeader.SizeOfBitMap )
          {
            ClearRuns = RtlFindClearRuns(&BitMapHeader, &RunArray, 0x10u, 1u);
            if ( ClearRuns )
              NtfsAddCachedRunMult(v60[0], (_DWORD)a2, v26, (unsigned int)&RunArray, ClearRuns);
          }
          v19 = 1;
          v49 = 1;
          v52 = 1;
          v15 = Bcb;
          v21 = v64;
LABEL_48:
          v35 = (_QWORD *)v59;
          v10 = *(_QWORD *)NumberToFind;
          goto LABEL_94;
        }
        v41 = RtlFindClearRuns(&BitMapHeader, &RunArray, 0x10u, 1u);
        if ( v41 )
          break;
        v15 = Bcb;
        if ( Bcb )
        {
          CcUnpinData(Bcb);
          v15 = 0LL;
          Bcb = 0LL;
        }
        if ( v50 )
          v18 = a2[186];
        else
          v18 = (v26 + 0x8000) & 0xFFFFFFFFFFFF8000uLL;
        v58 = v18;
        v23 = v65;
        v19 = v49;
        v21 = v64;
      }
      StartingIndex = RunArray.StartingIndex;
      v35 = (_QWORD *)v59;
      *(_QWORD *)v59 = v26 + RunArray.StartingIndex;
      NumberOfBits = RunArray.NumberOfBits;
      v44 = (_QWORD *)v66;
      *(_QWORD *)v66 = RunArray.NumberOfBits;
      v10 = *(_QWORD *)NumberToFind;
      if ( NumberOfBits <= *(__int64 *)NumberToFind )
      {
        v45 = 1;
        p_RunArray = (_RTL_BITMAP_RUN *)&v69;
      }
      else
      {
        RunArray.StartingIndex = NumberToFind[0] + StartingIndex;
        RunArray.NumberOfBits = NumberOfBits - NumberToFind[0];
        *v44 = *(_QWORD *)NumberToFind;
        v45 = 0;
        p_RunArray = &RunArray;
      }
      if ( v41 > v45 )
        NtfsAddCachedRunMult(v60[0], (_DWORD)a2, v26, (_DWORD)p_RunArray, v41 - v45);
      v19 = 1;
      v49 = 1;
      v52 = 1;
      v15 = Bcb;
      v21 = v64;
LABEL_94:
      if ( v15 )
      {
        CcUnpinData(v15);
        v15 = 0LL;
        Bcb = 0LL;
      }
      if ( v19 )
      {
        if ( *v35 >= a2[185] )
          return *v35 < a2[186];
        return v13;
      }
      v20 = v54;
      v16 = v67;
LABEL_108:
      v11 = v63;
LABEL_109:
      v21 = (_QWORD *)*v21;
      v17 = a5;
    }
  }
  v48 = v66;
  *(_QWORD *)v66 = 0LL;
  if ( a8 )
    return (unsigned __int8)NtfsScanBitmapRange(v60[0], (int)a2, a2[185], v10, v59, v48) != 0;
  return v13;
}
