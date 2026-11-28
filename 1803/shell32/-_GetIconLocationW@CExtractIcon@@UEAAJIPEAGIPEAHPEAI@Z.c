/*
 * XREFs of ?_GetIconLocationW@CExtractIcon@@UEAAJIPEAGIPEAHPEAI@Z @ 0x1800D79F0
 * Callers:
 *     ?GetIconLocation@CExtractIconBase@@UEAAJIPEAGIPEAHPEAI@Z @ 0x1800D7BD0 (-GetIconLocation@CExtractIconBase@@UEAAJIPEAGIPEAHPEAI@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180053C50 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     Shell_GetCachedImageIndexW @ 0x18005D510 (Shell_GetCachedImageIndexW.c)
 *     SHGetStockIconInfo @ 0x1800B6110 (SHGetStockIconInfo.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 */

HRESULT __fastcall CExtractIcon::_GetIconLocationW(
        CExtractIcon *this,
        char a2,
        char *a3,
        unsigned int a4,
        int *a5,
        unsigned int *a6)
{
  __int64 v7; // rbp
  HRESULT result; // eax
  char *v10; // rbx
  WCHAR *szPath; // rsi
  SHSTOCKICONID iIcon; // ecx
  SHSTOCKICONINFO psii; // [rsp+20h] [rbp-268h] BYREF

  v7 = a4;
  *(_WORD *)a3 = 0;
  result = 1;
  if ( (a2 & 0x40) != 0 )
  {
    v10 = (char *)this + 88;
  }
  else if ( a2 >= 0 || (v10 = (char *)this + 72, !*((_QWORD *)this + 9)) && *((int *)this + 20) < 0 )
  {
    if ( (a2 & 1) == 0 || (v10 = (char *)this + 56, !*((_QWORD *)this + 7)) && *((int *)this + 16) < 0 )
      v10 = (char *)this + 40;
  }
  if ( v10 )
  {
    szPath = *(WCHAR **)v10;
    if ( *(_QWORD *)v10 || *((int *)v10 + 2) >= 0 )
    {
      iIcon = *((_DWORD *)v10 + 2);
      if ( szPath
        || (psii.cbSize = 544,
            szPath = psii.szPath,
            result = SHGetStockIconInfo(iIcon, 0, &psii),
            iIcon = psii.iIcon,
            result >= 0) )
      {
        *a6 = *((_DWORD *)this + 8);
        *a5 = iIcon;
        if ( v10 == (char *)this + 88 )
          Shell_GetCachedImageIndexW(szPath, iIcon, *((_DWORD *)this + 8));
        return StringCchCopyW(a3, v7, (char *)szPath);
      }
    }
  }
  return result;
}
