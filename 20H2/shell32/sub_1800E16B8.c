/*
 * XREFs of sub_1800E16B8 @ 0x1800E16B8
 * Callers:
 *     sub_1800E14FC @ 0x1800E14FC (sub_1800E14FC.c)
 * Callees:
 *     sub_180058D2C @ 0x180058D2C (sub_180058D2C.c)
 *     sub_180062D98 @ 0x180062D98 (sub_180062D98.c)
 *     sub_1800E2EEC @ 0x1800E2EEC (sub_1800E2EEC.c)
 *     sub_1800E5428 @ 0x1800E5428 (sub_1800E5428.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1800E16B8(__int64 a1, _WORD *a2)
{
  unsigned int IsRootW; // edi
  __int64 v4; // rdx
  PWSTR ppszOut; // [rsp+20h] [rbp-28h] BYREF
  PCWSTR pszIn; // [rsp+28h] [rbp-20h] BYREF

  IsRootW = 0;
  if ( a2 && *a2 && (unsigned int)sub_1800E5428(a2) )
  {
    pszIn = 0LL;
    sub_180058D2C((void **)&pszIn, 0LL);
    if ( (int)sub_1800E2EEC(0LL) >= 0 )
    {
      ppszOut = 0LL;
      sub_180062D98((void **)&ppszOut, 0LL);
      if ( PathCreateFromUrlAlloc(pszIn, &ppszOut, 0) >= 0 )
      {
        v4 = -1LL;
        do
          ++v4;
        while ( ppszOut[v4] );
        PathCchStripToRoot(ppszOut, v4 + 1);
        IsRootW = PathIsRootW(ppszOut);
      }
      if ( ppszOut )
        LocalFree(ppszOut);
    }
    if ( pszIn )
      CoTaskMemFree((LPVOID)pszIn);
  }
  return IsRootW;
}
