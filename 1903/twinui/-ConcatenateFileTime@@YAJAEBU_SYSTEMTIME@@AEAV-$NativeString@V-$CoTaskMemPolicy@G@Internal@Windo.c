/*
 * XREFs of ?ConcatenateFileTime@@YAJAEBU_SYSTEMTIME@@AEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Z @ 0x1803FE448
 * Callers:
 *     ?HashAssociation@@YAJPEBG00AEBU_SYSTEMTIME@@PEAPEAG@Z @ 0x1803FE898 (-HashAssociation@@YAJPEBG00AEBU_SYSTEMTIME@@PEAPEAG@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800534AC (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180111098 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?_Concat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180127C18 (-_Concat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z.c)
 */

__int64 __fastcall ConcatenateFileTime(
        const _SYSTEMTIME *regSystemTime,
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *buffer)
{
  const char *v3; // r9
  HRESULT v5; // ebx
  unsigned int v6; // edx
  unsigned __int64 v7; // r8
  unsigned int dwLowDateTime; // [rsp+20h] [rbp-58h]
  _FILETIME regFileTime; // [rsp+30h] [rbp-48h] BYREF
  wchar_t timeStampString[20]; // [rsp+38h] [rbp-40h] BYREF
  void *retaddr; // [rsp+78h] [rbp+0h]

  if ( !SystemTimeToFileTime(regSystemTime, &regFileTime) )
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             0x8Au,
             "onecore\\shell\\lib\\userchoicehelpers\\userchoicecore.cpp",
             v3);
  dwLowDateTime = regFileTime.dwLowDateTime;
  v5 = StringCchPrintfW(timeStampString, 0x11uLL, (wchar_t *)L"%08x%08x", regFileTime.dwHighDateTime, dwLowDateTime);
  if ( v5 >= 0 )
  {
    v7 = -1LL;
    do
      ++v7;
    while ( timeStampString[v7] );
    v5 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Concat(
           buffer,
           timeStampString,
           v7);
    if ( v5 >= 0 )
      return (unsigned int)v5;
    v6 = 142;
  }
  else
  {
    v6 = 141;
  }
  wil::details::in1diag3::Return_Hr(retaddr, v6, "onecore\\shell\\lib\\userchoicehelpers\\userchoicecore.cpp", v5);
  return (unsigned int)v5;
}
