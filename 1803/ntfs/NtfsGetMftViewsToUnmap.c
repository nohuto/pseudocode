/*
 * XREFs of NtfsGetMftViewsToUnmap @ 0x1C001F818
 * Callers:
 *     NtfsMftViewAddToDelayedUnmap @ 0x1C001F6FC (NtfsMftViewAddToDelayedUnmap.c)
 * Callees:
 *     ExFreeToNPagedLookasideList @ 0x1C0003898 (ExFreeToNPagedLookasideList.c)
 *     NtfsGetArrayAndCounterIdx @ 0x1C0019890 (NtfsGetArrayAndCounterIdx.c)
 */

__int64 __fastcall NtfsGetMftViewsToUnmap(__int64 a1, __int64 a2)
{
  __int64 v2; // rdi
  unsigned int v3; // esi
  unsigned int v4; // ebp
  __int64 v7; // rcx
  unsigned int v8; // r15d
  __int64 v9; // rbx
  __int64 v10; // rcx
  __int64 v11; // rax
  void *v13; // rdx
  unsigned int v14; // [rsp+60h] [rbp+8h] BYREF
  unsigned int v15; // [rsp+70h] [rbp+18h] BYREF
  __int64 v16; // [rsp+78h] [rbp+20h] BYREF

  v2 = a1 + 7048;
  v15 = 0;
  v3 = 0;
  v14 = 0;
  v4 = 0;
  v16 = 0LL;
  do
  {
    v7 = *(unsigned int *)(v2 + 348);
    if ( (_DWORD)v7 == *(_DWORD *)(v2 + 352) )
      break;
    v8 = *(_DWORD *)(v2 + 4 * v7 + 88);
    LODWORD(v16) = v8;
    *(_DWORD *)(v2 + 348) = (unsigned int)(v7 + 1) % *(_DWORD *)(v2 + 344);
    NtfsGetArrayAndCounterIdx((_DWORD *)v2, (unsigned int *)&v16, &v15, &v14);
    if ( v15 != -1 && v14 != -1 )
    {
      v9 = *(_QWORD *)(v2 + 80) + 16LL * v15;
      if ( v9 )
      {
        v10 = *(_QWORD *)(v9 + 8);
        if ( v10 )
        {
          if ( !*(_WORD *)(v10 + 2LL * v14) )
          {
            v11 = v3++;
            *(_QWORD *)(a2 + 8 * v11) = (unsigned __int64)v8 << *(_BYTE *)(a1 + 484);
            if ( !*(_WORD *)v9 )
            {
              v13 = *(void **)(v9 + 8);
              if ( v13 )
              {
                ExFreeToNPagedLookasideList(&NtfsMftViewReferenceLookasideList, v13);
                *(_QWORD *)(v9 + 8) = 0LL;
              }
            }
          }
        }
      }
    }
    ++v4;
  }
  while ( v4 < 8 );
  return v3;
}
