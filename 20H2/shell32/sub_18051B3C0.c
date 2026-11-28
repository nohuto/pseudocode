/*
 * XREFs of sub_18051B3C0 @ 0x18051B3C0
 * Callers:
 *     sub_18051AFE4 @ 0x18051AFE4 (sub_18051AFE4.c)
 *     sub_18051B0B0 @ 0x18051B0B0 (sub_18051B0B0.c)
 * Callees:
 *     sub_18051B070 @ 0x18051B070 (sub_18051B070.c)
 */

__int64 __fastcall sub_18051B3C0(_DWORD *a1)
{
  bool v1; // zf
  unsigned int v2; // ebx

  v1 = a1[2]-- == 1;
  v2 = a1[2];
  if ( v1 )
    sub_18051B070(a1, 1);
  return v2;
}
