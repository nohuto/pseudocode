/*
 * XREFs of sub_180317454 @ 0x180317454
 * Callers:
 *     sub_1803071D0 @ 0x1803071D0 (sub_1803071D0.c)
 *     sub_180307980 @ 0x180307980 (sub_180307980.c)
 *     sub_180316038 @ 0x180316038 (sub_180316038.c)
 * Callees:
 *     sub_18030FE94 @ 0x18030FE94 (sub_18030FE94.c)
 *     sub_180315498 @ 0x180315498 (sub_180315498.c)
 */

int __fastcall sub_180317454(_BYTE *a1, char a2)
{
  int v5; // edx
  char v6; // cl
  int result; // eax

  v5 = a2 & 2;
  v6 = a2 & 1;
  if ( v6 && v5 )
    return -2147024809;
  if ( !a1[155] && (!v6 || v6 != a1[158]) )
  {
    result = 0;
    if ( v6 )
    {
      result = sub_18030FE94((__int64)a1);
    }
    else
    {
      if ( !v5 )
      {
LABEL_12:
        a1[155] = 1;
        a1[156] = (a2 & 4) != 0;
        return result;
      }
      result = sub_180315498((__int64)a1);
    }
    if ( result < 0 )
      return result;
    goto LABEL_12;
  }
  return -2147418113;
}
