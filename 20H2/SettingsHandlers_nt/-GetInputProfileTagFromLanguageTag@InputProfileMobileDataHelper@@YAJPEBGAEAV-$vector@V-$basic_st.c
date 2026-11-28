/*
 * XREFs of ?GetInputProfileTagFromLanguageTag@InputProfileMobileDataHelper@@YAJPEBGAEAV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@@Z @ 0x180238678
 * Callers:
 *     ?GetMethodIDFromInputProfileTag@InputProfileMobileDataHelper@@YAJPEBGPEAK_N@Z @ 0x18023847C (-GetMethodIDFromInputProfileTag@InputProfileMobileDataHelper@@YAJPEBGPEAK_N@Z.c)
 * Callees:
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z @ 0x1800151F8 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z.c)
 *     ?push_back@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@QEAAX$$QEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@@Z @ 0x180032F18 (-push_back@-$vector@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V_ea_180032F18.c)
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z @ 0x18003DED8 (-append@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z.c)
 *     ?clear@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@QEAAXXZ @ 0x1800D5950 (-clear@-$vector@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$allocator@V-$ba.c)
 *     ?FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180238368 (-FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     __security_check_cookie @ 0x1802392C0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall InputProfileMobileDataHelper::GetInputProfileTagFromLanguageTag(char *Src, __int64 *a2)
{
  unsigned __int64 v4; // r8
  const WCHAR *v5; // r14
  LPCWCH *v6; // rdi
  __int64 v7; // rbx
  const WCHAR **v8; // r12
  const WCHAR *v9; // r10
  unsigned __int64 v10; // rcx
  unsigned __int64 v11; // rax
  const WCHAR *v12; // r8
  __int64 v13; // rax
  int v14; // eax
  __int64 v15; // r8
  const char *v16; // r9
  __int64 result; // rax
  char v18; // bl
  char v19; // r14
  int v20; // r15d
  const WCHAR *v21; // r8
  LPCWCH *v22; // rbx
  const WCHAR *v23; // r8
  char *v24; // rdx
  unsigned __int64 v25; // r8
  LPCWCH lpString2[2]; // [rsp+40h] [rbp-78h] BYREF
  int cchCount1[2]; // [rsp+50h] [rbp-68h]
  unsigned __int64 v28; // [rsp+58h] [rbp-60h]
  void *v29[3]; // [rsp+60h] [rbp-58h] BYREF
  unsigned __int64 v30; // [rsp+78h] [rbp-40h]
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+0h]

  std::vector<std::wstring>::clear(a2);
  v28 = 7LL;
  *(_QWORD *)cchCount1 = 0LL;
  LOWORD(lpString2[0]) = 0;
  if ( *(_WORD *)Src )
  {
    v4 = -1LL;
    do
      ++v4;
    while ( *(_WORD *)&Src[2 * v4] );
  }
  else
  {
    v4 = 0LL;
  }
  try
  {
    std::wstring::assign((void **)lpString2, Src, v4);
    std::wstring::append((void **)lpString2, L"-t-");
    v5 = (const WCHAR *)lpString2;
    if ( v28 >= 8 )
      v5 = lpString2[0];
    v6 = (LPCWCH *)&off_180297B20;
    v7 = 162LL;
    do
    {
      v8 = &v6[3 * (v7 / 2)];
      v9 = *v8;
      v10 = -1LL;
      do
        ++v10;
      while ( v5[v10] );
      v11 = -1LL;
      do
        ++v11;
      while ( v9[v11] );
      v12 = *v8;
      if ( v11 >= v10 )
        v12 = v5;
      v13 = -1LL;
      do
        ++v13;
      while ( v12[v13] );
      v14 = CompareStringOrdinal(v9, v13, v5, v13, 1);
      if ( !v14 )
      {
        wil::details::in1diag3::FailFast_GetLastError(retaddr, (void *)0x134, v15, v16);
        JUMPOUT(0x1802389A2LL);
      }
      if ( v14 == 1 )
      {
        v6 = v8 + 3;
        v7 += -1 - v7 / 2;
      }
      else
      {
        v7 /= 2LL;
      }
    }
    while ( v7 > 0 );
    if ( v6 == (LPCWCH *)&load_config_used )
    {
      if ( v28 >= 8 )
        operator delete((void *)lpString2[0]);
      result = 2147943568LL;
    }
    else
    {
      v18 = 0;
      v19 = 0;
      v20 = cchCount1[0];
      while ( 1 )
      {
        v21 = (const WCHAR *)lpString2;
        if ( v28 >= 8 )
          v21 = lpString2[0];
        if ( CompareStringOrdinal(*v6, v20, v21, v20, 1) != 2 )
          break;
        v18 = 1;
        if ( v6 == (LPCWCH *)&off_180297B20 )
        {
          v19 = 1;
          break;
        }
        v6 -= 3;
      }
      if ( v18 )
      {
        v22 = v6 + 3;
        if ( v19 )
          v22 = v6;
        if ( v22 == (LPCWCH *)&load_config_used )
        {
          if ( v28 >= 8 )
            operator delete((void *)lpString2[0]);
          result = 2147943568LL;
        }
        else
        {
          while ( 1 )
          {
            v23 = (const WCHAR *)lpString2;
            if ( v28 >= 8 )
              v23 = lpString2[0];
            if ( CompareStringOrdinal(*v22, v20, v23, v20, 1) != 2 )
              break;
            v24 = (char *)*v22;
            v30 = 7LL;
            v29[2] = 0LL;
            LOWORD(v29[0]) = 0;
            if ( *(_WORD *)v24 )
            {
              v25 = -1LL;
              do
                ++v25;
              while ( *(_WORD *)&v24[2 * v25] );
            }
            else
            {
              v25 = 0LL;
            }
            std::wstring::assign(v29, v24, v25);
            std::vector<std::wstring>::push_back(a2, v29);
            if ( v30 >= 8 )
              operator delete(v29[0]);
            v22 += 3;
          }
          if ( v28 >= 8 )
            operator delete((void *)lpString2[0]);
          result = 0LL;
        }
      }
      else
      {
        if ( v28 >= 8 )
          operator delete((void *)lpString2[0]);
        result = 2147943568LL;
      }
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x161,
                           (__int64)"mincore\\textinput\\dev\\sharedlibs\\inputprofiletag\\util\\inputprofilemobiledatahelper.cpp",
                           v16);
  }
  return result;
}
