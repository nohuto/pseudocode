/*
 * XREFs of sub_1800A823C @ 0x1800A823C
 * Callers:
 *     sub_180008638 @ 0x180008638 (sub_180008638.c)
 *     sub_180008930 @ 0x180008930 (sub_180008930.c)
 *     sub_1800A8188 @ 0x1800A8188 (sub_1800A8188.c)
 *     sub_1801DE7D0 @ 0x1801DE7D0 (sub_1801DE7D0.c)
 *     sub_180366670 @ 0x180366670 (sub_180366670.c)
 *     sub_180472BD4 @ 0x180472BD4 (sub_180472BD4.c)
 *     sub_1804772C0 @ 0x1804772C0 (sub_1804772C0.c)
 * Callees:
 *     <none>
 */

unsigned __int16 *__fastcall sub_1800A823C(unsigned __int16 *a1)
{
  unsigned __int64 v1; // r8
  unsigned __int16 *v2; // rdx
  __int64 v3; // r9

  v1 = *a1;
  v2 = 0LL;
  v3 = *(unsigned __int16 *)((char *)a1 + v1 - 2);
  if ( (_WORD)v3 )
  {
    if ( v3 + 8 < v1 )
    {
      v2 = (unsigned __int16 *)((char *)a1 + v3);
      if ( *(unsigned __int16 *)((char *)a1 + v3) < 8u
        || HIWORD(*((_DWORD *)v2 + 1)) != 0xBEEF
        || (unsigned int)v3 + *v2 > (unsigned int)v1 )
      {
        return 0LL;
      }
    }
  }
  return v2;
}
