/*
 * XREFs of sub_1800A81E4 @ 0x1800A81E4
 * Callers:
 *     sub_180008638 @ 0x180008638 (sub_180008638.c)
 *     sub_180008930 @ 0x180008930 (sub_180008930.c)
 *     sub_1800A8188 @ 0x1800A8188 (sub_1800A8188.c)
 *     sub_180472BD4 @ 0x180472BD4 (sub_180472BD4.c)
 *     sub_1804772C0 @ 0x1804772C0 (sub_1804772C0.c)
 * Callees:
 *     <none>
 */

unsigned __int16 *__fastcall sub_1800A81E4(unsigned __int16 *a1, unsigned __int64 a2)
{
  unsigned __int16 *v2; // r8
  unsigned __int16 *v3; // r9
  unsigned __int16 *v4; // rcx

  v2 = 0LL;
  v3 = a1 + 4;
  if ( (unsigned __int64)(a1 + 4) <= a2 )
  {
    v4 = (unsigned __int16 *)((char *)a1 + *a1);
    if ( (unsigned __int64)v4 <= a2 )
    {
      v2 = v4;
      if ( v4 == (unsigned __int16 *)a2
        || (unsigned __int64)(v4 + 4) > a2
        || HIWORD(*((_DWORD *)v4 + 1)) != 0xBEEF
        || (unsigned __int64)v4 + *v4 > a2
        || v4 < v3 )
      {
        return 0LL;
      }
    }
  }
  return v2;
}
