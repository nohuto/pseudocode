/*
 * XREFs of sub_140061858 @ 0x140061858
 * Callers:
 *     sub_14005E6A8 @ 0x14005E6A8 (sub_14005E6A8.c)
 * Callees:
 *     memset @ 0x14003961A (memset.c)
 *     sub_140061940 @ 0x140061940 (sub_140061940.c)
 */

__int64 __fastcall sub_140061858(_WORD *a1, unsigned __int64 a2, const WCHAR *a3, unsigned __int64 a4, __int64 a5)
{
  int v7; // ebx
  unsigned __int64 v9; // rdi

  v7 = 0;
  if ( !a1 && a2 || a2 > 0x7FFFFFFF )
    v7 = -2147024809;
  if ( v7 < 0 )
    goto LABEL_8;
  if ( a4 >= 0x7FFFFFFF )
  {
    v7 = -2147024809;
LABEL_8:
    if ( a2 )
      *a1 = 0;
    return (unsigned int)v7;
  }
  if ( !a3 )
  {
    a3 = &pPassword;
    a4 = 0LL;
  }
  v7 = 0;
  if ( a2 )
  {
    a5 = 0LL;
    v7 = sub_140061940((_DWORD)a1, a2, (unsigned int)&a5, (_DWORD)a3, a4);
    v9 = a2 - a5;
    if ( v7 >= 0 && v9 > 1 && 2 * v9 > 2 )
      memset(&a1[a5 + 1], 0, 2 * v9 - 2);
  }
  else if ( a4 && *a3 )
  {
    return (unsigned int)(a1 != 0LL ? -2147024774 : -2147024809);
  }
  return (unsigned int)v7;
}
