/*
 * XREFs of NtfsGrowMftsAttributeListAllocation @ 0x1C01A27C8
 * Callers:
 *     NtfsMountVolume @ 0x1C0194190 (NtfsMountVolume.c)
 * Callees:
 *     NtfsAcquireSharedFcb @ 0x1C0003720 (NtfsAcquireSharedFcb.c)
 *     NtfsReleaseFcbEx @ 0x1C00047D0 (NtfsReleaseFcbEx.c)
 *     NtfsSnapshotScb @ 0x1C0015A94 (NtfsSnapshotScb.c)
 *     memset @ 0x1C0034080 (memset.c)
 *     WPP_SF_qq @ 0x1C0042C78 (WPP_SF_qq.c)
 *     WPP_SF_qqqi @ 0x1C0043584 (WPP_SF_qqqi.c)
 *     WPP_SF_qqi @ 0x1C004D1B0 (WPP_SF_qqi.c)
 *     NtfsLookupInFileRecord @ 0x1C00DD590 (NtfsLookupInFileRecord.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C01051E4 (NtfsCreateInternalAttributeStream.c)
 *     NtfsCleanupAttributeContext @ 0x1C01096BC (NtfsCleanupAttributeContext.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C0121AF0 (NtfsUpdateScbFromAttribute.c)
 *     NtfsCreateScb @ 0x1C0124370 (NtfsCreateScb.c)
 *     NtfsConvertToNonresident @ 0x1C013754C (NtfsConvertToNonresident.c)
 *     NtfsAddAllocation @ 0x1C013D440 (NtfsAddAllocation.c)
 */

void __fastcall NtfsGrowMftsAttributeListAllocation(__int64 a1, __int64 a2)
{
  __int64 v4; // rsi
  PDEVICE_OBJECT v5; // rcx
  __int64 v6; // rdi
  __int64 v7; // r14
  __int64 v8; // r12
  PSLIST_ENTRY Scb; // rax
  __int64 v10; // r13
  __int128 v11; // [rsp+58h] [rbp-A0h] BYREF
  int v12[24]; // [rsp+70h] [rbp-88h] BYREF

  memset(v12, 0, 0x58uLL);
  v11 = 0LL;
  v4 = *(_QWORD *)(*(_QWORD *)(a2 + 48) + 168LL);
  NtfsAcquireSharedFcb(a1, v4, 0LL, 0);
  if ( NtfsLookupInFileRecord(a1, v4, (_DWORD *)(v4 + 8), 0x20u, 0LL, 0LL, 0, 0LL, 0, (__int64)v12) )
  {
    v6 = *(_QWORD *)v12;
    LOBYTE(v5) = *(_BYTE *)(*(_QWORD *)v12 + 8LL);
    if ( (_BYTE)v5 )
      v7 = *(_QWORD *)(*(_QWORD *)v12 + 40LL);
    else
      v7 = *(unsigned int *)(*(_QWORD *)v12 + 16LL);
    if ( v7 < 0x40000 )
    {
      if ( (_BYTE)v5 )
      {
        v8 = (unsigned int)(0x40000 - *(_DWORD *)(*(_QWORD *)v12 + 40LL));
        LOWORD(v11) = 0;
        *((_QWORD *)&v11 + 1) = 0LL;
        Scb = NtfsCreateScb(a1, v4, 32, (const void **)&v11, 0, 0LL, 0LL);
        v10 = (__int64)Scb;
        if ( (*(_DWORD *)(&Scb[11].Next + 1) & 0x20) == 0 )
        {
          NtfsUpdateScbFromAttribute(a1, (__int64)Scb, v6);
          NtfsSnapshotScb(a1, v10);
        }
        NtfsCreateInternalAttributeStream(a1, v10, 1, 0, (__int64)L",.", 0LL);
        NtfsAddAllocation(
          a1,
          *(_FILE_OBJECT **)(v10 + 264),
          v10,
          *(__int64 *)(v6 + 40) >> *(_BYTE *)(a2 + 488),
          (v8 + *(unsigned int *)(a2 + 480)) >> *(_BYTE *)(a2 + 488),
          0,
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
            (__int64)&WPP_9b57e338dc973dac5c9a45a0d6f1770e_Traceguids,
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
        NtfsConvertToNonresident(a1, v4, v6, 0, (__int64 *)v12);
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
        (__int64)&WPP_9b57e338dc973dac5c9a45a0d6f1770e_Traceguids,
        a2,
        a1);
    }
  }
  NtfsCleanupAttributeContext((__int64)v5, v12);
  NtfsReleaseFcbEx(a1, v4, 0);
}
