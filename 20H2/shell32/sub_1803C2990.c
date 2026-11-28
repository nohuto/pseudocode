/*
 * XREFs of sub_1803C2990 @ 0x1803C2990
 * Callers:
 *     <none>
 * Callees:
 *     sub_18022F95C @ 0x18022F95C (sub_18022F95C.c)
 *     SHELL32_702 @ 0x1802325F0 (SHELL32_702.c)
 */

__int64 __fastcall sub_1803C2990(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        unsigned int a5,
        WCHAR *a6,
        __int64 a7)
{
  unsigned int v7; // esi
  int v8; // ebx

  v7 = 0;
  if ( a5 == 1 )
  {
    if ( ((unsigned __int8)a6 & 2) == 0 && !a4 )
    {
      v8 = *(_DWORD *)(a7 + 12);
      SHELL32_702(hInstance, 0, 0, a7);
      DeleteMenu(*(HMENU *)a7, v8 + 28698, 0);
      DeleteMenu(*(HMENU *)a7, v8 + 28700, 0);
      DeleteMenu(*(HMENU *)a7, v8 + 28931, 0);
      DeleteMenu(*(HMENU *)a7, v8 + 6, 0);
    }
  }
  else if ( a5 == 2 )
  {
    return 1;
  }
  else if ( a5 == 5 || a5 == 9 || a5 == 11 || a5 == 13 || a5 > 0xE && a5 <= 0x10 )
  {
    return (unsigned int)sub_18022F95C(a1, a5, a6, (WCHAR *)a7, (__int64)&off_1805D6850);
  }
  else
  {
    return (unsigned int)-2147467263;
  }
  return v7;
}
