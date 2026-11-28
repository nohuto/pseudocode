/*
 * XREFs of sub_1804374A8 @ 0x1804374A8
 * Callers:
 *     sub_1804368B4 @ 0x1804368B4 (sub_1804368B4.c)
 * Callees:
 *     SHGetFileInfoW_0 @ 0x1800571EC (SHGetFileInfoW_0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_180218E58 @ 0x180218E58 (sub_180218E58.c)
 *     sub_18023A648 @ 0x18023A648 (sub_18023A648.c)
 */

PWSTR __fastcall sub_1804374A8(WCHAR *pszPathIn, PWSTR pszPathOut, __int64 a3, WCHAR *a4)
{
  const WCHAR *v6; // rbx
  UINT v7; // r9d
  __int64 v8; // rax
  __int64 v9; // rcx
  SHFILEINFOW psfi; // [rsp+30h] [rbp-2E8h] BYREF

  v6 = pszPathIn;
  if ( (unsigned int)sub_180218E58(pszPathIn) == 1
    && PathIsRootW(v6)
    && SHGetFileInfoW_0(v6, 0, &psfi, v7, 0x200u)
    && (int)sub_18023A648((__int64)a4, psfi.szDisplayName) >= 0 )
  {
    PathCchAppend(a4, 0x105uLL, psfi.szDisplayName);
    PathCchCombine(pszPathOut, 0x104uLL, v6, L"*.*");
    v8 = -1LL;
    do
      ++v8;
    while ( pszPathOut[v8] );
    v9 = (unsigned int)(v8 + 1);
    if ( (unsigned int)v9 < 0x104 )
      pszPathOut[v9] = 0;
    return pszPathOut;
  }
  return (PWSTR)v6;
}
