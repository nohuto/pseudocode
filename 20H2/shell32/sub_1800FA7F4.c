/*
 * XREFs of sub_1800FA7F4 @ 0x1800FA7F4
 * Callers:
 *     sub_1800466D0 @ 0x1800466D0 (sub_1800466D0.c)
 *     sub_1800FA4CC @ 0x1800FA4CC (sub_1800FA4CC.c)
 *     sub_1800FA9E0 @ 0x1800FA9E0 (sub_1800FA9E0.c)
 *     sub_18039CE08 @ 0x18039CE08 (sub_18039CE08.c)
 * Callees:
 *     sub_180055790 @ 0x180055790 (sub_180055790.c)
 *     sub_1800FA8AC @ 0x1800FA8AC (sub_1800FA8AC.c)
 *     sub_1800FC2FC @ 0x1800FC2FC (sub_1800FC2FC.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1800FA7F4(__int64 a1, _QWORD *a2)
{
  int v2; // ebx
  WCHAR pszSrch[10]; // [rsp+20h] [rbp-298h] BYREF
  WCHAR pszPath[264]; // [rsp+90h] [rbp-228h] BYREF

  *a2 = 0LL;
  v2 = sub_180055790(pszPath, 260LL, a1);
  if ( v2 >= 0 )
  {
    v2 = -2147467259;
    if ( PathCchAddBackslash(pszPath, 0x104uLL) >= 0 )
    {
      if ( (unsigned int)sub_1800FC2FC(pszPath, pszSrch) )
        return (unsigned int)sub_1800FA8AC(pszSrch);
    }
  }
  return (unsigned int)v2;
}
