/*
 * XREFs of ?ConcatenateFileTime@@YAJAEBU_SYSTEMTIME@@AEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Z @ 0x180049938
 * Callers:
 *     ?HashAssociation@@YAJPEBG00AEBU_SYSTEMTIME@@PEAPEAG@Z @ 0x18004AAD4 (-HashAssociation@@YAJPEBG00AEBU_SYSTEMTIME@@PEAPEAG@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180039B10 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?_Concat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18004AE70 (-_Concat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004BCA0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18009706C (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 */

__int64 __fastcall ConcatenateFileTime(const SYSTEMTIME *a1, __int64 a2)
{
  const char *v3; // r9
  int v4; // ebx
  __int64 v5; // r8
  __int64 v7; // rdx
  DWORD dwLowDateTime; // [rsp+20h] [rbp-58h]
  _FILETIME FileTime; // [rsp+30h] [rbp-48h] BYREF
  unsigned __int16 v10[20]; // [rsp+38h] [rbp-40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  if ( SystemTimeToFileTime(a1, &FileTime) )
  {
    dwLowDateTime = FileTime.dwLowDateTime;
    v4 = StringCchPrintfW(v10, 17LL, L"%08x%08x", FileTime.dwHighDateTime);
    if ( v4 < 0 )
    {
      v7 = 156LL;
    }
    else
    {
      v5 = -1LL;
      do
        ++v5;
      while ( v10[v5] );
      v4 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Concat(a2, v10);
      if ( v4 >= 0 )
        return (unsigned int)v4;
      v7 = 157LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v7,
      (unsigned int)"onecore\\shell\\lib\\userchoicehelpers\\userchoicecore.cpp",
      (const char *)(unsigned int)v4,
      dwLowDateTime);
    return (unsigned int)v4;
  }
  return wil::details::in1diag3::Return_GetLastError(
           retaddr,
           (void *)0x99,
           (unsigned int)"onecore\\shell\\lib\\userchoicehelpers\\userchoicecore.cpp",
           v3);
}
