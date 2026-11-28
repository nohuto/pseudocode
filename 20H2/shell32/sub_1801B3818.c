/*
 * XREFs of sub_1801B3818 @ 0x1801B3818
 * Callers:
 *     SHGetSetFolderCustomSettings @ 0x1801B3570 (SHGetSetFolderCustomSettings.c)
 *     sub_1801B394C @ 0x1801B394C (sub_1801B394C.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memset @ 0x180112A6C (memset.c)
 *     sub_1801B36DC @ 0x1801B36DC (sub_1801B36DC.c)
 *     sub_18021026C @ 0x18021026C (sub_18021026C.c)
 */

__int64 __fastcall sub_1801B3818(
        __int64 a1,
        int a2,
        __int64 a3,
        __int64 a4,
        unsigned int a5,
        WCHAR *pszPath,
        unsigned int a7)
{
  WCHAR *v7; // rbx
  __int64 v11; // r8
  __int64 result; // rax
  unsigned int v13; // edi
  WCHAR pszBuf[264]; // [rsp+40h] [rbp-238h] BYREF

  v7 = pszPath;
  memset(pszBuf, 0, 0x208uLL);
  if ( (unsigned int)(a2 - 2) <= 1 )
  {
    if ( pszPath && (v13 = 260, PathUnExpandEnvStringsW(pszPath, pszBuf, 0x104u)) )
      v7 = pszBuf;
    else
      v13 = a7;
    return sub_1801B36DC(a1, a2, v11, a4, a5, v7, v13);
  }
  else
  {
    result = sub_1801B36DC(a1, a2, v11, a4, a5, pszBuf, 0x104u);
    if ( (int)result >= 0 )
    {
      SHExpandEnvironmentStringsW(pszBuf, pszPath, a7);
      return sub_18021026C(pszPath, a7);
    }
  }
  return result;
}
