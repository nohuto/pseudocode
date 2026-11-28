/*
 * XREFs of sub_180103AB4 @ 0x180103AB4
 * Callers:
 *     sub_180103A10 @ 0x180103A10 (sub_180103A10.c)
 *     sub_1801F00A8 @ 0x1801F00A8 (sub_1801F00A8.c)
 *     sub_18022B4C8 @ 0x18022B4C8 (sub_18022B4C8.c)
 *     sub_18023B548 @ 0x18023B548 (sub_18023B548.c)
 *     SHELL32_69 @ 0x180275960 (SHELL32_69.c)
 *     sub_180297B80 @ 0x180297B80 (sub_180297B80.c)
 *     sub_18031FA1C @ 0x18031FA1C (sub_18031FA1C.c)
 *     sub_18033189C @ 0x18033189C (sub_18033189C.c)
 *     sub_180334F10 @ 0x180334F10 (sub_180334F10.c)
 *     sub_1803515C0 @ 0x1803515C0 (sub_1803515C0.c)
 *     sub_180353CFC @ 0x180353CFC (sub_180353CFC.c)
 *     sub_180354EEC @ 0x180354EEC (sub_180354EEC.c)
 *     sub_18035845C @ 0x18035845C (sub_18035845C.c)
 *     sub_18043B2C0 @ 0x18043B2C0 (sub_18043B2C0.c)
 *     sub_1804999D0 @ 0x1804999D0 (sub_1804999D0.c)
 *     sub_1804A61B0 @ 0x1804A61B0 (sub_1804A61B0.c)
 *     sub_18051FD68 @ 0x18051FD68 (sub_18051FD68.c)
 * Callees:
 *     sub_180103BB0 @ 0x180103BB0 (sub_180103BB0.c)
 *     sub_1801F32A4 @ 0x1801F32A4 (sub_1801F32A4.c)
 *     sub_1801F32D0 @ 0x1801F32D0 (sub_1801F32D0.c)
 */

__int64 __fastcall sub_180103AB4(
        _WORD *a1,
        unsigned __int64 a2,
        const WCHAR *a3,
        _QWORD *a4,
        unsigned __int64 *a5,
        unsigned int a6)
{
  int v8; // ebx
  _WORD *v9; // r15
  unsigned __int64 v10; // rsi
  int v11; // eax
  unsigned __int64 v12; // rcx
  const WCHAR *v14; // rax
  unsigned __int64 v15; // [rsp+30h] [rbp-20h] BYREF
  _WORD *v16; // [rsp+38h] [rbp-18h] BYREF
  _QWORD *v17; // [rsp+40h] [rbp-10h]

  v17 = a4;
  v8 = 0;
  if ( (a6 & 0x100) != 0 )
  {
    if ( !a1 && a2 || a2 > 0x7FFFFFFF )
      v8 = -2147024809;
  }
  else if ( a2 - 1 > 0x7FFFFFFE )
  {
    v8 = -2147024809;
  }
  if ( v8 < 0 )
  {
    if ( a2 )
      *a1 = 0;
  }
  else
  {
    v16 = a1;
    v9 = a1;
    v15 = a2;
    v10 = a2;
    if ( (a6 & 0x100) != 0 )
    {
      v14 = &pszStart;
      if ( a3 )
        v14 = a3;
      a3 = v14;
    }
    v8 = 0;
    if ( (a6 & 0xFFFFE000) != 0 )
    {
      v8 = -2147024809;
      if ( a2 )
        *a1 = 0;
    }
    else if ( a2 )
    {
      v15 = 0LL;
      v11 = sub_180103BB0(a1, a2, &v15, a3);
      v12 = v15;
      v8 = v11;
      v10 = a2 - v15;
      v15 = a2 - v15;
      v9 = &a1[v12];
      v16 = v9;
      if ( v11 >= 0 )
      {
        if ( (a6 & 0x200) != 0 && v10 > 1 )
          sub_1801F32A4(&a1[v12], 2 * v10, a6);
        goto LABEL_10;
      }
    }
    else
    {
      if ( !*a3 )
      {
LABEL_10:
        if ( v17 )
          *v17 = v9;
        if ( a5 )
          *a5 = v10;
        return (unsigned int)v8;
      }
      v8 = a1 != 0LL ? -2147024774 : -2147024809;
    }
    if ( (a6 & 0x1C00) != 0 && a2 )
    {
      sub_1801F32D0(a1, 2 * a2, 0LL, &v16, &v15, a6);
      v9 = v16;
      v10 = v15;
    }
    if ( (int)(v8 + 0x80000000) < 0 || v8 == -2147024774 )
      goto LABEL_10;
  }
  return (unsigned int)v8;
}
