/*
 * XREFs of sub_1800C6788 @ 0x1800C6788
 * Callers:
 *     sub_18006AE98 @ 0x18006AE98 (sub_18006AE98.c)
 *     sub_18006B860 @ 0x18006B860 (sub_18006B860.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1800C6788(__int64 a1)
{
  int v1; // edx
  unsigned int v2; // ecx

  if ( (*(_DWORD *)(a1 + 856) & 0x200) != 0 )
    return 0;
  v1 = *(_DWORD *)(a1 + 1004);
  v2 = 1;
  if ( (unsigned int)(v1 - 1) > 1 && (unsigned int)(v1 - 5) > 2 )
    return 0;
  return v2;
}
