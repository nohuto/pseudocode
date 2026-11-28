/*
 * XREFs of sub_1803391B4 @ 0x1803391B4
 * Callers:
 *     sub_180339324 @ 0x180339324 (sub_180339324.c)
 * Callees:
 *     sub_180338B4C @ 0x180338B4C (sub_180338B4C.c)
 */

__int64 __fastcall sub_1803391B4(__int64 a1, int *a2)
{
  unsigned int v2; // ebx
  __int64 v4; // [rsp+30h] [rbp+8h] BYREF

  v2 = 0;
  if ( *(_DWORD *)(a1 + 44) == 2
    && (a2[10] & 0xC) == 8
    && (((a2[8] & 0xF000) - 4096) & 0xFFFFEFFF) == 0
    && (int)sub_180338B4C(a1, a2[6], &v4) >= 0 )
  {
    return *(_BYTE *)(v4 + 42) == 0;
  }
  return v2;
}
