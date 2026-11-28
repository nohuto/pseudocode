/*
 * XREFs of NtfsAllocateBitmapRun @ 0x1C0111144
 * Callers:
 *     NtfsPreAllocateClusters @ 0x1C010CA7C (NtfsPreAllocateClusters.c)
 *     NtfsAllocateClustersPriv @ 0x1C010E9F4 (NtfsAllocateClustersPriv.c)
 *     NtfsAddBadCluster @ 0x1C01BB4DC (NtfsAddBadCluster.c)
 *     NtfsRepairVolumeBitmap @ 0x1C02179CC (NtfsRepairVolumeBitmap.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001A74 (NtfsRaiseStatusInternal.c)
 *     NtfsRemoveCachedRunInTier @ 0x1C001C4B8 (NtfsRemoveCachedRunInTier.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     WPP_SF_qqqi @ 0x1C003F0B0 (WPP_SF_qqqi.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004BB30 (NtfsAttachRepairInfoPriv.c)
 *     NtfsWriteLog @ 0x1C00D4FE0 (NtfsWriteLog.c)
 *     NtfsRestartSetBitsInBitMap @ 0x1C01110DC (NtfsRestartSetBitsInBitMap.c)
 *     NtfsPinStream @ 0x1C0113EE8 (NtfsPinStream.c)
 *     NtfsReinitializeCachedRunsInTier @ 0x1C0169D00 (NtfsReinitializeCachedRunsInTier.c)
 *     NtfsAttachCorruptionSimple @ 0x1C01C24F0 (NtfsAttachCorruptionSimple.c)
 */

void __fastcall NtfsAllocateBitmapRun(__int64 a1, __int64 a2, __int64 a3, __int64 a4, char a5)
{
  __int64 v5; // rsi
  __int64 v6; // r12
  PVOID v9; // rcx
  signed __int64 v10; // rsi
  __int64 v11; // r15
  int v12; // r13d
  ULONG v13; // r15d
  __int64 v14; // rsi
  __int64 v15; // rcx
  __int64 v16; // rdx
  signed __int64 v17; // rcx
  signed __int64 v18; // rax
  unsigned __int64 v19; // r9
  _QWORD *v20; // r15
  char v21; // r13
  _QWORD *i; // r11
  _QWORD *v23; // r8
  _QWORD *v24; // r15
  signed __int64 v25; // r10
  bool v26; // dl
  __int64 v27; // rcx
  _QWORD *v28; // rax
  signed __int64 v29; // r9
  __int64 v30; // r10
  __int64 *v31; // r13
  __int64 *v32; // rax
  char v33; // si
  __int64 v34; // r10
  __int64 v35; // r9
  __int64 v36; // r8
  __int64 v37; // rcx
  __int64 v38; // r9
  __int64 v39; // rdx
  __int64 v40; // rdx
  int v41; // [rsp+28h] [rbp-110h]
  __int16 v42; // [rsp+74h] [rbp-C4h]
  unsigned int v43; // [rsp+78h] [rbp-C0h]
  __int64 v44; // [rsp+78h] [rbp-C0h]
  __int64 v45; // [rsp+78h] [rbp-C0h]
  unsigned int v46; // [rsp+80h] [rbp-B8h]
  unsigned __int64 v47; // [rsp+88h] [rbp-B0h]
  PVOID Bcb; // [rsp+90h] [rbp-A8h] BYREF
  __int64 v49; // [rsp+98h] [rbp-A0h]
  __int64 v50; // [rsp+A0h] [rbp-98h] BYREF
  _RTL_BITMAP BitMapHeader; // [rsp+A8h] [rbp-90h] BYREF
  __int64 *v52; // [rsp+B8h] [rbp-80h]
  _QWORD *v53; // [rsp+C0h] [rbp-78h]
  __int64 v54; // [rsp+C8h] [rbp-70h]
  unsigned __int64 v55; // [rsp+D0h] [rbp-68h]
  PULONG BitMapBuffer; // [rsp+D8h] [rbp-60h] BYREF
  __int64 v57; // [rsp+E0h] [rbp-58h]
  __int64 v58; // [rsp+E8h] [rbp-50h]
  __int64 v59; // [rsp+F0h] [rbp-48h]
  __int64 v60; // [rsp+F8h] [rbp-40h]
  __int64 v61; // [rsp+100h] [rbp-38h]
  __int64 v62; // [rsp+108h] [rbp-30h]
  unsigned __int16 v63; // [rsp+140h] [rbp+8h]
  __int64 v64; // [rsp+150h] [rbp+18h]
  __int64 Length; // [rsp+158h] [rbp+20h]
  char v66; // [rsp+160h] [rbp+28h]

  Length = a4;
  v64 = a3;
  v5 = a4;
  v6 = a3;
  *(_QWORD *)&BitMapHeader.SizeOfBitMap = 0LL;
  BitMapHeader.Buffer = 0LL;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x4000000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
  {
    WPP_SF_qqqi(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      0x19u,
      (__int64)&WPP_43eaf14cc7df3de3678d02638bce0d3e_Traceguids,
      a1,
      a2,
      a3,
      a4);
  }
  v9 = 0LL;
  Bcb = 0LL;
  v66 = a5 & 1;
  *(_DWORD *)(a1 + 4) |= 0x1000u;
  v63 = word_1C0090770;
  v42 = word_1C0090770;
  while ( v5 > 0 )
  {
    v10 = v6 & 0xFFFFFFFFFFFF8000uLL;
    v55 = v6 & 0xFFFFFFFFFFFF8000uLL;
    v11 = *(_QWORD *)(a2 + 288);
    v12 = v6 & 0xFFFF8000;
    if ( (__int64)(v11 - (v6 & 0xFFFFFFFFFFFF8000uLL)) < 0x8000 )
      v13 = v11 - v10;
    else
      v13 = 0x8000;
    v49 = v10 >> 3;
    NtfsPinStream(a1, *(_QWORD *)(a2 + 72), v10 >> 3, (v13 + 7) >> 3, &Bcb, &BitMapBuffer);
    RtlInitializeBitMap(&BitMapHeader, BitMapBuffer, v13);
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x4000000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
    {
      v41 = v6 & 0xFFFF8000;
      WPP_SF_qqqi(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0x1Au,
        (__int64)&WPP_43eaf14cc7df3de3678d02638bce0d3e_Traceguids,
        a1,
        &BitMapHeader);
    }
    v46 = v6 - v12;
    v43 = v6 - v12;
    v14 = (unsigned int)(BitMapHeader.SizeOfBitMap - (v6 - v12));
    if ( Length <= v14 )
      v14 = (unsigned int)Length;
    v54 = v14;
    if ( !RtlAreBitsClear(&BitMapHeader, v6 - v12, v14) )
    {
      if ( v66 )
      {
        v39 = *(_QWORD *)(a2 + 528);
        if ( v39 )
          NtfsReinitializeCachedRunsInTier(v15, v39, v63);
        v40 = *(_QWORD *)(a2 + 520);
        if ( v40 )
          NtfsReinitializeCachedRunsInTier(v15, v40, v63);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225688LL, 266788LL);
        NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 266788LL);
      }
      v60 = 0xCD00041228LL;
      NtfsAttachCorruptionSimple(a1, 2, 2, 266792, 0, v41);
      NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0xCD00041228LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225522LL, 266792LL);
      NtfsRaiseStatusInternal(a1, -1073741774, 0, 0, 266792LL);
    }
    LODWORD(v50) = v6 - v12;
    HIDWORD(v50) = v14;
    NtfsWriteLog(a1, *(_QWORD *)(a2 + 72), Bcb, 21, &v50, 8, 22, &v50, 8, v49, 0, 0, BitMapHeader.SizeOfBitMap >> 3);
    v16 = (unsigned int)v14;
    v49 = (unsigned int)v14;
    *(_QWORD *)(a2 + 296) -= (unsigned int)v14;
    v17 = *(_QWORD *)(a2 + 296);
    v18 = *(_QWORD *)(a2 + 8208);
    if ( v18 > v17 )
    {
      _InterlockedCompareExchange64((volatile signed __int64 *)(a2 + 8208), v17, v18);
      v6 = v64;
      v63 = v42;
      v46 = v43;
      v54 = (unsigned int)v14;
    }
    v19 = (unsigned int)v14 * (unsigned __int64)*(unsigned int *)(a2 + 348);
    v47 = v19;
    if ( (_DWORD)v14 )
    {
      v20 = *(_QWORD **)(a2 + 504);
      while ( v20 != (_QWORD *)(a2 + 504) )
      {
        v31 = v20 - 1;
        v32 = 0LL;
        v52 = 0LL;
        do
        {
          v45 = v6 + v16 - 1;
          v33 = 0;
          v61 = 0LL;
          v34 = -1LL;
          v57 = -1LL;
          v35 = 0LL;
          v58 = 0LL;
          if ( v20 != (_QWORD *)8 && v31[4] && v16 )
          {
            if ( !v32 )
              v32 = v31 + 9;
            while ( 1 )
            {
              v32 = (__int64 *)*v32;
              if ( v32 == v31 + 9 )
                break;
              if ( v32[4] )
              {
                v36 = v32[2];
                if ( v6 + v16 > v36 )
                {
                  v37 = v32[3];
                  if ( v6 <= v37 )
                  {
                    if ( (__int64 *)*v32 != v31 + 9 && v45 > v37 )
                      v33 = 1;
                    v34 = v32[2];
                    if ( v6 >= v36 )
                      v34 = v6;
                    v57 = v34;
                    v38 = v37;
                    if ( v45 <= v37 )
                      v38 = v6 + v16 - 1;
                    v35 = v38 - v34 + 1;
                    v58 = v35;
                    v52 = v32;
                    goto LABEL_53;
                  }
                }
              }
            }
          }
          v33 = 0;
LABEL_53:
          if ( v34 == -1 )
            break;
          NtfsRemoveCachedRunInTier(a1, v31, v34, v35);
          v32 = v52;
          v16 = v49;
        }
        while ( v33 );
        v20 = (_QWORD *)*v20;
        v16 = v49;
      }
      v19 = v47;
    }
    v21 = 0;
    for ( i = *(_QWORD **)(a2 + 504); i != (_QWORD *)(a2 + 504); i = (_QWORD *)*i )
    {
      v23 = i - 1;
      v24 = 0LL;
      v53 = 0LL;
      do
      {
        v25 = v19 + v6;
        v55 = v19 + v6;
        v44 = v19 + v6 - 1;
        v26 = 0;
        v62 = 0LL;
        v27 = -1LL;
        v59 = -1LL;
        if ( i != (_QWORD *)8 && v23[4] && v19 )
        {
          v28 = v24;
          if ( !v24 )
            v28 = v23 + 9;
          while ( 1 )
          {
            while ( 1 )
            {
              v28 = (_QWORD *)*v28;
              if ( v28 == v23 + 9 )
              {
                v19 = v47;
                goto LABEL_85;
              }
              if ( v28[4] )
              {
                v29 = v28[2];
                if ( v25 > v29 )
                  break;
              }
            }
            v30 = v28[3];
            if ( v6 <= v30 )
              break;
            v25 = v55;
          }
          if ( (_QWORD *)*v28 != v23 + 9 )
            v26 = v44 > v30;
          v27 = v28[2];
          if ( v6 >= v29 )
            v27 = v6;
          v59 = v27;
          v53 = v28;
          v24 = v28;
          v19 = v47;
        }
        else
        {
LABEL_85:
          v26 = 0;
        }
        if ( v27 == -1 )
          break;
        v21 |= *((unsigned __int16 *)v23 + 74) + *((unsigned __int16 *)v23 + 76) - *((unsigned __int16 *)v23 + 75) > 0;
      }
      while ( v26 );
    }
    NtfsRestartSetBitsInBitMap(a1, &BitMapHeader, v46, v54);
    v9 = Bcb;
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      v9 = 0LL;
      Bcb = 0LL;
    }
    v5 = Length - v49;
    Length -= v49;
    v6 += v49;
    v64 = v6;
  }
  if ( v9 )
    CcUnpinData(v9);
}
