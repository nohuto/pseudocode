/*
 * XREFs of DeleteSimple @ 0x1C00DB980
 * Callers:
 *     DeleteFromIndex @ 0x1C00DB498 (DeleteFromIndex.c)
 * Callees:
 *     memmove @ 0x1C002D000 (memmove.c)
 *     NtfsWriteLog @ 0x1C00C2CB0 (NtfsWriteLog.c)
 *     FindMoveableIndexRoot @ 0x1C00D13EC (FindMoveableIndexRoot.c)
 *     NtfsPinMappedData @ 0x1C00DC0FC (NtfsPinMappedData.c)
 *     NtfsRestartDeleteSimpleRoot @ 0x1C0112DA4 (NtfsRestartDeleteSimpleRoot.c)
 */

void *__fastcall DeleteSimple(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // r15
  LARGE_INTEGER *v9; // rdi
  __int64 v10; // rbx
  void *result; // rax
  __int64 MoveableIndexRoot; // rax
  __int64 v13; // r8
  __int64 v14; // r15
  LARGE_INTEGER *v15; // r13
  __int64 v16; // rdx
  __int64 v17; // r8
  __int64 v18; // rdx
  char v19; // cl
  __int64 v20; // rdx
  int v21; // [rsp+20h] [rbp-78h]
  __int64 v22; // [rsp+A8h] [rbp+10h]

  v4 = *(_QWORD *)(a4 + 304);
  v22 = *(_QWORD *)(a2 + 176);
  if ( v4 == *(_QWORD *)(a4 + 96) )
  {
    MoveableIndexRoot = FindMoveableIndexRoot(a1, a2, (_QWORD *)a4);
    v13 = *(_QWORD *)(a2 + 168);
    v14 = MoveableIndexRoot;
    v15 = *(LARGE_INTEGER **)(a4 + 8);
    v16 = *(_QWORD *)(v13 + 88);
    if ( *(_QWORD *)(a4 + 48) )
      v17 = *(unsigned int *)(*(_QWORD *)(a4 + 32) + 16LL);
    else
      v17 = *(unsigned int *)(v13 + 8);
    NtfsPinMappedData(a1, *(_QWORD *)(v16 + 48), v17 << *(_BYTE *)(v16 + 484), *(unsigned int *)(v16 + 352), a4 + 16);
    if ( !*(_DWORD *)(*(_QWORD *)(a2 + 272) + 4LL) )
      NtfsWriteLog(a1, a2, 0LL, 0, 0LL, 0, 0, 0LL, 0, 0LL, 0, 0, *(_DWORD *)(a2 + 704));
    v18 = *(_QWORD *)(a2 + 168);
    v19 = *(_BYTE *)(*(_QWORD *)(v18 + 88) + 484LL);
    if ( *(_QWORD *)(a4 + 48) )
      v20 = *(unsigned int *)(*(_QWORD *)(a4 + 32) + 16LL);
    else
      v20 = *(unsigned int *)(v18 + 8);
    v15[1] = NtfsWriteLog(
               a1,
               *(_QWORD *)(v22 + 48),
               *(void **)(a4 + 16),
               13,
               0LL,
               0,
               12,
               (__int64 *)a3,
               *(unsigned __int16 *)(a3 + 8),
               v20 << v19,
               (unsigned __int16)v14 - (unsigned __int16)v15,
               (unsigned __int16)a3 - (unsigned __int16)v14,
               *(_DWORD *)(v22 + 352));
    LOBYTE(v21) = 0;
    return (void *)NtfsRestartDeleteSimpleRoot(a1, a3, v15, v14, v21);
  }
  else
  {
    v9 = *(LARGE_INTEGER **)(v4 + 8);
    NtfsPinMappedData(a1, a2, v9[2].QuadPart << *(_BYTE *)(a2 + 709), *(unsigned int *)(a2 + 704), v4);
    v9[1] = NtfsWriteLog(
              a1,
              a2,
              *(void **)v4,
              15,
              0LL,
              0,
              14,
              (__int64 *)a3,
              *(unsigned __int16 *)(a3 + 8),
              v9[2].QuadPart << *(_BYTE *)(a2 + 709),
              0,
              (unsigned __int16)a3 - (unsigned __int16)v9,
              *(_DWORD *)(a2 + 704));
    v10 = *(unsigned __int16 *)(a3 + 8);
    v9 += 3;
    result = memmove((void *)a3, (const void *)(a3 + v10), (size_t)v9 + (unsigned int)v9->HighPart - (a3 + v10));
    v9->HighPart -= v10;
  }
  return result;
}
