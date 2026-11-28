/*
 * XREFs of NtfsGrowMftsAttributeListAllocation @ 0x1C017C3CC
 * Callers:
 *     NtfsMountVolume @ 0x1C015F4BC (NtfsMountVolume.c)
 * Callees:
 *     NtfsAcquireSharedFcb @ 0x1C00158E0 (NtfsAcquireSharedFcb.c)
 *     NtfsSnapshotScb @ 0x1C00189F8 (NtfsSnapshotScb.c)
 *     NtfsReleaseFcbEx @ 0x1C001ACB0 (NtfsReleaseFcbEx.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F740 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0030000 (memset.c)
 *     WPP_SF_qq @ 0x1C00405C0 (WPP_SF_qq.c)
 *     WPP_SF_qqqi @ 0x1C0040ED8 (WPP_SF_qqqi.c)
 *     WPP_SF_qqi @ 0x1C004A1E4 (WPP_SF_qqi.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C00B39F8 (NtfsCreateInternalAttributeStream.c)
 *     NtfsConvertToNonresident @ 0x1C00B74A8 (NtfsConvertToNonresident.c)
 *     NtfsAddAllocation @ 0x1C00BB6A8 (NtfsAddAllocation.c)
 *     NtfsCleanupAttributeContext @ 0x1C00FF450 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupInFileRecord @ 0x1C01051F0 (NtfsLookupInFileRecord.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C010A6E0 (NtfsUpdateScbFromAttribute.c)
 *     NtfsCreateScb @ 0x1C01120F0 (NtfsCreateScb.c)
 */

void __fastcall NtfsGrowMftsAttributeListAllocation(__int64 a1, __int64 a2)
{
  __int64 v4; // rsi
  PDEVICE_OBJECT v5; // rcx
  __int64 v6; // rdi
  __int64 v7; // r14
  __int64 v8; // r12
  __int16 *v9; // rax
  __int64 v10; // r13
  __int64 v11; // [rsp+28h] [rbp-D0h]
  const void *v12; // [rsp+58h] [rbp-A0h] BYREF
  __int64 v13; // [rsp+60h] [rbp-98h]
  int v14[24]; // [rsp+70h] [rbp-88h] BYREF

  memset(v14, 0, 0x58uLL);
  v12 = 0LL;
  v13 = 0LL;
  v4 = *(_QWORD *)(*(_QWORD *)(a2 + 48) + 168LL);
  NtfsAcquireSharedFcb(a1, v4, 0LL, 0);
  memset(v14, 0, 0x58uLL);
  if ( NtfsLookupInFileRecord(a1, v4, (_DWORD *)(v4 + 8), 32, 0LL, 0LL, 0, 0LL, 0, (__int64)v14) )
  {
    v6 = *(_QWORD *)v14;
    LOBYTE(v5) = *(_BYTE *)(*(_QWORD *)v14 + 8LL);
    if ( (_BYTE)v5 )
      v7 = *(_QWORD *)(*(_QWORD *)v14 + 40LL);
    else
      v7 = *(unsigned int *)(*(_QWORD *)v14 + 16LL);
    if ( v7 < 0x40000 )
    {
      if ( (_BYTE)v5 )
      {
        v8 = (unsigned int)(0x40000 - *(_DWORD *)(*(_QWORD *)v14 + 40LL));
        LOWORD(v12) = 0;
        v13 = 0LL;
        v9 = NtfsCreateScb(a1, v4, 32, &v12, 0, 0LL, 0LL);
        v10 = (__int64)v9;
        if ( (*((_DWORD *)v9 + 46) & 0x20) == 0 )
        {
          NtfsUpdateScbFromAttribute(a1, (__int64)v9, v6);
          NtfsSnapshotScb(a1, v10);
        }
        NtfsCreateInternalAttributeStream(a1, v10, 1, 0, (__int64)L",.", 0LL);
        LODWORD(v11) = 0;
        NtfsAddAllocation(
          a1,
          *(_FILE_OBJECT **)(v10 + 264),
          v10,
          *(__int64 *)(v6 + 40) >> *(_BYTE *)(a2 + 488),
          (v8 + *(unsigned int *)(a2 + 480)) >> *(_BYTE *)(a2 + 488),
          v11,
          0LL);
        v5 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 27) & 0x20) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
          && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
        {
          WPP_SF_qqqi(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            0x12u,
            (__int64)&WPP_bac61efddaa237a11050f769afc6e5af_Traceguids,
            a2,
            a1,
            v10,
            v7);
        }
      }
      else
      {
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 27) & 0x20) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
          && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
        {
          WPP_SF_qqi(*((_QWORD *)WPP_GLOBAL_Control + 3));
        }
        NtfsConvertToNonresident(a1, v4, v6, 0, v14);
      }
    }
  }
  else
  {
    v5 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 27) & 0x20) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
    {
      WPP_SF_qq(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0x10u,
        (__int64)&WPP_bac61efddaa237a11050f769afc6e5af_Traceguids,
        a2,
        a1);
    }
  }
  NtfsCleanupAttributeContext((__int64)v5, v14);
  NtfsReleaseFcbEx(a1, v4, 0);
}
