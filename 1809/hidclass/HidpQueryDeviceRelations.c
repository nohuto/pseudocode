/*
 * XREFs of HidpQueryDeviceRelations @ 0x1C002C230
 * Callers:
 *     HidpFdoPnp @ 0x1C002C080 (HidpFdoPnp.c)
 * Callees:
 *     WPP_RECORDER_SF_qqcL @ 0x1C0003FB0 (WPP_RECORDER_SF_qqcL.c)
 *     HidpStartAllPingPongs @ 0x1C0004080 (HidpStartAllPingPongs.c)
 *     WPP_RECORDER_SF_qqcd @ 0x1C00041B0 (WPP_RECORDER_SF_qqcd.c)
 *     MemDup @ 0x1C00042C0 (MemDup.c)
 *     WPP_RECORDER_SF_q @ 0x1C0006D60 (WPP_RECORDER_SF_q.c)
 *     CancelAllPingPongIrps @ 0x1C0008480 (CancelAllPingPongIrps.c)
 *     WPP_RECORDER_SF_ @ 0x1C0012610 (WPP_RECORDER_SF_.c)
 *     TraceLoggingCopyDeviceRelationsFailed @ 0x1C0016A04 (TraceLoggingCopyDeviceRelationsFailed.c)
 *     HidpCreateClientPDOs @ 0x1C002D1A0 (HidpCreateClientPDOs.c)
 */

__int64 __fastcall HidpQueryDeviceRelations(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v5; // rbp
  unsigned int v6; // esi
  int ClientPDOs; // r12d
  signed __int32 v8; // edi
  int v9; // edx
  int v10; // r8d
  int v11; // r9d
  PVOID v12; // rcx
  __int64 v13; // rcx
  __int64 v14; // rcx
  unsigned int *v15; // rdx
  _QWORD *PoolWithTag; // r14
  unsigned __int64 v17; // rax
  __int64 v18; // rdi
  __int64 v19; // rcx
  int v20; // edx
  PVOID v22; // rcx
  int v23; // [rsp+20h] [rbp-58h]

  v5 = a2;
  v6 = 0;
  ClientPDOs = 0;
  if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    LOBYTE(a2) = 5;
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      a2,
      2,
      33,
      (__int64)&WPP_bf80e86408dd3e2f2f7b052be81835b5_Traceguids);
  }
  v8 = _InterlockedCompareExchange((volatile signed __int32 *)(a1 + 544), 0, 0);
  WPP_RECORDER_SF_qqcL(*(_QWORD *)(a1 + 632), a2, a3, a4, v23);
  v12 = *(PVOID *)(a1 + 232);
  if ( !v12 || v12 == MmBadPointer )
  {
    if ( v8 )
    {
      ClientPDOs = HidpCreateClientPDOs(a1);
      if ( ClientPDOs < 0 )
      {
        WPP_RECORDER_SF_q(
          *(_QWORD *)(a1 + 632),
          2,
          2,
          35,
          (__int64)&WPP_bf80e86408dd3e2f2f7b052be81835b5_Traceguids,
          *(_QWORD *)(a1 + 32));
        goto LABEL_16;
      }
    }
  }
  v13 = a1 + 32;
  if ( v8 )
  {
    *(_BYTE *)(a1 + 548) = 1;
    HidpStartAllPingPongs(v13, v9, v10, v11);
    v15 = *(unsigned int **)(a1 + 232);
    PoolWithTag = 0LL;
    if ( v15
      && (v14 = 0xFFFFFFFFLL, v17 = 8LL * *v15, v17 <= 0xFFFFFFFF)
      && (int)v17 + 16 >= (unsigned int)v17
      && (PoolWithTag = MemDup(0xFFFFFFFFLL, v15, (int)v17 + 16)) != 0LL )
    {
      if ( **(_DWORD **)(a1 + 232) )
      {
        do
        {
          v18 = 8LL * v6;
          ObfReferenceObject(*(PVOID *)(v18 + *(_QWORD *)(a1 + 232) + 8));
          ++v6;
          v19 = *(_QWORD *)(v18 + *(_QWORD *)(a1 + 232) + 8);
          *(_DWORD *)(v19 + 48) &= ~0x80u;
        }
        while ( v6 < **(_DWORD **)(a1 + 232) );
      }
      WPP_RECORDER_SF_qqcd(
        *(_QWORD *)(a1 + 632),
        4,
        4,
        36,
        (__int64)&WPP_bf80e86408dd3e2f2f7b052be81835b5_Traceguids,
        *(_QWORD *)(a1 + 32),
        v5,
        7,
        **(_DWORD **)(a1 + 232));
    }
    else
    {
      TraceLoggingCopyDeviceRelationsFailed((const struct _TlgProvider_t *)v14, (ULONGLONG)v15);
    }
LABEL_13:
    *(_QWORD *)(v5 + 56) = PoolWithTag;
    goto LABEL_14;
  }
  *(_BYTE *)(a1 + 548) = 0;
  CancelAllPingPongIrps(v13);
  PoolWithTag = ExAllocatePoolWithTag(PagedPool, 0x10uLL, 0x43646948u);
  if ( PoolWithTag )
  {
    *PoolWithTag = 0LL;
    PoolWithTag[1] = 0LL;
    v22 = *(PVOID *)(a1 + 232);
    if ( v22 )
    {
      v20 = (int)MmBadPointer;
      if ( v22 != MmBadPointer )
        ExFreePoolWithTag(v22, 0);
    }
    *(_QWORD *)(a1 + 232) = MmBadPointer;
    *(_DWORD *)PoolWithTag = 0;
    PoolWithTag[1] = 0LL;
    goto LABEL_13;
  }
  PoolWithTag = *(_QWORD **)(v5 + 56);
LABEL_14:
  if ( !PoolWithTag )
    ClientPDOs = -1073741670;
LABEL_16:
  if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    LOBYTE(v20) = 5;
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      v20,
      2,
      37,
      (__int64)&WPP_bf80e86408dd3e2f2f7b052be81835b5_Traceguids);
  }
  return (unsigned int)ClientPDOs;
}
