/*
 * XREFs of sub_1800E37B4 @ 0x1800E37B4
 * Callers:
 *     sub_1800E31F0 @ 0x1800E31F0 (sub_1800E31F0.c)
 *     sub_1802F90D0 @ 0x1802F90D0 (sub_1802F90D0.c)
 *     sub_1803460E0 @ 0x1803460E0 (sub_1803460E0.c)
 *     sub_1803620F0 @ 0x1803620F0 (sub_1803620F0.c)
 *     sub_180368970 @ 0x180368970 (sub_180368970.c)
 *     sub_1804AB120 @ 0x1804AB120 (sub_1804AB120.c)
 * Callees:
 *     sub_180055790 @ 0x180055790 (sub_180055790.c)
 *     sub_180062464 @ 0x180062464 (sub_180062464.c)
 *     sub_1800E3888 @ 0x1800E3888 (sub_1800E3888.c)
 */

__int64 __fastcall sub_1800E37B4(__int64 *a1, _WORD *a2, __int64 a3, int a4)
{
  const WCHAR *v6; // rcx
  PWSTR v9; // rax
  __int64 v10; // rdi
  int v11; // ebx

  *a2 = 0;
  v6 = (const WCHAR *)*a1;
  if ( v6 )
  {
    v9 = StrChrW_0(v6, 0x5Cu);
    v10 = (__int64)v9;
    if ( v9 )
    {
      if ( (unsigned __int64)v9 <= *a1 )
      {
        v10 = 0LL;
        v11 = -2147024809;
      }
      else
      {
        sub_180062464(a2, a3, *a1, (int)(((__int64)v9 - *a1) >> 1));
        v11 = 0;
        v10 = (v10 + 2) & -(__int64)(*(_WORD *)(v10 + 2) != 0);
      }
    }
    else
    {
      v11 = sub_180055790(a2, a3, *a1);
    }
    *a1 = v10;
    if ( v11 >= 0 && a4 && !(unsigned int)sub_1800E3888(a2) )
    {
      *a2 = 0;
      return (unsigned int)-2147024809;
    }
  }
  else
  {
    return 1;
  }
  return (unsigned int)v11;
}
