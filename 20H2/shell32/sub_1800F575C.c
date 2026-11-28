/*
 * XREFs of sub_1800F575C @ 0x1800F575C
 * Callers:
 *     sub_1800F4F6C @ 0x1800F4F6C (sub_1800F4F6C.c)
 *     sub_1800F56B4 @ 0x1800F56B4 (sub_1800F56B4.c)
 * Callees:
 *     sub_180071A98 @ 0x180071A98 (sub_180071A98.c)
 */

HLOCAL __fastcall sub_1800F575C(__int64 a1)
{
  void *v2; // rcx
  unsigned int v3; // esi
  __int64 v4; // rbx

  *(_QWORD *)a1 = off_1805A1BD0;
  v2 = *(void **)(a1 + 8);
  if ( v2 )
  {
    v3 = 0;
    if ( *(_DWORD *)(a1 + 20) )
    {
      do
      {
        v4 = 16LL * v3;
        sub_180071A98((__int64 *)(v4 + *(_QWORD *)(a1 + 8)));
        ++v3;
        *(_QWORD *)(*(_QWORD *)(a1 + 8) + v4 + 8) = 0LL;
      }
      while ( v3 < *(_DWORD *)(a1 + 20) );
      v2 = *(void **)(a1 + 8);
    }
    *(_DWORD *)(a1 + 16) = 0;
  }
  return LocalFree(v2);
}
