/*
 * XREFs of ?Initialize@CSupportedInputMethodsData@@QEAAJXZ @ 0x180227F48
 * Callers:
 *     ?GetSettingsCollectionAsync@CKeyboardAvailableLanguageCollectionSetting@DataModel@SystemSettings@@MEAAXXZ @ 0x1800362A0 (-GetSettingsCollectionAsync@CKeyboardAvailableLanguageCollectionSetting@DataModel@SystemSettings.c)
 *     ?EnsureSupportedKeyboardsData@CKeyboardLogicSingleton@@AEAAJXZ @ 0x180039928 (-EnsureSupportedKeyboardsData@CKeyboardLogicSingleton@@AEAAJXZ.c)
 *     ?_EnsureSupportedInputMethodsData@CInputMethodsData@@AEAAJXZ @ 0x18015E65C (-_EnsureSupportedInputMethodsData@CInputMethodsData@@AEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x180018C30 (__security_check_cookie.c)
 *     ?_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z @ 0x1800B4870 (-_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z.c)
 *     ?GetCompatibleInputMethodsList@@YAJPEBG0PEAV?$vector@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@@Z @ 0x180226BE4 (-GetCompatibleInputMethodsList@@YAJPEBG0PEAV-$vector@$$CBV-$basic_string@GU-$char_traits@G@std@@.c)
 *     ?GetInstalledInputMethodsList@@YAJPEBGPEAV?$vector@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@@Z @ 0x180226D94 (-GetInstalledInputMethodsList@@YAJPEBGPEAV-$vector@$$CBV-$basic_string@GU-$char_traits@G@std@@V-.c)
 */

__int64 __fastcall CSupportedInputMethodsData::Initialize(CSupportedInputMethodsData *this)
{
  HMODULE Library; // rax
  __int64 v3; // rdx
  int CompatibleInputMethodsList; // ecx
  const WCHAR *v5; // rdx
  int v7; // [rsp+20h] [rbp-38h] BYREF
  _QWORD v8[4]; // [rsp+28h] [rbp-30h] BYREF

  *((_BYTE *)this + 544) = 0;
  Library = LoadLibraryExW(L"input.dll", 0LL, 0);
  *((_QWORD *)this + 69) = Library;
  if ( Library )
    *((_QWORD *)this + 67) = GetProcAddress(Library, (LPCSTR)0x74);
  CompatibleInputMethodsList = GetCompatibleInputMethodsList((const WCHAR *)this, v3, (__int64)this + 560);
  if ( CompatibleInputMethodsList >= 0 )
  {
    CompatibleInputMethodsList = GetInstalledInputMethodsList((__int64)this, (__int64)this + 584);
    if ( CompatibleInputMethodsList >= 0 )
    {
      v5 = (const WCHAR *)*((_QWORD *)this + 70);
      if ( (__int64)(*((_QWORD *)this + 71) - (_QWORD)v5) >> 5 )
      {
        v7 = 0;
        if ( *((_QWORD *)v5 + 3) >= 8uLL )
          v5 = *(const WCHAR **)v5;
        Windows::Internal::StringReference::_ConstructorHelper((Windows::Internal::StringReference *)v8, v5);
        CompatibleInputMethodsList = IsImeInputMethod(v8[0], &v7);
        if ( CompatibleInputMethodsList >= 0 )
          *((_BYTE *)this + 544) = v7 == 1;
      }
    }
  }
  return (unsigned int)CompatibleInputMethodsList;
}
