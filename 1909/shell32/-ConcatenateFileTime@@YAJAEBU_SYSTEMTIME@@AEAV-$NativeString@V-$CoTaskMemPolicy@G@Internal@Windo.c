/*
 * XREFs of ?ConcatenateFileTime@@YAJAEBU_SYSTEMTIME@@AEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Z @ 0x1800A8A84
 * Callers:
 *     ?HashAssociation@@YAJPEBG00AEBU_SYSTEMTIME@@PEAPEAG@Z @ 0x1800A8BB0 (-HashAssociation@@YAJPEBG00AEBU_SYSTEMTIME@@PEAPEAG@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800390E0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18009A040 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?_EnsureCount@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800A8F0C (-_EnsureCount@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_EnsureCapacity@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_K@Z @ 0x1800A8F3C (-_EnsureCapacity@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180199454 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall ConcatenateFileTime(const SYSTEMTIME *a1, _QWORD *a2)
{
  const char *v3; // r9
  int v4; // eax
  unsigned int v5; // ebx
  unsigned __int64 v6; // rbx
  __int64 v7; // rcx
  __int64 v8; // r8
  int v9; // eax
  unsigned int v10; // esi
  unsigned __int64 v11; // r9
  char *v12; // r8
  signed __int64 v13; // rdx
  __int16 v14; // ax
  char *v15; // rax
  DWORD dwLowDateTime; // [rsp+20h] [rbp-68h]
  _FILETIME FileTime; // [rsp+30h] [rbp-58h] BYREF
  unsigned __int16 v19[20]; // [rsp+38h] [rbp-50h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  if ( !SystemTimeToFileTime(a1, &FileTime) )
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)0x8A,
             (unsigned int)"onecore\\shell\\lib\\userchoicehelpers\\userchoicecore.cpp",
             v3);
  dwLowDateTime = FileTime.dwLowDateTime;
  v4 = StringCchPrintfW(v19, 17LL, L"%08x%08x", FileTime.dwHighDateTime, dwLowDateTime);
  v5 = v4;
  if ( v4 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x8D,
      (__int64)"onecore\\shell\\lib\\userchoicehelpers\\userchoicecore.cpp",
      (const char *)(unsigned int)v4);
    return v5;
  }
  else
  {
    v6 = -1LL;
    do
      ++v6;
    while ( v19[v6] );
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount(a2);
    v9 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(
           v7,
           v6 + a2[1],
           v8);
    v10 = v9;
    if ( v9 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x8E,
        (__int64)"onecore\\shell\\lib\\userchoicehelpers\\userchoicecore.cpp",
        (const char *)(unsigned int)v9);
    }
    else
    {
      v11 = v6 + 1;
      v12 = (char *)(*a2 + 2LL * a2[1]);
      if ( v6 > 0x7FFFFFFE )
      {
        if ( v6 != -1LL )
          *(_WORD *)v12 = 0;
      }
      else
      {
        v13 = (char *)v19 - v12;
        do
        {
          if ( v11 == 1 )
            break;
          v14 = *(_WORD *)&v12[v13];
          if ( !v14 )
            break;
          *(_WORD *)v12 = v14;
          v12 += 2;
          --v11;
        }
        while ( v11 );
        v15 = v12 - 2;
        if ( v11 )
          v15 = v12;
        *(_WORD *)v15 = 0;
      }
      a2[1] += v6;
    }
    return v10;
  }
}
