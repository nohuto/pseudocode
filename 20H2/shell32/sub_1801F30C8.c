/*
 * XREFs of sub_1801F30C8 @ 0x1801F30C8
 * Callers:
 *     sub_1801F5DD8 @ 0x1801F5DD8 (sub_1801F5DD8.c)
 *     sub_1802AEBB8 @ 0x1802AEBB8 (sub_1802AEBB8.c)
 * Callees:
 *     sub_180103BB0 @ 0x180103BB0 (sub_180103BB0.c)
 *     sub_1801F32A4 @ 0x1801F32A4 (sub_1801F32A4.c)
 *     sub_1801F32D0 @ 0x1801F32D0 (sub_1801F32D0.c)
 *     sub_1801F339C @ 0x1801F339C (sub_1801F339C.c)
 */

__int64 __fastcall sub_1801F30C8(
        __int64 a1,
        unsigned __int64 a2,
        const WCHAR *a3,
        _QWORD *a4,
        unsigned __int64 *a5,
        unsigned int a6)
{
  const WCHAR *v7; // rax
  int v9; // r11d
  int v10; // ebx
  __int64 v11; // r15
  int v12; // eax
  __int64 v13; // r12
  unsigned __int64 v14; // rsi
  unsigned int v15; // ecx
  int v16; // eax
  unsigned __int64 v17; // rcx
  __int64 v19; // [rsp+30h] [rbp-30h] BYREF
  unsigned __int64 v20; // [rsp+38h] [rbp-28h] BYREF
  int v21; // [rsp+40h] [rbp-20h]
  const WCHAR *v22; // [rsp+48h] [rbp-18h]
  _QWORD *v23; // [rsp+50h] [rbp-10h]
  unsigned __int64 *v24; // [rsp+58h] [rbp-8h]

  v23 = a4;
  v7 = a3;
  v24 = a5;
  v9 = -2147024809;
  v22 = a3;
  v21 = a6 & 0x100;
  if ( (a6 & 0x100) != 0 )
  {
    v10 = 0;
    if ( !a1 && a2 || a2 > 0x7FFFFFFF )
      v10 = -2147024809;
    if ( v10 < 0 || !a2 )
    {
      v11 = 0LL;
      goto LABEL_15;
    }
  }
  else
  {
    v10 = 0;
    if ( a2 - 1 > 0x7FFFFFFE )
      v10 = -2147024809;
    if ( v10 < 0 )
    {
      v11 = 0LL;
      goto LABEL_14;
    }
  }
  v12 = sub_1801F339C(a1, a2, &v19);
  v11 = v19;
  v10 = v12;
LABEL_14:
  v7 = v22;
LABEL_15:
  if ( v10 < 0 )
    return (unsigned int)v10;
  v13 = a1 + 2 * v11;
  v14 = a2 - v11;
  v19 = v13;
  v20 = a2 - v11;
  if ( v21 )
  {
    v7 = &pszStart;
    if ( v22 )
      v7 = v22;
  }
  v15 = a6;
  v10 = 0;
  if ( (a6 & 0xFFFFE000) != 0 )
  {
    v10 = v9;
  }
  else if ( v14 > 1 )
  {
    v20 = 0LL;
    v16 = sub_180103BB0((_WORD *)(a1 + 2 * v11), a2 - v11, &v20, (__int64)v7);
    v17 = v20;
    v10 = v16;
    v14 -= v20;
    v20 = v14;
    v13 += 2 * v17;
    v19 = v13;
    if ( v16 >= 0 )
    {
      if ( (a6 & 0x200) != 0 && v14 > 1 )
        sub_1801F32A4(v13, 2 * v14, a6);
      goto LABEL_34;
    }
    v15 = a6;
  }
  else
  {
    if ( !*v7 )
    {
LABEL_34:
      if ( v23 )
        *v23 = v13;
      if ( v24 )
        *v24 = v14;
      return (unsigned int)v10;
    }
    v10 = v9 + (a1 != 0 ? 0x23 : 0);
  }
  if ( (v15 & 0x1C00) != 0 && a2 )
  {
    sub_1801F32D0(a1, 2 * a2, v11, &v19, &v20, v15);
    v13 = v19;
    v14 = v20;
  }
  if ( (int)(v10 + 0x80000000) < 0 || v10 == -2147024774 )
    goto LABEL_34;
  return (unsigned int)v10;
}
