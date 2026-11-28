/*
 * XREFs of sub_180493360 @ 0x180493360
 * Callers:
 *     sub_180493360 @ 0x180493360 (sub_180493360.c)
 *     sub_1804956F8 @ 0x1804956F8 (sub_1804956F8.c)
 * Callees:
 *     sub_1800FC7B4 @ 0x1800FC7B4 (sub_1800FC7B4.c)
 *     sub_180493360 @ 0x180493360 (sub_180493360.c)
 */

__int64 __fastcall sub_180493360(__int64 a1, __int64 a2, __int64 *a3)
{
  __int64 *v3; // rbx
  int v6; // r9d
  int v7; // edx
  int v8; // eax
  __int64 v9; // rdx

  v3 = *(__int64 **)(a2 + 32);
  v6 = 0;
  while ( v3 && v6 >= 0 )
  {
    v7 = *((_DWORD *)v3 + 2);
    if ( (unsigned int)(v7 - 3) <= 1 )
    {
      v9 = v3[4];
      if ( !v9 )
        v9 = v3[2];
      v8 = sub_1800FC7B4(a3, v9);
      goto LABEL_10;
    }
    if ( v7 == 6 && !v3[3] )
    {
      v8 = sub_180493360(a1, v3, a3);
LABEL_10:
      v6 = v8;
    }
    v3 = (__int64 *)*v3;
  }
  return (unsigned int)v6;
}
