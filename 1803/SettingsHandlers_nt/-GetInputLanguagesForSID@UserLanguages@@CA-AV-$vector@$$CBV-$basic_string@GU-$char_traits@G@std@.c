/*
 * XREFs of ?GetInputLanguagesForSID@UserLanguages@@CA?AV?$vector@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@PEAX@Z @ 0x180163A2C
 * Callers:
 *     ?GetAllUsersLanguages@UserLanguages@@QEBA?AV?$vector@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@XZ @ 0x180163720 (-GetAllUsersLanguages@UserLanguages@@QEBA-AV-$vector@$$CBV-$basic_string@GU-$char_traits@G@std@@.c)
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18000A850 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x18000A890 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     __security_check_cookie @ 0x180018C30 (__security_check_cookie.c)
 *     ??$WstringContainerFromDelimitedString@V?$vector@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@@@YA?AV?$vector@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@G@Z @ 0x18015F1F4 (--$WstringContainerFromDelimitedString@V-$vector@$$CBV-$basic_string@GU-$char_traits@G@std@@V-$a.c)
 */

// Hidden C++ exception states: #wind=2
_QWORD *__fastcall UserLanguages::GetInputLanguagesForSID(_QWORD *a1, __int64 a2)
{
  WCHAR *StringRawBuffer; // rax
  _QWORD *v5; // rax
  HSTRING string[2]; // [rsp+20h] [rbp-48h] BYREF
  void *v8[4]; // [rsp+30h] [rbp-38h] BYREF

  string[1] = (HSTRING)-2LL;
  WindowsDeleteString(0LL);
  string[0] = 0LL;
  if ( (int)GetUserLanguagesForUser(a2, 59LL, string) >= 0 )
  {
    StringRawBuffer = (WCHAR *)WindowsGetStringRawBuffer(string[0], 0LL);
    v5 = std::wstring::wstring(v8, StringRawBuffer);
    WstringContainerFromDelimitedString<std::vector<std::wstring const>>(a1, (__int64)v5);
    std::wstring::_Tidy(v8, 1, 0LL);
  }
  else
  {
    *a1 = 0LL;
    a1[1] = 0LL;
    a1[2] = 0LL;
  }
  if ( string[0] )
    WindowsDeleteString(string[0]);
  return a1;
}
