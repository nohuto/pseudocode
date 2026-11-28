/*
 * XREFs of sub_180361C68 @ 0x180361C68
 * Callers:
 *     sub_180365CE0 @ 0x180365CE0 (sub_180365CE0.c)
 * Callees:
 *     ILCloneFirst @ 0x1800A35D0 (ILCloneFirst.c)
 *     sub_1800A6FD0 @ 0x1800A6FD0 (sub_1800A6FD0.c)
 */

__int64 __fastcall sub_180361C68(__int64 a1, __int64 a2)
{
  LPITEMIDLIST v4; // rax
  unsigned int v5; // r8d

  *(_DWORD *)(a1 + 24) = *(_DWORD *)(a2 + 24);
  v4 = ILCloneFirst(*(LPCITEMIDLIST *)(a2 + 16));
  v5 = 0;
  *(_QWORD *)(a1 + 16) = v4;
  if ( v4 )
  {
    v5 = sub_1800A6FD0((volatile __int64 *)(a1 + 8), *(const WCHAR **)(a2 + 8));
    *(_DWORD *)a1 = *(_DWORD *)a2;
  }
  return v5;
}
