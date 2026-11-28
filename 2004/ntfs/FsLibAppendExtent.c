/*
 * XREFs of FsLibAppendExtent @ 0x1C028DC04
 * Callers:
 *     NtfsFreeRecentlyDeallocated @ 0x1C01244F0 (NtfsFreeRecentlyDeallocated.c)
 *     FsLibGroupSubExtentsByDanglingMdl @ 0x1C028E240 (FsLibGroupSubExtentsByDanglingMdl.c)
 * Callees:
 *     ExAllocateFromNPagedLookasideList @ 0x1C0001CE0 (ExAllocateFromNPagedLookasideList.c)
 */

__int64 __fastcall FsLibAppendExtent(_QWORD *a1, __int64 a2, __int64 a3)
{
  __int64 v7; // rcx
  _DWORD *v8; // rax
  __int64 *v9; // rax

  if ( a3 <= 0 )
    return 3221225485LL;
  if ( (_QWORD *)*a1 == a1 || (v7 = a1[1] & -(__int64)(*(_DWORD *)(a1[1] + 16LL) < 0xFEu)) == 0 )
  {
    v8 = ExAllocateFromNPagedLookasideList(&FsLibExtentArrayLookasideList);
    v7 = (__int64)v8;
    if ( !v8 )
      return 3221225626LL;
    v8[4] = 0;
    v9 = (__int64 *)a1[1];
    if ( (_QWORD *)*v9 != a1 )
      __fastfail(3u);
    *(_QWORD *)v7 = a1;
    *(_QWORD *)(v7 + 8) = v9;
    *v9 = v7;
    a1[1] = v7;
  }
  *(_QWORD *)(v7 + 16LL * *(unsigned int *)(v7 + 16) + 24) = a2;
  *(_QWORD *)(v7 + 16 * ((unsigned int)(*(_DWORD *)(v7 + 16))++ + 2LL)) = a3;
  return 0LL;
}
