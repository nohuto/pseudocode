/*
 * XREFs of ?GetInputProfileTagFromLanguageTag@InputProfileMobileDataHelper@@YAJPEBGAEAV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@@Z @ 0x18007BB78
 * Callers:
 *     ?GetMethodIDFromInputProfileTag@InputProfileMobileDataHelper@@YAJPEBGPEAK_N@Z @ 0x18007C070 (-GetMethodIDFromInputProfileTag@InputProfileMobileDataHelper@@YAJPEBGPEAK_N@Z.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x18000DB60 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     ??1?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ @ 0x180012E50 (--1-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1800191A0 (__security_check_cookie.c)
 *     std::_Lower_bound_InputProfileMobileDataHelper::_InputProfileTagsTable_const_____ptr64_InputProfileMobileDataHelper::_InputProfileTagsTable___int64__lambda_c95298b44dac96c5df76e3e8bb36b31c___ @ 0x18007B9AC (std--_Lower_bound_InputProfileMobileDataHelper--_InputProfileTagsTable_const_____pt_ea_18007B9AC.c)
 *     ?_Destroy@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@IEAAXPEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@0@Z @ 0x1800B1498 (-_Destroy@-$vector@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$allocator@V-.c)
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z @ 0x1800B35D4 (-append@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z.c)
 *     ?push_back@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@QEAAX$$QEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@@Z @ 0x1800B6454 (-push_back@-$vector@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$allocator@V.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall InputProfileMobileDataHelper::GetInputProfileTagFromLanguageTag(_WORD *Src, _QWORD *a2)
{
  LPCWCH *v4; // rax
  const WCHAR **v5; // rsi
  char v6; // bl
  char v7; // r14
  int v8; // r15d
  const WCHAR *v9; // r8
  const char *v10; // r9
  __int64 result; // rax
  LPCWCH *v12; // rbx
  const WCHAR *v13; // r8
  LPCWCH lpString2[2]; // [rsp+40h] [rbp-78h] BYREF
  int cchCount1; // [rsp+50h] [rbp-68h]
  unsigned __int64 v16; // [rsp+58h] [rbp-60h]
  void *v17[4]; // [rsp+60h] [rbp-58h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+0h]

  std::vector<std::wstring>::_Destroy(Src, *a2, a2[1]);
  a2[1] = *a2;
  try
  {
    std::wstring::wstring(lpString2, Src);
    std::wstring::append(lpString2, L"-t-");
    v17[1] = 0LL;
    v17[2] = 0LL;
    v4 = lpString2;
    if ( v16 >= 8 )
      v4 = (LPCWCH *)lpString2[0];
    v17[0] = v4;
    v5 = std::_Lower_bound_InputProfileMobileDataHelper::_InputProfileTagsTable_const_____ptr64_InputProfileMobileDataHelper::_InputProfileTagsTable___int64__lambda_c95298b44dac96c5df76e3e8bb36b31c___(
           (const WCHAR **)&off_1802A0D30,
           (__int64)&ThemeAppModelWrapper::c_themeCatalogId,
           (const WCHAR **)v17);
    if ( v5 == (const WCHAR **)&ThemeAppModelWrapper::c_themeCatalogId )
      goto LABEL_14;
    v6 = 0;
    v7 = 0;
    v8 = cchCount1;
    while ( 1 )
    {
      v9 = (const WCHAR *)lpString2;
      if ( v16 >= 8 )
        v9 = lpString2[0];
      if ( CompareStringOrdinal(*v5, v8, v9, v8, 1) != 2 )
        break;
      v6 = 1;
      if ( v5 == (const WCHAR **)&off_1802A0D30 )
      {
        v7 = 1;
        break;
      }
      v5 -= 3;
    }
    if ( !v6 )
      goto LABEL_14;
    v12 = v5 + 3;
    if ( v7 )
      v12 = v5;
    if ( v12 == (LPCWCH *)&ThemeAppModelWrapper::c_themeCatalogId )
    {
LABEL_14:
      std::wstring::~wstring((void **)lpString2);
      result = 2147943568LL;
    }
    else
    {
      while ( 1 )
      {
        v13 = (const WCHAR *)lpString2;
        if ( v16 >= 8 )
          v13 = lpString2[0];
        if ( CompareStringOrdinal(*v12, v8, v13, v8, 1) != 2 )
          break;
        std::wstring::wstring(v17, *v12);
        std::vector<std::wstring>::push_back(a2, v17);
        std::wstring::~wstring(v17);
        v12 += 3;
      }
      std::wstring::~wstring((void **)lpString2);
      result = 0LL;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x161,
                           (unsigned int)"mincore\\textinput\\dev\\sharedlibs\\inputprofiletag\\util\\inputprofilemobiledatahelper.cpp",
                           v10);
  }
  return result;
}
