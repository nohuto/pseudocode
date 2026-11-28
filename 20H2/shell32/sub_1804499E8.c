/*
 * XREFs of sub_1804499E8 @ 0x1804499E8
 * Callers:
 *     sub_180443350 @ 0x180443350 (sub_180443350.c)
 *     sub_180446834 @ 0x180446834 (sub_180446834.c)
 * Callees:
 *     sub_180055790 @ 0x180055790 (sub_180055790.c)
 */

__int64 __fastcall sub_1804499E8(LPCWSTR pszStr2, WCHAR *pszStart)
{
  unsigned int v2; // ebx
  unsigned int v3; // edi
  const WCHAR **v4; // r14
  const WCHAR *v7; // rcx
  __int64 v8; // r8
  UINT v9; // edx
  PWSTR v10; // rax

  v2 = 0;
  *pszStart = 0;
  v3 = 0;
  v4 = (const WCHAR **)&off_1805D9170;
  while ( 1 )
  {
    v7 = *v4;
    v8 = -1LL;
    do
      ++v8;
    while ( v7[v8] );
    if ( !StrCmpNICW(v7, pszStr2, v8) )
      break;
    ++v3;
    v4 += 2;
    if ( v3 >= 7 )
      goto LABEL_9;
  }
  v9 = *((_DWORD *)&off_1805D9170 + 4 * v3 + 2);
  if ( v9 )
    LoadStringW(hInstance, v9, pszStart, 128);
LABEL_9:
  if ( v3 == 7 )
  {
    if ( *pszStr2 )
    {
      if ( pszStr2[1] != 5 )
      {
        sub_180055790(pszStart, 128LL, (__int64)pszStr2);
        v10 = StrChrW_0(pszStart, 0x24u);
        if ( v10 )
          *v10 = 0;
      }
    }
  }
  LOBYTE(v2) = *pszStart != 0;
  return v2;
}
