/*
 * XREFs of ?_AppendNext@@YAJPEBG0PEAG_KHKPEAPEAGPEA_K@Z @ 0x18014E1D4
 * Callers:
 *     ?SHDisplayNameFromScopeAndSubQueries@@YAJPEAUIScope@@PEAUIShellItemArray@@KKW4_SIGDN@@PEAPEAG@Z @ 0x18014D74C (-SHDisplayNameFromScopeAndSubQueries@@YAJPEAUIScope@@PEAUIShellItemArray@@KKW4_SIGDN@@PEAPEAG@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18009C4C0 (__security_check_cookie.c)
 *     ?StringCchCatExW@@YAJPEAG_KPEBGPEAPEAGPEA_KK@Z @ 0x18014E028 (-StringCchCatExW@@YAJPEAG_KPEBGPEAPEAGPEA_KK@Z.c)
 */

__int64 __fastcall _AppendNext(
        LPCWSTR pszSrc,
        const unsigned __int16 *a2,
        unsigned __int16 *a3,
        unsigned __int64 a4,
        int a5,
        unsigned int a6,
        unsigned __int16 **a7,
        unsigned __int64 *a8)
{
  size_t v8; // rbx
  unsigned __int16 *v10; // rdi
  int v11; // esi
  unsigned __int64 v12; // rcx
  UINT v13; // eax
  unsigned __int16 *v15; // [rsp+30h] [rbp-258h] BYREF
  unsigned __int64 v16; // [rsp+38h] [rbp-250h] BYREF
  WCHAR pszOut[264]; // [rsp+40h] [rbp-248h] BYREF

  v8 = a4;
  v10 = a3;
  v11 = -2147024774;
  v15 = a3;
  v12 = a4;
  *a7 = a3;
  *a8 = a4;
  v16 = a4;
  if ( a5 )
  {
    v12 = a4 < 2 ? -1LL : a4 - 2;
    if ( a4 < 2 )
      v12 = 0LL;
  }
  if ( v12 )
  {
    v13 = 260;
    if ( v12 > 0x104 )
      v12 = 260LL;
    if ( v12 < 0x104 )
      v13 = v12;
    if ( PathCompactPathExW(pszOut, pszSrc, v13, 0) )
    {
      if ( !a5 )
        return (unsigned int)StringCchCatExW(v10, v8, (const unsigned __int16 *)pszOut, a7, a8);
      v11 = StringCchCatExW(v10, v8, L"; ", &v15, &v16);
      if ( v11 >= 0 )
      {
        v10 = v15;
        v8 = v16;
        return (unsigned int)StringCchCatExW(v10, v8, (const unsigned __int16 *)pszOut, a7, a8);
      }
    }
  }
  return (unsigned int)v11;
}
