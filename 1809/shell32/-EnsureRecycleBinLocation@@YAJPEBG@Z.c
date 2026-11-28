/*
 * XREFs of ?EnsureRecycleBinLocation@@YAJPEBG@Z @ 0x18004EC94
 * Callers:
 *     ?_ValidateRecycleBin@CRecycleBinBase@@IEAAJXZ @ 0x18004EC2C (-_ValidateRecycleBin@CRecycleBinBase@@IEAAJXZ.c)
 *     ?_CreateRecycleBin@CRecycleBinBase@@IEAAJXZ @ 0x18046FCBC (-_CreateRecycleBin@CRecycleBinBase@@IEAAJXZ.c)
 * Callees:
 *     ?_EnsureRecycleBinDesktopIni@@YAJPEBG@Z @ 0x18004ED34 (-_EnsureRecycleBinDesktopIni@@YAJPEBG@Z.c)
 *     ?_ValidateRecycleBinDirectory@@YAJPEBG0H@Z @ 0x18004EF6C (-_ValidateRecycleBinDirectory@@YAJPEBG0H@Z.c)
 *     ?IsRecycleBinSecure@@YAHPEBG@Z @ 0x1800543D0 (-IsRecycleBinSecure@@YAHPEBG@Z.c)
 *     ?GetRecycleBinPath@@YAJPEBGPEAG_K@Z @ 0x1800551E8 (-GetRecycleBinPath@@YAJPEBGPEAG_K@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     ?_CreateRecycleBinDirectory@@YAJPEBGH@Z @ 0x18028285C (-_CreateRecycleBinDirectory@@YAJPEBGH@Z.c)
 */

__int64 __fastcall EnsureRecycleBinLocation(LPCWSTR pszPath, __int64 a2, unsigned __int64 a3)
{
  int RecycleBinPath; // ebx
  int v5; // esi
  WCHAR pszPathIn[264]; // [rsp+20h] [rbp-228h] BYREF

  RecycleBinPath = GetRecycleBinPath(pszPath, pszPathIn, a3);
  if ( RecycleBinPath >= 0 )
  {
    v5 = IsRecycleBinSecure(pszPath);
    RecycleBinPath = _ValidateRecycleBinDirectory(pszPath, pszPathIn, v5);
    if ( (unsigned int)(RecycleBinPath + 2147024894) <= 1 )
      RecycleBinPath = _CreateRecycleBinDirectory(pszPathIn, v5);
    if ( RecycleBinPath >= 0 )
      _EnsureRecycleBinDesktopIni(pszPathIn);
  }
  return (unsigned int)RecycleBinPath;
}
