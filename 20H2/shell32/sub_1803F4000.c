/*
 * XREFs of sub_1803F4000 @ 0x1803F4000
 * Callers:
 *     sub_1803F3698 @ 0x1803F3698 (sub_1803F3698.c)
 * Callees:
 *     sub_1803F4060 @ 0x1803F4060 (sub_1803F4060.c)
 */

bool __fastcall sub_1803F4000(unsigned int a1, __int64 a2)
{
  int v2; // eax
  __int16 v3; // r8
  char v4; // cl

  v2 = sub_1803F4060((unsigned int)a2, a2, a1);
  v4 = 1;
  if ( (unsigned int)(v2 - 5) > 1
    && (v3 & 4) == 0
    && (v3 & 8) == 0
    && (v3 & 0x1000) == 0
    && (v3 & 0x100) == 0
    && (v3 & 0x20) == 0
    && (v3 & 0x40) == 0
    && (v3 & 0x10) == 0 )
  {
    return (v3 & 0x800) != 0;
  }
  return v4;
}
