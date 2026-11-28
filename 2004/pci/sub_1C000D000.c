/*
 * XREFs of sub_1C000D000 @ 0x1C000D000
 * Callers:
 *     sub_1C004F4F0 @ 0x1C004F4F0 (sub_1C004F4F0.c)
 * Callees:
 *     sub_1C000FAC0 @ 0x1C000FAC0 (sub_1C000FAC0.c)
 *     sub_1C0021574 @ 0x1C0021574 (sub_1C0021574.c)
 */

__int64 sub_1C000D000(
        wchar_t *Dest,
        unsigned __int64 a2,
        wchar_t **a3,
        unsigned __int64 *a4,
        int a5,
        wchar_t *Format,
        ...)
{
  int v9; // r10d
  wchar_t *v10; // rbp
  unsigned __int64 v11; // rdi
  wchar_t *v12; // r8
  int v13; // r15d
  unsigned __int64 v14; // rbx
  int v15; // eax
  __int64 result; // rax
  wchar_t *v17; // [rsp+30h] [rbp-58h] BYREF
  unsigned __int64 v18; // [rsp+38h] [rbp-50h] BYREF
  va_list va; // [rsp+C0h] [rbp+38h] BYREF

  va_start(va, Format);
  v9 = 0;
  if ( (a5 & 0x100) == 0 )
  {
    if ( a2 - 1 <= 0x7FFFFFFE )
      goto LABEL_3;
    goto LABEL_25;
  }
  if ( !Dest && a2 || a2 > 0x7FFFFFFF )
LABEL_25:
    v9 = -1073741811;
LABEL_3:
  if ( v9 >= 0 )
  {
    v10 = Dest;
    v11 = a2;
    v17 = Dest;
    v18 = a2;
    if ( (a5 & 0x100) != 0 )
    {
      v12 = (wchar_t *)&word_1C002A830;
      if ( Format )
        v12 = Format;
    }
    else
    {
      v12 = Format;
    }
    v13 = 0;
    if ( (a5 & 0xFFFFE000) != 0 )
    {
      v13 = -1073741811;
      if ( a2 )
        *Dest = 0;
      goto LABEL_31;
    }
    if ( !a2 )
    {
      if ( !*v12 )
      {
LABEL_17:
        if ( a3 )
          *a3 = v10;
        result = (unsigned int)v13;
        if ( a4 )
          *a4 = v11;
        return result;
      }
      v13 = -2147483643;
      if ( !Dest )
        v13 = -1073741811;
LABEL_31:
      if ( (a5 & 0x1C00) != 0 && a2 )
      {
        sub_1C0021574((_DWORD)Dest, 2 * a2, (_DWORD)v12, (unsigned int)&v17, (__int64)&v18, a5);
        v10 = v17;
        v11 = v18;
      }
      if ( (int)(v13 + 0x80000000) >= 0 && v13 != -2147483643 )
        return (unsigned int)v13;
      goto LABEL_17;
    }
    v18 = 0LL;
    v14 = a2 - 1;
    v15 = vsnwprintf(Dest, a2 - 1, v12, va);
    if ( v15 < 0 || v15 > v14 )
    {
      v13 = -2147483643;
    }
    else if ( v15 != v14 )
    {
      v14 = v15;
      goto LABEL_12;
    }
    Dest[v14] = 0;
LABEL_12:
    v11 = a2 - v14;
    v10 = &Dest[v14];
    v17 = v10;
    v18 = a2 - v14;
    if ( v13 >= 0 )
    {
      if ( (a5 & 0x200) != 0 && v11 > 1 && 2 * v11 > 2 )
        sub_1C000FAC0(v10 + 1, (unsigned __int8)a5, 2 * v11 - 2);
      goto LABEL_17;
    }
    goto LABEL_31;
  }
  result = (unsigned int)v9;
  if ( a2 )
    *Dest = 0;
  return result;
}
