/*
 * XREFs of NtfsAllocateBitmapRun @ 0x1C0148338
 * Callers:
 *     NtfsAllocateClustersPriv @ 0x1C0127C10 (NtfsAllocateClustersPriv.c)
 *     NtfsPreAllocateClusters @ 0x1C0129980 (NtfsPreAllocateClusters.c)
 *     NtfsAddBadCluster @ 0x1C01F5090 (NtfsAddBadCluster.c)
 *     NtfsRepairVolumeBitmap @ 0x1C024C9A0 (NtfsRepairVolumeBitmap.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C001389C (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0018BA0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRemoveCachedRunInTier @ 0x1C0021A80 (NtfsRemoveCachedRunInTier.c)
 *     WPP_SF_qqqi @ 0x1C0042E24 (WPP_SF_qqqi.c)
 *     WPP_SF_qqDD @ 0x1C0043E78 (WPP_SF_qqDD.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004FAB0 (NtfsAttachRepairInfoPriv.c)
 *     NtfsWriteLog @ 0x1C0135570 (NtfsWriteLog.c)
 *     NtfsPinStream @ 0x1C0148A7C (NtfsPinStream.c)
 *     NtfsReinitializeCachedRunsInTier @ 0x1C018F8E4 (NtfsReinitializeCachedRunsInTier.c)
 *     NtfsAttachCorruptionSimple @ 0x1C01FCA94 (NtfsAttachCorruptionSimple.c)
 */

void __fastcall NtfsAllocateBitmapRun(__int64 a1, __int64 a2, __int64 a3, __int64 a4, char a5)
{
  __int64 v5; // rdi
  __int64 v6; // r15
  PVOID v9; // rcx
  signed __int64 v10; // rdi
  int v11; // r12d
  ULONG v12; // r14d
  __int64 v13; // r13
  __int64 v14; // rdi
  __int64 v15; // r8
  signed __int64 v16; // rcx
  signed __int64 v17; // rax
  unsigned __int64 v18; // r9
  _QWORD *i; // r14
  char v20; // r12
  _QWORD *j; // r11
  _QWORD *v22; // r14
  signed __int64 v23; // r13
  bool v24; // dl
  __int64 v25; // rcx
  _QWORD *v26; // rax
  __int64 v27; // r9
  signed __int64 v28; // r10
  __int64 *v29; // r13
  __int64 *v30; // r12
  char v31; // di
  __int64 v32; // r10
  __int64 *v33; // rax
  __int64 v34; // r9
  __int64 v35; // rcx
  __int64 v36; // r10
  ULONG v37; // r13d
  ULONG v38; // edi
  int v39; // [rsp+28h] [rbp-110h]
  __int64 v40; // [rsp+28h] [rbp-110h]
  __int64 v41; // [rsp+30h] [rbp-108h]
  ULONG NumberToSet; // [rsp+78h] [rbp-C0h]
  unsigned __int64 v43; // [rsp+80h] [rbp-B8h]
  PVOID Bcb; // [rsp+88h] [rbp-B0h] BYREF
  __int64 v45; // [rsp+90h] [rbp-A8h]
  __int64 v46; // [rsp+98h] [rbp-A0h] BYREF
  __int64 *v47; // [rsp+A0h] [rbp-98h]
  _QWORD *v48; // [rsp+A8h] [rbp-90h]
  _RTL_BITMAP BitMapHeader; // [rsp+B0h] [rbp-88h] BYREF
  PULONG BitMapBuffer; // [rsp+C0h] [rbp-78h] BYREF
  __int64 v51; // [rsp+C8h] [rbp-70h]
  __int64 v52; // [rsp+D0h] [rbp-68h]
  __int64 v53; // [rsp+D8h] [rbp-60h]
  __int64 v54; // [rsp+E0h] [rbp-58h]
  __int64 v55; // [rsp+E8h] [rbp-50h]
  __int64 v56; // [rsp+F0h] [rbp-48h]
  __int64 v57; // [rsp+F8h] [rbp-40h]
  ULONG StartingIndex; // [rsp+140h] [rbp+8h]
  __int64 v59; // [rsp+150h] [rbp+18h]
  __int64 Length; // [rsp+158h] [rbp+20h]
  char v61; // [rsp+160h] [rbp+28h]

  Length = a4;
  v59 = a3;
  v5 = a4;
  v6 = a3;
  BitMapHeader = 0LL;
  v46 = 0LL;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x4000000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0) )
  {
    WPP_SF_qqqi(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      0x1Du,
      (__int64)&WPP_c6fd567ff79437a45c7e0e2fad489ccb_Traceguids,
      a1,
      a2,
      a3,
      a4);
  }
  v9 = 0LL;
  Bcb = 0LL;
  v61 = a5 & 1;
  *(_DWORD *)(a1 + 4) |= 0x1000u;
  while ( v5 > 0 )
  {
    BitMapBuffer = 0LL;
    v10 = v6 & 0xFFFFFFFFFFFF8000uLL;
    v11 = v6 & 0xFFFF8000;
    if ( (__int64)(*(_QWORD *)(a2 + 296) - (v6 & 0xFFFFFFFFFFFF8000uLL)) < 0x8000 )
      v12 = *(_DWORD *)(a2 + 296) - v10;
    else
      v12 = 0x8000;
    v13 = v10 >> 3;
    NtfsPinStream(a1, *(_QWORD *)(a2 + 72), v10 >> 3, (v12 + 7) >> 3, &Bcb, &BitMapBuffer);
    RtlInitializeBitMap(&BitMapHeader, BitMapBuffer, v12);
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x4000000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0) )
    {
      v39 = v6 & 0xFFFF8000;
      WPP_SF_qqqi(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0x1Eu,
        (__int64)&WPP_c6fd567ff79437a45c7e0e2fad489ccb_Traceguids,
        a1,
        &BitMapHeader);
    }
    StartingIndex = v6 - v11;
    LODWORD(v45) = v6 - v11;
    v14 = (unsigned int)(BitMapHeader.SizeOfBitMap - (v6 - v11));
    if ( Length <= v14 )
      LODWORD(v14) = Length;
    NumberToSet = v14;
    if ( !RtlAreBitsClear(&BitMapHeader, v6 - v11, v14) )
    {
      if ( v61 )
      {
        if ( *(_QWORD *)(a2 + 536) )
          NtfsReinitializeCachedRunsInTier();
        if ( *(_QWORD *)(a2 + 528) )
          NtfsReinitializeCachedRunsInTier();
        NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 267217LL);
      }
      v55 = 0xCD000413D5LL;
      NtfsAttachCorruptionSimple(a1, 2, 2, 267221, 0, v39);
      NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0xCD000413D5LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225522LL, 267221LL);
      NtfsRaiseStatusInternal(a1, -1073741774, 0, 0, 267221LL);
    }
    LODWORD(v46) = v6 - v11;
    HIDWORD(v46) = v14;
    NtfsWriteLog(a1, *(_QWORD *)(a2 + 72), Bcb, 21, &v46, 8, 22, &v46, 8, v13, 0, 0, BitMapHeader.SizeOfBitMap >> 3);
    v54 = (unsigned int)v14;
    *(_QWORD *)(a2 + 304) -= (unsigned int)v14;
    v16 = *(_QWORD *)(a2 + 304);
    v17 = *(_QWORD *)(a2 + 8328);
    if ( v17 > v16 )
    {
      _InterlockedCompareExchange64((volatile signed __int64 *)(a2 + 8328), v16, v17);
      v6 = v59;
      StartingIndex = v45;
      NumberToSet = v14;
    }
    v48 = 0LL;
    v53 = 0LL;
    v18 = (unsigned int)v14 * (unsigned __int64)*(unsigned int *)(a2 + 356);
    v43 = v18;
    v47 = 0LL;
    v51 = 0LL;
    v52 = 0LL;
    if ( (_DWORD)v14 )
    {
      for ( i = *(_QWORD **)(a2 + 512); i != (_QWORD *)(a2 + 512); i = (_QWORD *)*i )
      {
        v29 = i - 1;
        v30 = 0LL;
        v47 = 0LL;
        do
        {
          v45 = v6 + v54 - 1;
          v31 = 0;
          v56 = 0LL;
          v15 = -1LL;
          v51 = -1LL;
          v32 = 0LL;
          v52 = 0LL;
          if ( i != (_QWORD *)8 && v29[4] )
          {
            v33 = v30;
            if ( !v30 )
              v33 = v29 + 9;
            while ( 1 )
            {
              v33 = (__int64 *)*v33;
              if ( v33 == v29 + 9 )
                break;
              if ( v33[4] )
              {
                v34 = v33[2];
                if ( v6 + v54 > v34 )
                {
                  v35 = v33[3];
                  if ( v6 <= v35 )
                  {
                    if ( (__int64 *)*v33 != v29 + 9 && v45 > v35 )
                      v31 = 1;
                    v15 = v33[2];
                    if ( v6 >= v34 )
                      v15 = v6;
                    v51 = v15;
                    v36 = v35;
                    if ( v45 <= v35 )
                      v36 = v45;
                    v32 = v36 - v15 + 1;
                    v52 = v32;
                    v47 = v33;
                    v30 = v33;
                    break;
                  }
                }
              }
            }
          }
          if ( v15 == -1 )
            break;
          NtfsRemoveCachedRunInTier(a1, v29, v15, v32);
        }
        while ( v31 );
      }
      v18 = v43;
    }
    v20 = 0;
    for ( j = *(_QWORD **)(a2 + 512); j != (_QWORD *)(a2 + 512); j = (_QWORD *)*j )
    {
      v15 = (__int64)(j - 1);
      v22 = 0LL;
      v48 = 0LL;
      do
      {
        v23 = v18 + v6 - 1;
        v24 = 0;
        v57 = 0LL;
        v25 = -1LL;
        v53 = -1LL;
        if ( j != (_QWORD *)8 && *(_QWORD *)(v15 + 32) && v18 )
        {
          v26 = v22;
          if ( !v22 )
            v26 = (_QWORD *)(v15 + 72);
          while ( 1 )
          {
            v26 = (_QWORD *)*v26;
            if ( v26 == (_QWORD *)(v15 + 72) )
              break;
            if ( v26[4] )
            {
              v27 = v26[2];
              if ( v23 >= v27 )
              {
                v28 = v26[3];
                if ( v6 <= v28 )
                {
                  if ( *v26 != v15 + 72 )
                    v24 = v23 > v28;
                  v25 = v26[2];
                  if ( v6 >= v27 )
                    v25 = v6;
                  v53 = v25;
                  v48 = v26;
                  v22 = v26;
                  break;
                }
              }
            }
          }
          v18 = v43;
        }
        if ( v25 == -1 )
          break;
        v20 |= *(unsigned __int16 *)(v15 + 148) + *(unsigned __int16 *)(v15 + 152) - *(unsigned __int16 *)(v15 + 150) > 0;
      }
      while ( v24 );
    }
    if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x4000000) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 41) < 4u
      || a1 && (*(_DWORD *)(a1 + 16) & 0x100000) != 0 )
    {
      v37 = StartingIndex;
      v38 = NumberToSet;
    }
    else
    {
      v38 = NumberToSet;
      LODWORD(v41) = NumberToSet;
      v37 = StartingIndex;
      LODWORD(v40) = StartingIndex;
      WPP_SF_qqDD(*((_QWORD *)WPP_GLOBAL_Control + 3), 0x1Fu, v15, a1, &BitMapHeader, v40, v41);
    }
    RtlSetBits(&BitMapHeader, v37, v38);
    v9 = Bcb;
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      v9 = 0LL;
      Bcb = 0LL;
    }
    v5 = Length - v54;
    Length -= v54;
    v6 += v54;
    v59 = v6;
  }
  if ( v9 )
    CcUnpinData(v9);
}
