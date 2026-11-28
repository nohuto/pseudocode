/*
 * XREFs of sub_1C001E600 @ 0x1C001E600
 * Callers:
 *     sub_1C0040900 @ 0x1C0040900 (sub_1C0040900.c)
 *     sub_1C00657EC @ 0x1C00657EC (sub_1C00657EC.c)
 * Callees:
 *     sub_1C006503C @ 0x1C006503C (sub_1C006503C.c)
 */

__int64 __fastcall sub_1C001E600(__int64 a1, int a2, __int64 a3, __int64 a4, char a5)
{
  __int64 v5; // r11
  unsigned int v6; // r10d
  int v7; // edx
  int v8; // edx
  __int64 v9; // rcx

  v5 = a4;
  v6 = -1073741811;
  v7 = a2 - 1;
  if ( !v7 )
  {
    v9 = a1 + 64;
    goto LABEL_7;
  }
  v8 = v7 - 1;
  if ( !v8 )
  {
    v9 = a1 + 120;
    goto LABEL_7;
  }
  if ( v8 == 1 )
  {
    v9 = a1 + 176;
LABEL_7:
    LOBYTE(a4) = a5;
    return (unsigned int)sub_1C006503C(v9, a3, v5, a4);
  }
  return v6;
}
