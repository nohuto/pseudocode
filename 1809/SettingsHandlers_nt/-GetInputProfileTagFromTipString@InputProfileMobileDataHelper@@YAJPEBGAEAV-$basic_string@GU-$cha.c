/*
 * XREFs of ?GetInputProfileTagFromTipString@InputProfileMobileDataHelper@@YAJPEBGAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18007BDC0
 * Callers:
 *     ?IsFirstPartyKeyboard@CKeyboardInstalledProfilesSetting@DataModel@SystemSettings@@AEAA_NXZ @ 0x18003DB2C (-IsFirstPartyKeyboard@CKeyboardInstalledProfilesSetting@DataModel@SystemSettings@@AEAA_NXZ.c)
 *     ?GetValue@CKeyboardOption@DataModel@SystemSettings@@UEAA_NXZ @ 0x180042990 (-GetValue@CKeyboardOption@DataModel@SystemSettings@@UEAA_NXZ.c)
 *     ?SetValue@CKeyboardOption@DataModel@SystemSettings@@UEAAJ_N@Z @ 0x180042B10 (-SetValue@CKeyboardOption@DataModel@SystemSettings@@UEAAJ_N@Z.c)
 *     ?get_IsApplicable@CHardwareKeyboardDescription@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x180042CA0 (-get_IsApplicable@CHardwareKeyboardDescription@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsApplicable@CKeyboardOption@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x180042DB0 (-get_IsApplicable@CKeyboardOption@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsEnabled@CKeyboardOption@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x180042ED0 (-get_IsEnabled@CKeyboardOption@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 * Callees:
 *     ??1?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ @ 0x180012E50 (--1-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1800191A0 (__security_check_cookie.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180093038 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z @ 0x180097864 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x18009EDB8 (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z @ 0x1800B35D4 (-append@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall InputProfileMobileDataHelper::GetInputProfileTagFromTipString(__int64 a1, __int64 a2)
{
  unsigned __int64 v4; // rax
  __int64 result; // rax
  int v6; // eax
  const char *v7; // r9
  unsigned __int16 v8; // si
  wchar_t **v9; // rbx
  int v10; // eax
  unsigned int v11; // edi
  WCHAR *StringRawBuffer; // rax
  BOOL bIgnoreCase; // [rsp+20h] [rbp-68h]
  HSTRING string[2]; // [rsp+30h] [rbp-58h] BYREF
  void *Src[4]; // [rsp+40h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  string[1] = (HSTRING)-2LL;
  v4 = -1LL;
  do
    ++v4;
  while ( *(_WORD *)(a1 + 2 * v4) );
  if ( v4 < 0xD )
    return 2147942487LL;
  if ( *(_WORD *)(a1 + 8) != 58 )
    return 2147942487LL;
  v6 = swscanf((const wchar_t *const)a1, L"%04hX", string);
  try
  {
    if ( v6 == 1 && (v8 = (unsigned __int16)string[0]) != 0 )
    {
      v9 = off_18029FFA0;
      while ( CompareStringOrdinal((LPCWCH)(a1 + 10), -1, (LPCWCH)*v9, -1, 1) != 2 )
      {
        v9 += 2;
        if ( v9 == &off_1802A0D30 )
          return 2147943568LL;
      }
      if ( v9 == &off_1802A0D30 )
        return 2147943568LL;
      Src[3] = (void *)7;
      Src[2] = 0LL;
      LOWORD(Src[0]) = 0;
      if ( v8 == 3076 )
      {
        std::wstring::assign(Src, L"zh-Hant-HK");
      }
      else if ( v8 == 57 )
      {
        std::wstring::assign(Src, L"hi-Latn");
      }
      else
      {
        string[0] = 0LL;
        WindowsDeleteString(0LL);
        string[0] = 0LL;
        v10 = Bcp47FromLcid(v8, string);
        v11 = v10;
        if ( v10 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x28C,
            (unsigned int)"mincore\\textinput\\dev\\sharedlibs\\inputprofiletag\\util\\inputprofilemobiledatahelper.cpp",
            (const char *)(unsigned int)v10,
            bIgnoreCase);
          WindowsDeleteString(string[0]);
          string[0] = 0LL;
          std::wstring::~wstring(Src);
          return v11;
        }
        StringRawBuffer = (WCHAR *)WindowsGetStringRawBuffer(string[0], 0LL);
        std::wstring::assign(Src, StringRawBuffer);
        WindowsDeleteString(string[0]);
      }
      std::wstring::append(Src, L"-t-k0-windows-");
      std::wstring::append(Src, v9[1]);
      std::wstring::operator=(a2, Src);
      std::wstring::~wstring(Src);
      result = 0LL;
    }
    else
    {
      result = 2147942487LL;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x295,
                           (unsigned int)"mincore\\textinput\\dev\\sharedlibs\\inputprofiletag\\util\\inputprofilemobiledatahelper.cpp",
                           v7);
  }
  return result;
}
