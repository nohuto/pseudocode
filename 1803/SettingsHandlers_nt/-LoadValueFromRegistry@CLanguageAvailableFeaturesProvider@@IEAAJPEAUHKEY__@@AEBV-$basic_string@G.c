/*
 * XREFs of ?LoadValueFromRegistry@CLanguageAvailableFeaturesProvider@@IEAAJPEAUHKEY__@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAV?$unordered_set@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@4@@Z @ 0x1800527D4
 * Callers:
 *     ?LoadFromRegistry@CLanguageAvailableFeaturesProvider@@MEAAJXZ @ 0x180052330 (-LoadFromRegistry@CLanguageAvailableFeaturesProvider@@MEAAJXZ.c)
 * Callees:
 *     ??1?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ @ 0x18000A820 (--1-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@XZ.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x18000A890 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     ??_U@YAPEAX_K@Z @ 0x18001837C (--_U@YAPEAX_K@Z.c)
 *     __security_check_cookie @ 0x180018C30 (__security_check_cookie.c)
 *     ?clear@?$_Hash@V?$_Uset_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$_Uhash_compare@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@2@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@$0A@@std@@@std@@QEAAXXZ @ 0x1800267C0 (-clear@-$_Hash@V-$_Uset_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$.c)
 *     ??$_Insert@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U_Nil@2@@?$_Hash@V?$_Uset_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$_Uhash_compare@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@2@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@$0A@@std@@@std@@IEAA?AU?$pair@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@std@@_N@1@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@U_Nil@1@@Z @ 0x180051A58 (--$_Insert@AEBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@U_Nil@2@@-$_Hash@V-$.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008DE14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1800A65D4 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CLanguageAvailableFeaturesProvider::LoadValueFromRegistry(
        __int64 a1,
        HKEY a2,
        const WCHAR *a3,
        __int64 *a4)
{
  unsigned int v7; // edi
  const WCHAR *v8; // rdx
  unsigned __int32 v9; // eax
  BYTE *v11; // rbx
  unsigned __int32 v12; // eax
  BYTE *v13; // rsi
  unsigned int lpData; // [rsp+20h] [rbp-60h]
  unsigned int lpDataa; // [rsp+20h] [rbp-60h]
  DWORD cbData; // [rsp+30h] [rbp-50h] BYREF
  DWORD Type; // [rsp+34h] [rbp-4Ch] BYREF
  __int64 v18; // [rsp+38h] [rbp-48h]
  BYTE *v19; // [rsp+40h] [rbp-40h]
  _BYTE v20[16]; // [rsp+48h] [rbp-38h] BYREF
  void *v21[4]; // [rsp+58h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+28h]

  v18 = -2LL;
  v7 = 0;
  cbData = 0;
  Type = 0;
  std::_Hash<std::_Uset_traits<std::wstring,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::wstring>,0>>::clear(a4);
  if ( *((_QWORD *)a3 + 3) < 8uLL )
    v8 = a3;
  else
    v8 = *(const WCHAR **)a3;
  v9 = RegQueryValueExW(a2, v8, 0LL, &Type, 0LL, &cbData);
  if ( v9 )
    return wil::details::in1diag3::Return_Win32(
             retaddr,
             (void *)0x18A,
             (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\languageavailablefeaturesprovider.cpp",
             (const char *)v9,
             lpData);
  if ( Type == 7 )
  {
    v11 = (BYTE *)operator new[](saturated_mul((unsigned __int64)cbData >> 1, 2uLL));
    v19 = v11;
    if ( *((_QWORD *)a3 + 3) >= 8uLL )
      a3 = *(const WCHAR **)a3;
    v12 = RegQueryValueExW(a2, a3, 0LL, 0LL, v11, &cbData);
    if ( v12 )
    {
      v7 = wil::details::in1diag3::Return_Win32(
             retaddr,
             (void *)0x197,
             (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\languageavailablefeaturesprovider.cpp",
             (const char *)v12,
             lpDataa);
    }
    else
    {
      v13 = v11;
      while ( *(_WORD *)v13 )
      {
        if ( !cbData )
          break;
        std::wstring::wstring(v21, v13);
        std::_Hash<std::_Uset_traits<std::wstring,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::wstring>,0>>::_Insert<std::wstring const &,std::_Nil>(
          (__int64 **)a4,
          (__int64)v20,
          (const unsigned __int8 *)v21);
        v13 += 2 * (__int64)v21[2] + 2;
        std::wstring::~wstring(v21);
      }
    }
    operator delete[](v11);
    return v7;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x18C,
      (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\languageavailablefeaturesprovider.cpp",
      (const char *)0x8000FFFFLL,
      lpData);
    return 2147549183LL;
  }
}
