/*
 * XREFs of ?ConcatenateFileTime@@YAJAEBU_SYSTEMTIME@@AEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Z @ 0x180060F70
 * Callers:
 *     ?HashAssociation@@YAJPEBG00AEBU_SYSTEMTIME@@PEAPEAG@Z @ 0x1800610A0 (-HashAssociation@@YAJPEBG00AEBU_SYSTEMTIME@@PEAPEAG@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800532A0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?_EnsureCount@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800613FC (-_EnsureCount@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_EnsureCapacity@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_K@Z @ 0x18006142C (-_EnsureCapacity@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180093470 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18019A2F4 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall ConcatenateFileTime(const SYSTEMTIME *a1, _QWORD *a2)
{
  const char *v3; // r9
  int v4; // eax
  unsigned int v5; // ebx
  unsigned __int64 v6; // rbx
  __int64 v7; // rcx
  int v8; // eax
  unsigned int v9; // esi
  unsigned __int64 v10; // r9
  char *v11; // r8
  signed __int64 v12; // rdx
  __int16 v13; // ax
  char *v14; // rax
  DWORD dwLowDateTime; // [rsp+20h] [rbp-68h]
  _FILETIME FileTime; // [rsp+30h] [rbp-58h] BYREF
  unsigned __int16 v18[20]; // [rsp+38h] [rbp-50h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  if ( !SystemTimeToFileTime(a1, &FileTime) )
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)0x8A,
             (unsigned int)"onecore\\shell\\lib\\userchoicehelpers\\userchoicecore.cpp",
             v3);
  dwLowDateTime = FileTime.dwLowDateTime;
  v4 = StringCchPrintfW(v18, 17LL, L"%08x%08x", FileTime.dwHighDateTime);
  v5 = v4;
  if ( v4 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x8D,
      (unsigned int)"onecore\\shell\\lib\\userchoicehelpers\\userchoicecore.cpp",
      (const char *)(unsigned int)v4,
      dwLowDateTime);
    return v5;
  }
  else
  {
    v6 = -1LL;
    do
      ++v6;
    while ( v18[v6] );
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount(a2);
    v8 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(
           v7,
           v6 + a2[1]);
    v9 = v8;
    if ( v8 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x8E,
        (unsigned int)"onecore\\shell\\lib\\userchoicehelpers\\userchoicecore.cpp",
        (const char *)(unsigned int)v8,
        dwLowDateTime);
    }
    else
    {
      v10 = v6 + 1;
      v11 = (char *)(*a2 + 2LL * a2[1]);
      if ( v6 > 0x7FFFFFFE )
      {
        if ( v6 != -1LL )
          *(_WORD *)v11 = 0;
      }
      else
      {
        v12 = (char *)v18 - v11;
        do
        {
          if ( v10 == 1 )
            break;
          v13 = *(_WORD *)&v11[v12];
          if ( !v13 )
            break;
          *(_WORD *)v11 = v13;
          v11 += 2;
          --v10;
        }
        while ( v10 );
        v14 = v11 - 2;
        if ( v10 )
          v14 = v11;
        *(_WORD *)v14 = 0;
      }
      a2[1] += v6;
    }
    return v9;
  }
}
