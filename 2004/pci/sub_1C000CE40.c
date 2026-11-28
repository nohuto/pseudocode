/*
 * XREFs of sub_1C000CE40 @ 0x1C000CE40
 * Callers:
 *     sub_1C004E8B0 @ 0x1C004E8B0 (sub_1C004E8B0.c)
 *     sub_1C004EA30 @ 0x1C004EA30 (sub_1C004EA30.c)
 *     sub_1C004EBF0 @ 0x1C004EBF0 (sub_1C004EBF0.c)
 *     sub_1C004F100 @ 0x1C004F100 (sub_1C004F100.c)
 * Callees:
 *     unknown_libname_1 @ 0x1C0021548 (unknown_libname_1.c)
 *     sub_1C0021574 @ 0x1C0021574 (sub_1C0021574.c)
 */

__int64 sub_1C000CE40(
        wchar_t *a1,
        unsigned __int64 a2,
        wchar_t **a3,
        _QWORD *a4,
        unsigned int a5,
        wchar_t *Format,
        ...)
{
  wchar_t *v6; // rax
  unsigned __int64 v7; // rdi
  int v11; // edx
  wchar_t *v12; // rsi
  wchar_t *v13; // r8
  int v14; // r14d
  unsigned __int64 v15; // rbx
  int v16; // eax
  wchar_t *v18; // [rsp+30h] [rbp-58h] BYREF
  unsigned __int64 v19; // [rsp+38h] [rbp-50h] BYREF
  va_list va; // [rsp+C0h] [rbp+38h] BYREF

  va_start(va, Format);
  v6 = a1;
  v7 = a2 >> 1;
  v11 = 0;
  if ( (a5 & 0x100) != 0 )
  {
    if ( !a1 && v7 || v7 > 0x7FFFFFFF )
      v11 = -1073741811;
  }
  else
  {
    if ( v7 - 1 > 0x7FFFFFFE )
      v11 = -1073741811;
    v6 = a1;
  }
  if ( v11 >= 0 )
  {
    v12 = v6;
    v18 = v6;
    v19 = v7;
    if ( (a5 & 0x100) != 0 )
    {
      v13 = (wchar_t *)&word_1C002A830;
      if ( Format )
        v13 = Format;
      v6 = a1;
    }
    else
    {
      v13 = Format;
    }
    v14 = 0;
    if ( (a5 & 0xFFFFE000) != 0 )
    {
      v14 = -1073741811;
      if ( v7 )
        *v6 = 0;
      goto LABEL_32;
    }
    if ( !v7 )
    {
      if ( !*v13 )
        goto LABEL_18;
      v14 = -1073741811;
      if ( v6 )
        v14 = -2147483643;
LABEL_17:
      if ( v14 >= 0 )
      {
LABEL_18:
        if ( a3 )
          *a3 = v12;
        if ( a4 )
          *a4 = (a2 & 1) + 2 * v7;
        return (unsigned int)v14;
      }
LABEL_32:
      if ( (a5 & 0x1C00) != 0 && a2 )
      {
        sub_1C0021574((_DWORD)v6, a2, (_DWORD)v13, (unsigned int)&v18, (__int64)&v19, a5);
        v12 = v18;
        v7 = v19;
      }
      if ( (int)(v14 + 0x80000000) >= 0 && v14 != -2147483643 )
        return (unsigned int)v14;
      goto LABEL_18;
    }
    v19 = 0LL;
    v15 = v7 - 1;
    v16 = vsnwprintf(v6, v7 - 1, v13, va);
    if ( v16 < 0 || v16 > v15 )
    {
      v14 = -2147483643;
    }
    else if ( v16 != v15 )
    {
      v15 = v16;
      v6 = a1;
LABEL_14:
      v7 -= v15;
      v12 = &v6[v15];
      v18 = v12;
      v19 = v7;
      if ( v14 < 0 )
        goto LABEL_32;
      if ( (a5 & 0x200) != 0 )
      {
        unknown_libname_1(v12, (a2 & 1) + 2 * v7, a5);
        LODWORD(v6) = (_DWORD)a1;
      }
      goto LABEL_17;
    }
    v6 = a1;
    a1[v15] = 0;
    goto LABEL_14;
  }
  if ( v7 )
    *v6 = 0;
  return (unsigned int)v11;
}
