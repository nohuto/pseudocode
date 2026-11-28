/*
 * XREFs of sub_18051B0B0 @ 0x18051B0B0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 *     sub_18051AF04 @ 0x18051AF04 (sub_18051AF04.c)
 *     sub_18051B360 @ 0x18051B360 (sub_18051B360.c)
 *     sub_18051B3C0 @ 0x18051B3C0 (sub_18051B3C0.c)
 */

__int64 __fastcall sub_18051B0B0(__int64 a1, _QWORD *a2)
{
  int v4; // esi
  LPVOID v5; // rcx
  __int64 v6; // rdi

  *a2 = 0LL;
  v4 = -2147024882;
  v5 = sub_1801119B0(0x48uLL);
  if ( v5 )
    v6 = sub_18051AF04(
           (__int64)v5,
           (__int128 *)(a1 + 12),
           0,
           *(_DWORD *)(a1 + 28),
           *(_DWORD *)(a1 + 32),
           *(_QWORD *)(a1 + 48),
           *(_QWORD *)(a1 + 64));
  else
    v6 = 0LL;
  if ( v6 )
  {
    v4 = sub_18051B360(v6, a1 + 12, a2);
    if ( v4 >= 0 )
    {
      *(_DWORD *)(v6 + 36) = *(_DWORD *)(a1 + 36);
      *(_QWORD *)(v6 + 56) = a1;
      ++*(_DWORD *)(a1 + 8);
    }
    sub_18051B3C0(v6);
  }
  return (unsigned int)v4;
}
