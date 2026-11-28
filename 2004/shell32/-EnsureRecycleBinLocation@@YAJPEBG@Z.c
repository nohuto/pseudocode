/*
 * XREFs of ?EnsureRecycleBinLocation@@YAJPEBG@Z @ 0x180084508
 * Callers:
 *     ?_ValidateRecycleBin@CRecycleBinBase@@IEAAJXZ @ 0x1800844A0 (-_ValidateRecycleBin@CRecycleBinBase@@IEAAJXZ.c)
 *     ?_CreateRecycleBin@CRecycleBinBase@@IEAAJXZ @ 0x180498F6C (-_CreateRecycleBin@CRecycleBinBase@@IEAAJXZ.c)
 * Callees:
 *     ?IsRecycleBinSecure@@YAHPEBG@Z @ 0x18005CF44 (-IsRecycleBinSecure@@YAHPEBG@Z.c)
 *     ?_EnsureRecycleBinDesktopIni@@YAJPEBG@Z @ 0x1800845A8 (-_EnsureRecycleBinDesktopIni@@YAJPEBG@Z.c)
 *     ?_ValidateRecycleBinDirectory@@YAJPEBG0H@Z @ 0x1800847E4 (-_ValidateRecycleBinDirectory@@YAJPEBG0H@Z.c)
 *     ?GetRecycleBinPath@@YAJPEBGPEAG_K@Z @ 0x1800854E8 (-GetRecycleBinPath@@YAJPEBGPEAG_K@Z.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     ?_CreateRecycleBinDirectory@@YAJPEBGH@Z @ 0x1802B9024 (-_CreateRecycleBinDirectory@@YAJPEBGH@Z.c)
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
