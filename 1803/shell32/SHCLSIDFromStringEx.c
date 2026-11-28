/*
 * XREFs of SHCLSIDFromStringEx @ 0x1801AE128
 * Callers:
 *     PathFindCLSIDExtension @ 0x1801ADA98 (PathFindCLSIDExtension.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180053C50 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     SHCLSIDFromString @ 0x18009F260 (SHCLSIDFromString.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 */

HRESULT __fastcall SHCLSIDFromStringEx(char *a1, __int64 a2, CLSID *a3)
{
  HRESULT result; // eax
  __int64 v6; // rax
  __int64 v7; // rcx
  WCHAR psz[40]; // [rsp+20h] [rbp-68h] BYREF

  result = StringCchCopyW((char *)psz, 39LL, a1);
  if ( result >= 0 )
  {
    v6 = -1LL;
    v7 = -1LL;
    do
      ++v7;
    while ( *(_WORD *)&a1[2 * v7] );
    do
      ++v6;
    while ( psz[v6] );
    if ( v6 == v7 )
      return SHCLSIDFromString(psz, a3);
    else
      return -2147467259;
  }
  return result;
}
