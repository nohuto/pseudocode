/*
 * XREFs of ?GetInputProfileTagFromLanguageTag@InputProfileMobileDataHelper@@YAJPEBGAEAV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@@Z @ 0x1800950B4
 * Callers:
 *     ?GetMethodIDFromInputProfileTag@InputProfileMobileDataHelper@@YAJPEBGPEAK_N@Z @ 0x18009556C (-GetMethodIDFromInputProfileTag@InputProfileMobileDataHelper@@YAJPEBGPEAK_N@Z.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x18000E6D0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     ??1?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ @ 0x180013380 (--1-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180019660 (__security_check_cookie.c)
 *     std::_Lower_bound_InputProfileMobileDataHelper::_InputProfileTagsTable_const___InputProfileMobileDataHelper::_InputProfileTagsTable___int64__lambda_51b9988d2d525b21aecd52473aa4910c___ @ 0x180094F6C (std--_Lower_bound_InputProfileMobileDataHelper--_InputProfileTagsTable_const___Inpu_ea_180094F6C.c)
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z @ 0x1800CF6F0 (-append@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z.c)
 *     ?push_back@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@QEAAX$$QEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@@Z @ 0x1800D26F4 (-push_back@-$vector@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$allocator@V.c)
 *     ?clear@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@QEAAXXZ @ 0x180132514 (-clear@-$vector@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$allocator@V-$ba.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall InputProfileMobileDataHelper::GetInputProfileTagFromLanguageTag(_WORD *Src, __int64 a2)
{
  LPCWCH *v4; // rax
  wchar_t **v5; // rdi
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

  std::vector<std::wstring>::clear(a2);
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
    v5 = (wchar_t **)std::_Lower_bound_InputProfileMobileDataHelper::_InputProfileTagsTable_const___InputProfileMobileDataHelper::_InputProfileTagsTable___int64__lambda_51b9988d2d525b21aecd52473aa4910c___(
                       (const WCHAR **)&off_180256FA0,
                       (__int64)off_180257ED0,
                       (const WCHAR **)v17);
    if ( v5 == off_180257ED0 )
      goto LABEL_14;
    v6 = 0;
    v7 = 0;
    v8 = cchCount1;
    while ( 1 )
    {
      v9 = (const WCHAR *)lpString2;
      if ( v16 >= 8 )
        v9 = lpString2[0];
      if ( CompareStringOrdinal((LPCWCH)*v5, v8, v9, v8, 1) != 2 )
        break;
      v6 = 1;
      if ( v5 == &off_180256FA0 )
      {
        v7 = 1;
        break;
      }
      v5 -= 3;
    }
    if ( !v6 )
      goto LABEL_14;
    v12 = (LPCWCH *)(v5 + 3);
    if ( v7 )
      v12 = (LPCWCH *)v5;
    if ( v12 == (LPCWCH *)off_180257ED0 )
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
