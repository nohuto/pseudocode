/*
 * XREFs of sub_1802F45F0 @ 0x1802F45F0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18022F95C @ 0x18022F95C (sub_18022F95C.c)
 *     SHELL32_702 @ 0x1802325F0 (SHELL32_702.c)
 *     sub_1802F4948 @ 0x1802F4948 (sub_1802F4948.c)
 *     sub_1802F62F0 @ 0x1802F62F0 (sub_1802F62F0.c)
 *     sub_1802F651C @ 0x1802F651C (sub_1802F651C.c)
 */

__int64 __fastcall sub_1802F45F0(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        unsigned int a5,
        WCHAR *a6,
        __int64 a7)
{
  unsigned int v7; // ebx
  int v10; // ebp

  v7 = 0;
  if ( a5 != 1 )
  {
    if ( a5 == 2 )
    {
      if ( a6 )
      {
        if ( a6 != (WCHAR *)1 )
          return 1;
        return (unsigned int)sub_1802F62F0(a1 - 72);
      }
      else
      {
        return (unsigned int)sub_1802F4948();
      }
    }
    else
    {
      if ( a5 != 5 && a5 != 9 && a5 != 11 && a5 != 13 && (a5 <= 0xE || a5 > 0x10) )
        return (unsigned int)-2147467263;
      return (unsigned int)sub_18022F95C(a1, a5, a6, (WCHAR *)a7, (__int64)&off_1805D5570);
    }
  }
  if ( ((unsigned __int8)a6 & 2) == 0 )
  {
    v10 = *(_DWORD *)(a7 + 12);
    SHELL32_702(hInstance, 276, 0, a7);
    if ( !(unsigned __int8)sub_1802F651C(a1 - 72) )
      DeleteMenu(*(HMENU *)a7, v10 + 1, 0);
  }
  return v7;
}
