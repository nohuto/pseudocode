/*
 * XREFs of ?EnsureRecycleBinLocation@@YAJPEBG@Z @ 0x180080A54
 * Callers:
 *     ?_ValidateRecycleBin@CRecycleBinBase@@IEAAJXZ @ 0x1800809EC (-_ValidateRecycleBin@CRecycleBinBase@@IEAAJXZ.c)
 *     ?_CreateRecycleBin@CRecycleBinBase@@IEAAJXZ @ 0x180471688 (-_CreateRecycleBin@CRecycleBinBase@@IEAAJXZ.c)
 * Callees:
 *     ?_EnsureRecycleBinDesktopIni@@YAJPEBG@Z @ 0x180080AF4 (-_EnsureRecycleBinDesktopIni@@YAJPEBG@Z.c)
 *     ?_ValidateRecycleBinDirectory@@YAJPEBG0H@Z @ 0x180081040 (-_ValidateRecycleBinDirectory@@YAJPEBG0H@Z.c)
 *     ?GetRecycleBinPath@@YAJPEBGPEAG_K@Z @ 0x1800819C4 (-GetRecycleBinPath@@YAJPEBGPEAG_K@Z.c)
 *     ?IsRecycleBinSecure@@YAHPEBG@Z @ 0x180081C28 (-IsRecycleBinSecure@@YAHPEBG@Z.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     ?_CreateRecycleBinDirectory@@YAJPEBGH@Z @ 0x18028916C (-_CreateRecycleBinDirectory@@YAJPEBGH@Z.c)
 */

__int64 __fastcall EnsureRecycleBinLocation(const unsigned __int16 *a1, __int64 a2, unsigned __int64 a3)
{
  int RecycleBinPath; // ebx
  int v5; // esi
  WCHAR pszPathIn[264]; // [rsp+20h] [rbp-228h] BYREF

  RecycleBinPath = GetRecycleBinPath(a1, pszPathIn, a3);
  if ( RecycleBinPath >= 0 )
  {
    v5 = IsRecycleBinSecure(a1);
    RecycleBinPath = _ValidateRecycleBinDirectory(a1, pszPathIn, v5);
    if ( (unsigned int)(RecycleBinPath + 2147024894) <= 1 )
      RecycleBinPath = _CreateRecycleBinDirectory(pszPathIn, v5);
    if ( RecycleBinPath >= 0 )
      _EnsureRecycleBinDesktopIni(pszPathIn);
  }
  return (unsigned int)RecycleBinPath;
}
