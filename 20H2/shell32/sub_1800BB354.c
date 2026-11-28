/*
 * XREFs of sub_1800BB354 @ 0x1800BB354
 * Callers:
 *     sub_180045B38 @ 0x180045B38 (sub_180045B38.c)
 * Callees:
 *     <none>
 */

void __fastcall sub_1800BB354(LPCWSTR lpszStart, __int64 a2)
{
  __int64 v2; // rbx
  LPWSTR v4; // rbx
  WCHAR i; // ax
  LPWSTR v6; // rax

  v2 = a2 - 1;
  if ( (unsigned __int64)(a2 - 1) > 3 && (PathGetDriveNumberW(lpszStart) != -1 || PathIsUNCW(lpszStart)) )
  {
    v4 = (LPWSTR)&lpszStart[v2 - 1];
    for ( i = *v4; i == 46; i = *v4 )
      v4 = CharPrevW(lpszStart, v4);
    if ( i == 47 )
    {
      v6 = CharPrevW(lpszStart, v4);
      if ( v4[1] != 46 && *v6 != 92 && *v6 != 47 )
        *v4 = 0;
    }
    else if ( v4[1] == 46 )
    {
      v4[1] = 0;
    }
  }
}
