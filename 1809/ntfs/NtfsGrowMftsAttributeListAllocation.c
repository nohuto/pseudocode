/*
 * XREFs of NtfsGrowMftsAttributeListAllocation @ 0x1C002E978
 * Callers:
 *     NtfsMountVolume @ 0x1C0163AC0 (NtfsMountVolume.c)
 * Callees:
 *     NtfsAcquireSharedFcb @ 0x1C000A130 (NtfsAcquireSharedFcb.c)
 *     NtfsReleaseFcbEx @ 0x1C000C020 (NtfsReleaseFcbEx.c)
 *     NtfsSnapshotScbInternal @ 0x1C0015B40 (NtfsSnapshotScbInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0031DC0 (memset.c)
 *     WPP_SF_qq @ 0x1C003E548 (WPP_SF_qq.c)
 *     WPP_SF_qqqi @ 0x1C003F0B0 (WPP_SF_qqqi.c)
 *     WPP_SF_qqi @ 0x1C0047E64 (WPP_SF_qqi.c)
 *     NtfsConvertToNonresident @ 0x1C00B4A48 (NtfsConvertToNonresident.c)
 *     NtfsAddAllocation @ 0x1C00B9058 (NtfsAddAllocation.c)
 *     NtfsCleanupAttributeContext @ 0x1C00B9AE4 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupInFileRecord @ 0x1C00C1490 (NtfsLookupInFileRecord.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C00CBF58 (NtfsCreateInternalAttributeStream.c)
 *     NtfsCreateScb @ 0x1C00FAC30 (NtfsCreateScb.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C01193C0 (NtfsUpdateScbFromAttribute.c)
 */

void __fastcall NtfsGrowMftsAttributeListAllocation(__int64 a1, __int64 a2)
{
  __int64 v4; // rsi
  __int64 v5; // rdx
  PDEVICE_OBJECT v6; // rcx
  __int64 v7; // r8
  __int64 v8; // rdi
  __int64 v9; // r15
  __int64 v10; // r12
  __int64 Scb; // rax
  __int64 v12; // r13
  __int16 v13; // [rsp+58h] [rbp-A0h] BYREF
  __int64 v14; // [rsp+60h] [rbp-98h]
  int v15[24]; // [rsp+70h] [rbp-88h] BYREF

  v4 = *(_QWORD *)(*(_QWORD *)(a2 + 48) + 168LL);
  NtfsAcquireSharedFcb(a1, v4, 0LL, 0);
  memset(v15, 0, 0x58uLL);
  if ( (unsigned __int8)NtfsLookupInFileRecord(a1, v4, 0LL, 0LL, 0, 0LL, 0, (__int64)v15) )
  {
    v8 = *(_QWORD *)v15;
    LOBYTE(v6) = *(_BYTE *)(*(_QWORD *)v15 + 8LL);
    if ( (_BYTE)v6 )
      v9 = *(_QWORD *)(*(_QWORD *)v15 + 40LL);
    else
      v9 = *(unsigned int *)(*(_QWORD *)v15 + 16LL);
    if ( v9 < 0x40000 )
    {
      if ( (_BYTE)v6 )
      {
        v10 = (unsigned int)(0x40000 - *(_DWORD *)(*(_QWORD *)v15 + 40LL));
        v13 = 0;
        v14 = 0LL;
        Scb = NtfsCreateScb(a1, v4, 32, (unsigned int)&v13, 0, 0LL, 0LL);
        v12 = Scb;
        if ( (*(_DWORD *)(Scb + 184) & 0x20) == 0 )
        {
          NtfsUpdateScbFromAttribute(a1, Scb, v8);
          NtfsSnapshotScbInternal((_QWORD *)a1, v12, 0);
        }
        NtfsCreateInternalAttributeStream(a1, (__int64)L",.", 0LL);
        NtfsAddAllocation(a1, (v10 + *(unsigned int *)(a2 + 472)) >> *(_BYTE *)(a2 + 480), 0, 0LL);
        v6 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 27) & 0x20) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
          && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
        {
          WPP_SF_qqqi(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            12LL,
            &WPP_4741f3e3824030ef9435a17f7045c979_Traceguids,
            a2,
            a1,
            v12,
            v9);
        }
      }
      else
      {
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 27) & 0x20) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
          && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
        {
          WPP_SF_qqi(*((_QWORD *)WPP_GLOBAL_Control + 3), v5, v7, a2, a1, v9);
        }
        NtfsConvertToNonresident(a1, v4, v8, 0, v15);
      }
    }
  }
  else
  {
    v6 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 27) & 0x20) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
    {
      WPP_SF_qq(*((_QWORD *)WPP_GLOBAL_Control + 3), 10LL, &WPP_4741f3e3824030ef9435a17f7045c979_Traceguids, a2, a1);
    }
  }
  NtfsCleanupAttributeContext(v6, v15);
  NtfsReleaseFcbEx(a1, v4, 0);
}
