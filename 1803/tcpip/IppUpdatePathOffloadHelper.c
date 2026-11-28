/*
 * XREFs of IppUpdatePathOffloadHelper @ 0x1C015FBF0
 * Callers:
 *     IppChangePathOffloadMappingComplete @ 0x1C015EF3C (IppChangePathOffloadMappingComplete.c)
 *     IppInitiatePathOffloadComplete @ 0x1C015F228 (IppInitiatePathOffloadComplete.c)
 *     IppUpdatePathOffloadComplete @ 0x1C015F9B4 (IppUpdatePathOffloadComplete.c)
 *     IppUpdatePathOffloadState @ 0x1C015FCDC (IppUpdatePathOffloadState.c)
 * Callees:
 *     IppMarkNeighborDirty @ 0x1C002E7A8 (IppMarkNeighborDirty.c)
 *     _guard_dispatch_icall_nop @ 0x1C00950D0 (_guard_dispatch_icall_nop.c)
 *     IppUpdateNeighborOffload @ 0x1C016D9DC (IppUpdateNeighborOffload.c)
 */

__int64 __fastcall IppUpdatePathOffloadHelper(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rbp
  __int64 v4; // rsi
  __int64 v7; // r14
  __int64 v8; // rdx
  _QWORD *v9; // rax
  __int64 v10; // r10
  __int64 v11; // rcx
  __int64 v12; // rcx
  __int64 v13; // r10
  __int64 result; // rax
  __int64 v15; // rcx

  if ( a3 )
  {
    v3 = a1 + 80;
    v4 = a3;
    v7 = *(_QWORD *)(**(_QWORD **)(*(_QWORD *)a1 + 8LL) + 40LL);
    do
    {
      v8 = v4;
      v9 = (_QWORD *)(v4 + 8);
      v10 = v4;
      v4 = *(_QWORD *)(v4 + 8);
      *v9 = 0LL;
      *(_BYTE *)v8 = *(_BYTE *)(v7 + 84);
      *(_WORD *)(v8 + 2) = 164;
      *(_DWORD *)(v8 + 152) = 12;
      *(_DWORD *)(v8 + 160) = *(_DWORD *)(a1 + 148);
      *(_QWORD *)(v8 + 56) = v3;
      v11 = *(_QWORD *)(a1 + 96);
      if ( a2 == v11 )
      {
        v15 = *(_QWORD *)(v11 + 8);
        *(_QWORD *)(v8 + 72) = 0LL;
        result = (*(__int64 (__fastcall **)(_QWORD, __int64))(*(_QWORD *)(*(_QWORD *)(v15 + 112) + 24LL) + 112LL))(
                   *(_QWORD *)(v15 + 104),
                   v10);
      }
      else
      {
        _InterlockedIncrement((volatile signed __int32 *)(a2 + 4));
        *(_QWORD *)(v8 + 72) = v11;
        *(_QWORD *)(a1 + 96) = a2;
        IppMarkNeighborDirty(a2);
        result = IppUpdateNeighborOffload(v12, v13);
      }
    }
    while ( v4 );
  }
  return result;
}
