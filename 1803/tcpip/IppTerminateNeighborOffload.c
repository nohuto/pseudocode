/*
 * XREFs of IppTerminateNeighborOffload @ 0x1C016D7DC
 * Callers:
 *     IpNlpTerminatePathOffload @ 0x1C015ECC0 (IpNlpTerminatePathOffload.c)
 *     IppChangePathOffloadMappingComplete @ 0x1C015EF3C (IppChangePathOffloadMappingComplete.c)
 *     IppInitiatePathOffloadComplete @ 0x1C015F228 (IppInitiatePathOffloadComplete.c)
 *     IppInvalidatePathOffloadComplete @ 0x1C015F4C0 (IppInvalidatePathOffloadComplete.c)
 *     IppTerminatePathOffloadComplete @ 0x1C015F6F4 (IppTerminatePathOffloadComplete.c)
 *     IppUpdatePathOffloadComplete @ 0x1C015F9B4 (IppUpdatePathOffloadComplete.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00950D0 (_guard_dispatch_icall_nop.c)
 *     IppGetNeighborFromUpperLayerBlock @ 0x1C016D274 (IppGetNeighborFromUpperLayerBlock.c)
 *     IppTerminateNeighborOffloadHelper @ 0x1C016D900 (IppTerminateNeighborOffloadHelper.c)
 */

void __fastcall IppTerminateNeighborOffload(__int64 a1)
{
  __int64 v1; // rdi
  __int64 v2; // rbx
  __int64 v3; // rsi
  __int64 v4; // rbp
  __int64 v5; // r14
  __int64 *v6; // r12
  __int64 NeighborFromUpperLayerBlock; // rax
  __int64 v8; // r15
  __int64 v9; // [rsp+50h] [rbp+8h] BYREF

  if ( a1 )
  {
    v1 = 0LL;
    v2 = 0LL;
    v9 = 0LL;
    v3 = 0LL;
    v4 = a1;
    do
    {
      v5 = v4;
      v6 = (__int64 *)(v4 + 8);
      v4 = *(_QWORD *)(v4 + 8);
      *v6 = 0LL;
      NeighborFromUpperLayerBlock = IppGetNeighborFromUpperLayerBlock(v5);
      v8 = NeighborFromUpperLayerBlock;
      if ( v2 && *(_QWORD *)(NeighborFromUpperLayerBlock + 8) != v2 )
      {
        if ( v1 )
          (*(void (__fastcall **)(_QWORD, __int64))(*(_QWORD *)(*(_QWORD *)(v2 + 112) + 24LL) + 104LL))(
            *(_QWORD *)(v2 + 104),
            v1);
        v1 = 0LL;
        v9 = 0LL;
        if ( v3 )
          (*(void (__fastcall **)(_QWORD, __int64))(*(_QWORD *)(*(_QWORD *)(v2 + 112) + 24LL) + 104LL))(
            *(_QWORD *)(v2 + 104),
            v3);
        v3 = 0LL;
      }
      v2 = *(_QWORD *)(v8 + 8);
      if ( *(_QWORD *)(v5 + 56) )
      {
        IppTerminateNeighborOffloadHelper(v8, v5, &v9);
        v1 = v9;
      }
      else
      {
        *v6 = v3;
        v3 = v5;
      }
    }
    while ( v4 );
    if ( v1 )
      (*(void (__fastcall **)(_QWORD, __int64))(*(_QWORD *)(*(_QWORD *)(v2 + 112) + 24LL) + 104LL))(
        *(_QWORD *)(v2 + 104),
        v1);
    if ( v3 )
      (*(void (__fastcall **)(_QWORD, __int64))(*(_QWORD *)(*(_QWORD *)(v2 + 112) + 24LL) + 104LL))(
        *(_QWORD *)(v2 + 104),
        v3);
  }
}
