/*
 * XREFs of sub_18022F95C @ 0x18022F95C
 * Callers:
 *     sub_18022EEA0 @ 0x18022EEA0 (sub_18022EEA0.c)
 *     sub_18026F3D0 @ 0x18026F3D0 (sub_18026F3D0.c)
 *     sub_1802B1BB0 @ 0x1802B1BB0 (sub_1802B1BB0.c)
 *     sub_1802F45F0 @ 0x1802F45F0 (sub_1802F45F0.c)
 *     sub_18031FC40 @ 0x18031FC40 (sub_18031FC40.c)
 *     pfn @ 0x180322080 (pfn.c)
 *     sub_180388140 @ 0x180388140 (sub_180388140.c)
 *     sub_1803B77C0 @ 0x1803B77C0 (sub_1803B77C0.c)
 *     sub_1803C2990 @ 0x1803C2990 (sub_1803C2990.c)
 *     sub_180457C70 @ 0x180457C70 (sub_180457C70.c)
 *     sub_180459410 @ 0x180459410 (sub_180459410.c)
 *     sub_1804596C0 @ 0x1804596C0 (sub_1804596C0.c)
 * Callees:
 *     sub_18001C060 @ 0x18001C060 (sub_18001C060.c)
 *     sub_18001C0D4 @ 0x18001C0D4 (sub_18001C0D4.c)
 *     sub_1801F0370 @ 0x1801F0370 (sub_1801F0370.c)
 */

__int64 __fastcall sub_18022F95C(__int64 a1, int a2, WCHAR *a3, WCHAR *a4, __int64 a5)
{
  unsigned int v7; // ecx
  unsigned int v8; // eax
  __int64 v9; // rax
  int v10; // ecx

  switch ( a2 )
  {
    case 5:
      v8 = sub_1801F0370((const WCHAR *)(unsigned __int16)a3, 1, hInstance, a5, a4, WORD1(a3));
      goto LABEL_18;
    case 9:
      return sub_18001C0D4(a3, 4, a5) == 0;
    case 11:
      v8 = sub_1801F0370((const WCHAR *)(unsigned __int16)a3, 5, hInstance, a5, a4, WORD1(a3));
LABEL_18:
      v7 = v8;
      if ( (int)(v8 + 0x80000000) >= 0 && v8 != -2147467263 && a2 != 13 )
        return 1;
      return v7;
  }
  if ( a2 != 13 )
  {
    if ( a2 == 15 )
    {
      v8 = sub_18001C060((const CHAR *)(unsigned __int16)a3, 4, a5, (__int64)a4, WORD1(a3));
    }
    else
    {
      if ( a2 != 16 )
        return (unsigned int)-2147467263;
      v8 = sub_18001C060((const CHAR *)(unsigned __int16)a3, 0, a5, (__int64)a4, WORD1(a3));
    }
    goto LABEL_18;
  }
  v9 = sub_18001C0D4(a4, 1, a5);
  if ( v9 )
    v10 = *(_DWORD *)(v9 + 16);
  else
    v10 = -1;
  *(_DWORD *)a3 = v10;
  return v9 == 0 ? 0x80004005 : 0;
}
