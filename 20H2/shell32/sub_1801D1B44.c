/*
 * XREFs of sub_1801D1B44 @ 0x1801D1B44
 * Callers:
 *     sub_1801D3694 @ 0x1801D3694 (sub_1801D3694.c)
 *     sub_1801D3828 @ 0x1801D3828 (sub_1801D3828.c)
 *     sub_1801D5E94 @ 0x1801D5E94 (sub_1801D5E94.c)
 *     sub_1801D695C @ 0x1801D695C (sub_1801D695C.c)
 * Callees:
 *     sub_180055790 @ 0x180055790 (sub_180055790.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1801D1BDC @ 0x1801D1BDC (sub_1801D1BDC.c)
 */

__int64 __fastcall sub_1801D1B44(_WORD *a1, __int64 a2)
{
  unsigned int v2; // esi
  int v4; // ebx
  WCHAR pszPath[264]; // [rsp+20h] [rbp-238h] BYREF

  v2 = a2;
  *a1 = 0;
  v4 = sub_1801D1BDC(pszPath, a2, 1LL);
  if ( v4 >= 0 && PathCchStripToRoot(pszPath, 0x104uLL) >= 0 )
    return (unsigned int)sub_180055790(a1, v2, (__int64)pszPath);
  return (unsigned int)v4;
}
