/*
 * XREFs of sub_1804DECD0 @ 0x1804DECD0
 * Callers:
 *     sub_1800C6DF0 @ 0x1800C6DF0 (sub_1800C6DF0.c)
 *     sub_1804AECB0 @ 0x1804AECB0 (sub_1804AECB0.c)
 * Callees:
 *     sub_18006B4C8 @ 0x18006B4C8 (sub_18006B4C8.c)
 */

__int64 __fastcall sub_1804DECD0(__int64 a1, _DWORD *a2, _QWORD *a3)
{
  unsigned int v6; // edi

  *a2 = 0;
  *a3 = 0LL;
  v6 = -2147467259;
  if ( *(_BYTE *)(a1 + 17) && sub_18006B4C8() )
  {
    v6 = 0;
    *a2 = *(_DWORD *)a1;
    *a3 = *(_QWORD *)(a1 + 8);
    *(_BYTE *)(a1 + 17) = 0;
  }
  return v6;
}
