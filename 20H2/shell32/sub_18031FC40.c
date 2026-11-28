/*
 * XREFs of sub_18031FC40 @ 0x18031FC40
 * Callers:
 *     <none>
 * Callees:
 *     sub_18022F95C @ 0x18022F95C (sub_18022F95C.c)
 *     SHELL32_702 @ 0x1802325F0 (SHELL32_702.c)
 *     sub_18032379C @ 0x18032379C (sub_18032379C.c)
 */

__int64 __fastcall sub_18031FC40(__int64 a1, __int64 a2, __int64 a3, __int64 a4, unsigned int a5, WCHAR *a6, WCHAR *a7)
{
  unsigned int v7; // r10d

  v7 = 0;
  switch ( a5 )
  {
    case 1u:
      SHELL32_702(hInstance, 226, 0, (__int64)a7);
      return 1;
    case 5u:
    case 9u:
    case 0xBu:
      return (unsigned int)sub_18022F95C(a1, a5, a6, a7, (__int64)&off_1805D57A0);
    case 0xCu:
      if ( a6 == (WCHAR *)139 || a6 == (WCHAR *)4294967291LL || a6 == (WCHAR *)0xFFFFFFFFLL )
      {
        if ( !a4 )
          return v7;
        return (unsigned int)sub_18032379C(a1 - 40, a3, a4);
      }
      return 1;
    case 0xDu:
      return (unsigned int)sub_18022F95C(a1, a5, a6, a7, (__int64)&off_1805D57A0);
    case 0xEu:
      *(_QWORD *)a7 = 4294967291LL;
      return v7;
  }
  if ( a5 > 0xE && a5 <= 0x10 )
    return (unsigned int)sub_18022F95C(a1, a5, a6, a7, (__int64)&off_1805D57A0);
  return (unsigned int)-2147467263;
}
