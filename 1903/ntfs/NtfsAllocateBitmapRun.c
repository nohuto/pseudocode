/*
 * XREFs of NtfsAllocateBitmapRun @ 0x1C00C02FC
 * Callers:
 *     NtfsPreAllocateClusters @ 0x1C00B8DB4 (NtfsPreAllocateClusters.c)
 *     NtfsAllocateClustersPriv @ 0x1C00BC01C (NtfsAllocateClustersPriv.c)
 *     NtfsAddBadCluster @ 0x1C01CDA14 (NtfsAddBadCluster.c)
 *     NtfsRepairVolumeBitmap @ 0x1C02242F4 (NtfsRepairVolumeBitmap.c)
 * Callees:
 *     NtfsRemoveCachedRunInTier @ 0x1C000561C (NtfsRemoveCachedRunInTier.c)
 *     NtfsRaiseStatusInternal @ 0x1C0024304 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F740 (NtfsStatusTraceAndDebugInternal.c)
 *     WPP_SF_qqqi @ 0x1C0040ED8 (WPP_SF_qqqi.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004C000 (NtfsAttachRepairInfoPriv.c)
 *     NtfsPinStream @ 0x1C00BFE54 (NtfsPinStream.c)
 *     NtfsRestartSetBitsInBitMap @ 0x1C00C1BB0 (NtfsRestartSetBitsInBitMap.c)
 *     NtfsWriteLog @ 0x1C00EA410 (NtfsWriteLog.c)
 *     NtfsReinitializeCachedRunsInTier @ 0x1C0148FF0 (NtfsReinitializeCachedRunsInTier.c)
 *     NtfsAttachCorruptionSimple @ 0x1C01D4BE8 (NtfsAttachCorruptionSimple.c)
 */

void __fastcall NtfsAllocateBitmapRun(__int64 a1, __int64 a2, __int64 a3, __int64 a4, char a5)
{
  __int64 v5; // rdi
  __int64 v6; // r14
  PVOID v9; // rcx
  signed __int64 v10; // rdi
  int v11; // r12d
  ULONG v12; // r15d
  __int64 v13; // r13
  __int64 v14; // rdi
  __int64 v15; // rdx
  signed __int64 v16; // rcx
  signed __int64 v17; // rax
  unsigned __int64 v18; // r9
  _QWORD *v19; // r15
  char v20; // r12
  _QWORD *i; // r10
  _QWORD *v22; // r8
  _QWORD *v23; // r15
  signed __int64 v24; // r13
  bool v25; // dl
  __int64 v26; // rcx
  _QWORD *v27; // rax
  __int64 v28; // r9
  __int64 v29; // r11
  __int64 *v30; // r13
  __int64 *v31; // r12
  bool v32; // di
  __int64 v33; // r8
  __int64 v34; // r10
  __int64 *v35; // rax
  __int64 v36; // r9
  __int64 v37; // rcx
  __int64 v38; // r10
  int v39; // [rsp+28h] [rbp-120h]
  unsigned int v40; // [rsp+78h] [rbp-D0h]
  __int64 v41; // [rsp+78h] [rbp-D0h]
  __int64 v42; // [rsp+78h] [rbp-D0h]
  unsigned __int64 v43; // [rsp+80h] [rbp-C8h]
  PVOID Bcb; // [rsp+88h] [rbp-C0h] BYREF
  __int64 v45; // [rsp+90h] [rbp-B8h] BYREF
  __int64 v46; // [rsp+98h] [rbp-B0h]
  _RTL_BITMAP BitMapHeader; // [rsp+A0h] [rbp-A8h] BYREF
  __int64 *v48; // [rsp+B0h] [rbp-98h]
  _QWORD *v49; // [rsp+B8h] [rbp-90h]
  __int64 v50; // [rsp+C0h] [rbp-88h]
  PULONG BitMapBuffer; // [rsp+C8h] [rbp-80h] BYREF
  __int64 v52; // [rsp+D0h] [rbp-78h]
  __int64 v53; // [rsp+D8h] [rbp-70h]
  __int64 v54; // [rsp+E0h] [rbp-68h]
  unsigned __int64 v55; // [rsp+E8h] [rbp-60h]
  __int64 v56; // [rsp+F0h] [rbp-58h]
  __int64 v57; // [rsp+F8h] [rbp-50h]
  __int64 v58; // [rsp+100h] [rbp-48h]
  unsigned int v59; // [rsp+150h] [rbp+8h]
  __int64 v60; // [rsp+160h] [rbp+18h]
  __int64 Length; // [rsp+168h] [rbp+20h]
  char v62; // [rsp+170h] [rbp+28h]

  Length = a4;
  v60 = a3;
  v5 = a4;
  v6 = a3;
  *(_QWORD *)&BitMapHeader.SizeOfBitMap = 0LL;
  BitMapHeader.Buffer = 0LL;
  v45 = 0LL;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x4000000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
  {
    WPP_SF_qqqi(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      0x1Du,
      (__int64)&WPP_6536ccd0be80306960219a2ac23df0c7_Traceguids,
      a1,
      a2,
      a3,
      a4);
  }
  v9 = 0LL;
  Bcb = 0LL;
  v62 = a5 & 1;
  *(_DWORD *)(a1 + 4) |= 0x1000u;
  while ( v5 > 0 )
  {
    v10 = v6 & 0xFFFFFFFFFFFF8000uLL;
    v55 = v6 & 0xFFFFFFFFFFFF8000uLL;
    v11 = v6 & 0xFFFF8000;
    if ( (__int64)(*(_QWORD *)(a2 + 296) - (v6 & 0xFFFFFFFFFFFF8000uLL)) < 0x8000 )
      v12 = *(_DWORD *)(a2 + 296) - v10;
    else
      v12 = 0x8000;
    v13 = v10 >> 3;
    NtfsPinStream(a1, *(_QWORD *)(a2 + 72), (LARGE_INTEGER)(v10 >> 3), (v12 + 7) >> 3, &Bcb, (PVOID *)&BitMapBuffer);
    RtlInitializeBitMap(&BitMapHeader, BitMapBuffer, v12);
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x4000000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
    {
      v39 = v6 & 0xFFFF8000;
      WPP_SF_qqqi(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0x1Eu,
        (__int64)&WPP_6536ccd0be80306960219a2ac23df0c7_Traceguids,
        a1,
        &BitMapHeader);
    }
    v59 = v6 - v11;
    v40 = v6 - v11;
    v14 = (unsigned int)(BitMapHeader.SizeOfBitMap - (v6 - v11));
    if ( Length <= v14 )
      v14 = (unsigned int)Length;
    v50 = v14;
    if ( !RtlAreBitsClear(&BitMapHeader, v6 - v11, v14) )
    {
      if ( v62 )
      {
        if ( *(_QWORD *)(a2 + 536) )
          NtfsReinitializeCachedRunsInTier();
        if ( *(_QWORD *)(a2 + 528) )
          NtfsReinitializeCachedRunsInTier();
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225688LL, 266809LL);
        NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 266809LL);
      }
      v56 = 0xCD0004123DLL;
      NtfsAttachCorruptionSimple(a1, 2, 2, 266813, 0, v39);
      NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0xCD0004123DLL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225522LL, 266813LL);
      NtfsRaiseStatusInternal(a1, -1073741774, 0, 0, 266813LL);
    }
    LODWORD(v45) = v6 - v11;
    HIDWORD(v45) = v14;
    NtfsWriteLog(
      a1,
      *(_QWORD *)(a2 + 72),
      (_DWORD)Bcb,
      21,
      (__int64)&v45,
      8,
      22,
      (__int64)&v45,
      8,
      v13,
      0,
      0,
      BitMapHeader.SizeOfBitMap >> 3);
    v15 = (unsigned int)v14;
    v46 = (unsigned int)v14;
    *(_QWORD *)(a2 + 304) -= (unsigned int)v14;
    v16 = *(_QWORD *)(a2 + 304);
    v17 = *(_QWORD *)(a2 + 8208);
    if ( v17 > v16 )
    {
      _InterlockedCompareExchange64((volatile signed __int64 *)(a2 + 8208), v16, v17);
      v6 = v60;
      v59 = v40;
      v50 = (unsigned int)v14;
    }
    v18 = (unsigned int)v14 * (unsigned __int64)*(unsigned int *)(a2 + 356);
    v43 = v18;
    if ( (_DWORD)v14 )
    {
      v19 = *(_QWORD **)(a2 + 512);
      while ( v19 != (_QWORD *)(a2 + 512) )
      {
        v30 = v19 - 1;
        v31 = 0LL;
        v48 = 0LL;
        do
        {
          v42 = v15 + v6 - 1;
          v32 = 0;
          v57 = 0LL;
          v33 = -1LL;
          v52 = -1LL;
          v34 = 0LL;
          v53 = 0LL;
          if ( v19 != (_QWORD *)8 && v30[4] && v15 )
          {
            v35 = v31;
            if ( !v31 )
              v35 = v30 + 9;
            while ( 1 )
            {
              v35 = (__int64 *)*v35;
              if ( v35 == v30 + 9 )
                break;
              if ( v35[4] )
              {
                v36 = v35[2];
                if ( v15 + v6 > v36 )
                {
                  v37 = v35[3];
                  if ( v6 <= v37 )
                  {
                    if ( (__int64 *)*v35 != v30 + 9 )
                      v32 = v42 > v37;
                    v33 = v35[2];
                    if ( v6 >= v36 )
                      v33 = v6;
                    v52 = v33;
                    v38 = v37;
                    if ( v42 <= v37 )
                      v38 = v15 + v6 - 1;
                    v34 = v38 - v33 + 1;
                    v53 = v34;
                    v48 = v35;
                    v31 = v35;
                    goto LABEL_54;
                  }
                }
              }
            }
          }
          v32 = 0;
LABEL_54:
          if ( v33 == -1 )
            break;
          NtfsRemoveCachedRunInTier(a1, v30, v33, v34);
          v15 = v46;
        }
        while ( v32 );
        v19 = (_QWORD *)*v19;
        v15 = v46;
      }
      v18 = v43;
    }
    v20 = 0;
    for ( i = *(_QWORD **)(a2 + 512); i != (_QWORD *)(a2 + 512); i = (_QWORD *)*i )
    {
      v22 = i - 1;
      v23 = 0LL;
      v49 = 0LL;
      do
      {
        v24 = v18 + v6;
        v41 = v18 + v6 - 1;
        v25 = 0;
        v58 = 0LL;
        v26 = -1LL;
        v54 = -1LL;
        if ( i != (_QWORD *)8 && v22[4] && v18 )
        {
          v27 = v23;
          if ( !v23 )
            v27 = v22 + 9;
          while ( 1 )
          {
            v27 = (_QWORD *)*v27;
            if ( v27 == v22 + 9 )
            {
              v18 = v43;
              goto LABEL_82;
            }
            if ( v27[4] )
            {
              v28 = v27[2];
              if ( v24 > v28 )
              {
                v29 = v27[3];
                if ( v6 <= v29 )
                  break;
              }
            }
          }
          if ( (_QWORD *)*v27 != v22 + 9 )
            v25 = v41 > v29;
          v26 = v27[2];
          if ( v6 >= v28 )
            v26 = v6;
          v54 = v26;
          v49 = v27;
          v23 = v27;
          v18 = v43;
        }
        else
        {
LABEL_82:
          v25 = 0;
        }
        if ( v26 == -1 )
          break;
        v20 |= *((unsigned __int16 *)v22 + 74) + *((unsigned __int16 *)v22 + 76) - *((unsigned __int16 *)v22 + 75) > 0;
      }
      while ( v25 );
    }
    NtfsRestartSetBitsInBitMap(a1, &BitMapHeader, v59, (unsigned int)v50);
    v9 = Bcb;
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      v9 = 0LL;
      Bcb = 0LL;
    }
    v5 = Length - v46;
    Length -= v46;
    v6 += v46;
    v60 = v6;
  }
  if ( v9 )
    CcUnpinData(v9);
}
