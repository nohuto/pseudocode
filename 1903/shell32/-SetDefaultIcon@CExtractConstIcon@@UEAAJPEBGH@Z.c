/*
 * XREFs of ?SetDefaultIcon@CExtractConstIcon@@UEAAJPEBGH@Z @ 0x1804E4C80
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18004B2A0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     SHGetStockIconInfo @ 0x1800E13B0 (SHGetStockIconInfo.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     memset_0 @ 0x1801069BE (memset_0.c)
 */

__int64 __fastcall CExtractConstIcon::SetDefaultIcon(CExtractConstIcon *this, char *a2, SHSTOCKICONID a3)
{
  int v5; // ecx
  SHSTOCKICONINFO psii; // [rsp+20h] [rbp-238h] BYREF

  if ( a2 )
  {
    v5 = StringCchCopyW((char *)this + 12, 260LL, a2);
    if ( v5 >= 0 )
      *((_DWORD *)this + 263) = a3;
  }
  else
  {
    memset_0(&psii.cbSize + 1, 0, 0x21CuLL);
    psii.cbSize = 544;
    v5 = SHGetStockIconInfo(a3, 0, &psii);
    if ( v5 >= 0 )
    {
      v5 = StringCchCopyW((char *)this + 12, 260LL, (char *)psii.szPath);
      if ( v5 >= 0 )
        *((_DWORD *)this + 263) = psii.iIcon;
    }
  }
  return (unsigned int)v5;
}
