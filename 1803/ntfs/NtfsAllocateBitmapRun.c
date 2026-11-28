/*
 * XREFs of NtfsAllocateBitmapRun @ 0x1C00BA3F8
 * Callers:
 *     NtfsPreAllocateClusters @ 0x1C00B76C8 (NtfsPreAllocateClusters.c)
 *     NtfsAllocateClustersPriv @ 0x1C00B8A68 (NtfsAllocateClustersPriv.c)
 *     NtfsAddBadCluster @ 0x1C01A0090 (NtfsAddBadCluster.c)
 *     NtfsRepairVolumeBitmap @ 0x1C01F2248 (NtfsRepairVolumeBitmap.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00010E0 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     WPP_SF_qqxx @ 0x1C003C004 (WPP_SF_qqxx.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0047E90 (NtfsAttachRepairInfoPriv.c)
 *     NtfsRestartSetBitsInBitMap @ 0x1C00B8460 (NtfsRestartSetBitsInBitMap.c)
 *     NtfsRemoveCachedRun @ 0x1C00B84C0 (NtfsRemoveCachedRun.c)
 *     NtfsPinStream @ 0x1C00BD15C (NtfsPinStream.c)
 *     NtfsWriteLog @ 0x1C00C2CB0 (NtfsWriteLog.c)
 *     NtfsReinitializeCachedRunsInTier @ 0x1C013CE50 (NtfsReinitializeCachedRunsInTier.c)
 *     NtfsAttachCorruptionSimple @ 0x1C01A6C74 (NtfsAttachCorruptionSimple.c)
 */

void __fastcall NtfsAllocateBitmapRun(__int64 a1, __int64 a2, __int64 a3, __int64 a4, char a5)
{
  __int64 v5; // r12
  __int64 v6; // r14
  PVOID v9; // rcx
  signed __int64 v10; // rdi
  __int64 v11; // rsi
  ULONG v12; // esi
  __int64 v13; // rsi
  __int64 v14; // rdi
  signed __int64 v15; // rcx
  signed __int64 v16; // rax
  char v17; // r8
  _QWORD *i; // r13
  _QWORD *v19; // r10
  _QWORD *v20; // rdi
  __int64 v21; // rcx
  char v22; // dl
  __int64 v23; // r11
  _QWORD *v24; // rax
  __int64 v25; // r8
  __int64 v26; // rcx
  int v27; // [rsp+28h] [rbp-F0h]
  char v28; // [rsp+70h] [rbp-A8h]
  PVOID Bcb; // [rsp+78h] [rbp-A0h] BYREF
  __int64 v30; // [rsp+80h] [rbp-98h]
  __int64 v31; // [rsp+88h] [rbp-90h]
  _DWORD v32[2]; // [rsp+90h] [rbp-88h] BYREF
  _RTL_BITMAP BitMapHeader; // [rsp+98h] [rbp-80h] BYREF
  _QWORD *v34; // [rsp+A8h] [rbp-70h]
  __int64 v35; // [rsp+B0h] [rbp-68h]
  PULONG BitMapBuffer; // [rsp+B8h] [rbp-60h] BYREF
  __int64 v37; // [rsp+C0h] [rbp-58h]
  unsigned __int64 v38; // [rsp+C8h] [rbp-50h]
  __int64 v39; // [rsp+D0h] [rbp-48h]
  __int64 v40; // [rsp+D8h] [rbp-40h]
  unsigned int v41; // [rsp+120h] [rbp+8h]
  __int64 v42; // [rsp+130h] [rbp+18h]
  __int64 v43; // [rsp+138h] [rbp+20h]
  char v44; // [rsp+140h] [rbp+28h]

  v43 = a4;
  v42 = a3;
  v5 = a4;
  v6 = a3;
  *(_QWORD *)&BitMapHeader.SizeOfBitMap = 0LL;
  BitMapHeader.Buffer = 0LL;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x4000000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
  {
    WPP_SF_qqxx(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      0x15u,
      (__int64)&WPP_ffa68bbb84ad3582d1983cb4fcb08cbe_Traceguids,
      a1,
      a2,
      a3,
      a4);
  }
  v9 = 0LL;
  Bcb = 0LL;
  v44 = a5 & 1;
  *(_DWORD *)(a1 + 4) |= 0x1000u;
  while ( v5 > 0 )
  {
    v10 = v6 & 0xFFFFFFFFFFFF8000uLL;
    v38 = v6 & 0xFFFFFFFFFFFF8000uLL;
    v11 = *(_QWORD *)(a2 + 288);
    if ( (__int64)(v11 - (v6 & 0xFFFFFFFFFFFF8000uLL)) < 0x8000 )
      v12 = v11 - v10;
    else
      v12 = 0x8000;
    NtfsPinStream(a1, *(_QWORD *)(a2 + 72), v10 >> 3, (v12 + 7) >> 3, &Bcb, &BitMapBuffer);
    RtlInitializeBitMap(&BitMapHeader, BitMapBuffer, v12);
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x4000000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
    {
      v27 = v6 & 0xFFFF8000;
      WPP_SF_qqxx(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0x16u,
        (__int64)&WPP_ffa68bbb84ad3582d1983cb4fcb08cbe_Traceguids,
        a1,
        &BitMapHeader);
    }
    v41 = v6 - v10;
    LODWORD(v31) = v6 - v10;
    v13 = (unsigned int)(BitMapHeader.SizeOfBitMap - (v6 - v10));
    if ( v5 <= v13 )
      LODWORD(v13) = v5;
    LODWORD(v30) = v13;
    if ( !RtlAreBitsClear(&BitMapHeader, v6 - v10, v13) )
    {
      if ( v44 )
      {
        if ( *(_QWORD *)(a2 + 528) )
          NtfsReinitializeCachedRunsInTier();
        if ( *(_QWORD *)(a2 + 520) )
          NtfsReinitializeCachedRunsInTier();
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225688LL, 266668LL);
        NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 266668LL);
      }
      v39 = 0xCD000411B0LL;
      NtfsAttachCorruptionSimple(a1, 2, 2, 266672, 0, v27);
      NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0xCD000411B0LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225522LL, 266672LL);
      NtfsRaiseStatusInternal(a1, -1073741774, 0, 0, 266672LL);
    }
    v32[0] = v6 - v10;
    v32[1] = v13;
    NtfsWriteLog(
      a1,
      *(_QWORD *)(a2 + 72),
      (_DWORD)Bcb,
      21,
      (__int64)v32,
      8,
      22,
      (__int64)v32,
      8,
      v10 >> 3,
      0,
      0,
      BitMapHeader.SizeOfBitMap >> 3);
    v14 = (unsigned int)v13;
    v35 = (unsigned int)v13;
    *(_QWORD *)(a2 + 296) -= (unsigned int)v13;
    v15 = *(_QWORD *)(a2 + 296);
    v16 = *(_QWORD *)(a2 + 7928);
    if ( v16 > v15 )
    {
      _InterlockedCompareExchange64((volatile signed __int64 *)(a2 + 7928), v15, v16);
      v5 = v43;
      v6 = v42;
      v41 = v31;
      LODWORD(v13) = v30;
      v14 = v35;
    }
    v31 = v14 * *(unsigned int *)(a2 + 348);
    NtfsRemoveCachedRun(a1, a2, v6, v14);
    v17 = 0;
    v28 = 0;
    for ( i = *(_QWORD **)(a2 + 504); i != (_QWORD *)(a2 + 504); i = (_QWORD *)*i )
    {
      v19 = i - 1;
      v20 = 0LL;
      v34 = 0LL;
      do
      {
        v21 = v6 + v31 - 1;
        v30 = v21;
        v22 = 0;
        v40 = 0LL;
        v23 = -1LL;
        v37 = -1LL;
        if ( i != (_QWORD *)8 && v19[4] && v31 )
        {
          v24 = v20;
          if ( !v20 )
            v24 = v19 + 9;
          while ( 1 )
          {
            while ( 1 )
            {
              v24 = (_QWORD *)*v24;
              if ( v24 == v19 + 9 )
              {
                v17 = v28;
                goto LABEL_59;
              }
              if ( v24[4] )
              {
                v25 = v24[2];
                if ( v21 >= v25 )
                  break;
              }
            }
            v26 = v24[3];
            if ( v6 <= v26 )
              break;
            v21 = v30;
          }
          if ( (_QWORD *)*v24 != v19 + 9 && v30 > v26 )
            v22 = 1;
          v23 = v24[2];
          if ( v6 >= v25 )
            v23 = v6;
          v37 = v23;
          v34 = v24;
          v20 = v24;
          v17 = v28;
        }
        else
        {
LABEL_59:
          v22 = 0;
        }
        if ( v23 == -1 )
          break;
        v17 |= *((unsigned __int16 *)v19 + 74) + *((unsigned __int16 *)v19 + 76) - *((unsigned __int16 *)v19 + 75) > 0;
        v28 = v17;
      }
      while ( v22 );
    }
    NtfsRestartSetBitsInBitMap(a1, &BitMapHeader, v41, v13);
    v9 = Bcb;
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      v9 = 0LL;
      Bcb = 0LL;
    }
    v5 -= v35;
    v43 = v5;
    v6 += v35;
    v42 = v6;
  }
  if ( v9 )
    CcUnpinData(v9);
}
