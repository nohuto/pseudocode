/*
 * XREFs of sub_180513E00 @ 0x180513E00
 * Callers:
 *     <none>
 * Callees:
 *     sub_18022F454 @ 0x18022F454 (sub_18022F454.c)
 *     sub_1803C4600 @ 0x1803C4600 (sub_1803C4600.c)
 */

__int64 __fastcall sub_180513E00(__int64 a1, HMENU a2, __int64 a3, unsigned int a4, int a5, int a6)
{
  int v9; // ebp
  const WCHAR *i; // rbx
  UINT v11; // eax

  v9 = sub_1803C4600(a1, (__int64)a2, a3, a4, a5, a6);
  if ( v9 >= 0 )
  {
    for ( i = *(const WCHAR **)(a1 + 136); *i; i += lstrlenW(i) + 1 )
    {
      v11 = sub_18022F454(a2, *(__int64 **)(a1 + 80), a4, i);
      if ( v11 != -1 )
        DeleteMenu(a2, v11, 0x400u);
    }
  }
  return (unsigned int)v9;
}
