/*
 * XREFs of ?get_IsApplicable@CLanguageCHSIMEPinyinLinkSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x180114420
 * Callers:
 *     <none>
 * Callees:
 *     ?_Tidy@?$vector@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@IEAAXXZ @ 0x1800A9F90 (-_Tidy@-$vector@$$CBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$allocator@$.c)
 *     ?GetInstalledInputMethodsList@@YAJPEBGPEAV?$vector@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@@Z @ 0x180226D94 (-GetInstalledInputMethodsList@@YAJPEBGPEAV-$vector@$$CBV-$basic_string@GU-$char_traits@G@std@@V-.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CLanguageCHSIMEPinyinLinkSetting::get_IsApplicable(
        SystemSettings::DataModel::CLanguageCHSIMEPinyinLinkSetting *this,
        unsigned __int8 *a2)
{
  __int64 v3; // rdi
  unsigned int v4; // ebp
  unsigned __int64 v5; // rbx
  __int64 v6; // rax
  const WCHAR *v7; // rax
  __int128 v9; // [rsp+38h] [rbp-20h] BYREF
  __int64 v10; // [rsp+48h] [rbp-10h]

  *a2 = 0;
  v3 = 0LL;
  do
  {
    if ( (unsigned int)v3 >= 3 )
      break;
    v9 = 0LL;
    v10 = 0LL;
    if ( (int)GetInstalledInputMethodsList(c_pszLanguageCHSIME_LanguageId[v3], &v9) >= 0 )
    {
      v4 = 0;
      v5 = (__int64)(*((_QWORD *)&v9 + 1) - v9) >> 5;
      if ( v5 )
      {
        v6 = 0LL;
        while ( 1 )
        {
          v7 = (const WCHAR *)(v9 + 32 * v6);
          if ( *((_QWORD *)v7 + 3) >= 8uLL )
            v7 = *(const WCHAR **)v7;
          if ( CompareStringOrdinal(
                 v7,
                 -1,
                 L"0804:{81D4E9C9-1D3B-41BC-9E6C-4B40BF79E35E}{FA550B04-5AD7-411f-A5AC-CA038EC515D7}",
                 -1,
                 1) == 2 )
            break;
          v6 = ++v4;
          if ( v4 >= v5 )
            goto LABEL_12;
        }
        *a2 = 1;
      }
    }
LABEL_12:
    std::vector<std::wstring const>::_Tidy((__int64)&v9);
    v3 = (unsigned int)(v3 + 1);
  }
  while ( !*a2 );
  return 0LL;
}
