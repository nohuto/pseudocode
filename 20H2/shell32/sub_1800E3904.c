/*
 * XREFs of sub_1800E3904 @ 0x1800E3904
 * Callers:
 *     sub_1800E2490 @ 0x1800E2490 (sub_1800E2490.c)
 *     sub_1800E33E0 @ 0x1800E33E0 (sub_1800E33E0.c)
 * Callees:
 *     sub_180106570 @ 0x180106570 (sub_180106570.c)
 *     sub_180106690 @ 0x180106690 (sub_180106690.c)
 */

signed int __fastcall sub_1800E3904(int a1, WCHAR *a2, int a3)
{
  signed int result; // eax
  int v6; // edi
  UINT v7; // ebx

  result = -2147467259;
  if ( a1 >= 0 )
  {
    v6 = 0;
    if ( a1 < 12 )
      v6 = a1;
    v7 = dword_1806118E8[v6];
    if ( v6 == 1 && (unsigned __int8)sub_180106570() )
    {
      v7 = 32018;
    }
    else if ( v6 == 2 && (unsigned int)sub_180106690() )
    {
      v7 = 32022;
    }
    else if ( v6 == 6 )
    {
      v7 = 32026;
    }
    if ( LoadStringW(hInstance, v7, a2, a3) )
    {
      return 0;
    }
    else
    {
      result = GetLastError();
      if ( result > 0 )
        return (unsigned __int16)result | 0x80070000;
    }
  }
  return result;
}
