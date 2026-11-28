/*
 * XREFs of FindResourceId @ 0x18021D4D4
 * Callers:
 *     GetLocalizedName @ 0x18021D89C (GetLocalizedName.c)
 * Callees:
 *     __security_check_cookie @ 0x180018C30 (__security_check_cookie.c)
 *     memset_0 @ 0x180019238 (memset_0.c)
 *     StringCchCopyW @ 0x18021C030 (StringCchCopyW.c)
 */

__int64 __fastcall FindResourceId(STRSAFE_LPCWSTR pszSrc, int *a2)
{
  HRESULT v4; // ebx
  wchar_t *v5; // rax
  wchar_t *v6; // rdi
  int v7; // eax
  wchar_t pszDest[20]; // [rsp+30h] [rbp-38h] BYREF

  memset_0(pszDest, 0, 0x24uLL);
  v4 = StringCchCopyW(pszDest, 0x12uLL, pszSrc);
  if ( v4 >= 0 )
  {
    v5 = wcschr(pszDest, 0x2Du);
    v6 = v5;
    v4 = -2147467259;
    if ( v5 )
    {
      *v5 = 0;
      if ( CompareStringW(0x7Fu, 0, (PCNZWCH)pszDest, -1, L"@tzres.dll,", -1) == 2 )
      {
        v7 = _wtoi(v6 + 1);
        if ( v7 )
        {
          *a2 = v7;
          return 0;
        }
      }
    }
  }
  return (unsigned int)v4;
}
