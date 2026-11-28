/*
 * XREFs of sub_1C00105FC @ 0x1C00105FC
 * Callers:
 *     sub_1C000B700 @ 0x1C000B700 (sub_1C000B700.c)
 *     sub_1C0028B34 @ 0x1C0028B34 (sub_1C0028B34.c)
 *     sub_1C0028BEC @ 0x1C0028BEC (sub_1C0028BEC.c)
 *     sub_1C0028D00 @ 0x1C0028D00 (sub_1C0028D00.c)
 * Callees:
 *     <none>
 */

char __fastcall sub_1C00105FC(unsigned __int64 a1, unsigned __int16 **a2)
{
  unsigned __int16 *v2; // r8
  unsigned __int16 v4; // ax
  unsigned __int16 v5; // cx
  char v6; // r9
  unsigned __int16 *v7; // rax

  v2 = *a2;
  v4 = **a2;
  if ( !v4 )
    goto LABEL_10;
  v5 = v2[1];
  v6 = 1;
  if ( v5 == 2 || v5 == 1 )
  {
    if ( v4 != 8 )
      goto LABEL_10;
    v4 = v2[3];
    if ( !v4 )
      goto LABEL_10;
  }
  v7 = (unsigned __int16 *)((char *)v2 + v4);
  if ( v7 == (unsigned __int16 *)a1 )
  {
LABEL_11:
    *a2 = 0LL;
    return v6;
  }
  if ( (unsigned __int64)v7 > a1 || (unsigned __int64)(v7 + 2) > a1 )
  {
LABEL_10:
    v6 = 0;
    goto LABEL_11;
  }
  *a2 = v7;
  return v6;
}
