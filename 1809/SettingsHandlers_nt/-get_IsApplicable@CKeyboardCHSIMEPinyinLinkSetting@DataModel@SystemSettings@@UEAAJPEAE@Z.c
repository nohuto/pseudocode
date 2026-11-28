/*
 * XREFs of ?get_IsApplicable@CKeyboardCHSIMEPinyinLinkSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x18003E300
 * Callers:
 *     <none>
 * Callees:
 *     ?compare@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAH_K0PEBG@Z @ 0x18003E11C (-compare@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBAH_K0PEBG@Z.c)
 *     ?_Tidy@?$vector@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@IEAAXXZ @ 0x1800B33E0 (-_Tidy@-$vector@$$CBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$allocator@$.c)
 *     ?GetInstalledInputMethodsList@@YAJPEBGPEAV?$vector@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@@Z @ 0x1802286A0 (-GetInstalledInputMethodsList@@YAJPEBGPEAV-$vector@$$CBV-$basic_string@GU-$char_traits@G@std@@V-.c)
 *     ?GetUserLanguageList@@YAJPEAV?$vector@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@@Z @ 0x180228A28 (-GetUserLanguageList@@YAJPEAV-$vector@$$CBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::DataModel::CKeyboardCHSIMEPinyinLinkSetting::get_IsApplicable(
        SystemSettings::DataModel::CKeyboardCHSIMEPinyinLinkSetting *this,
        unsigned __int8 *a2)
{
  __int64 v3; // rdx
  unsigned int v4; // r15d
  __int64 v5; // rcx
  unsigned __int64 v6; // r14
  __int64 v7; // rax
  _QWORD *v8; // rbx
  unsigned int v9; // r12d
  __int64 v10; // r13
  unsigned __int64 v11; // rdi
  __int64 v12; // rax
  __int64 v13; // rax
  const WCHAR *v14; // rbx
  const WCHAR *v15; // rcx
  __int128 v17; // [rsp+38h] [rbp-38h] BYREF
  __int64 v18; // [rsp+48h] [rbp-28h]
  __int128 v19; // [rsp+50h] [rbp-20h] BYREF
  __int64 v20; // [rsp+60h] [rbp-10h]

  *a2 = 0;
  v17 = 0LL;
  v18 = 0LL;
  if ( (int)GetUserLanguageList(&v17) >= 0 )
  {
    v4 = 0;
    if ( !*a2 )
    {
      v5 = v17;
      v6 = (__int64)(*((_QWORD *)&v17 + 1) - v17) >> 5;
      do
      {
        if ( v4 >= v6 )
          break;
        v7 = 32LL * v4;
        v8 = (_QWORD *)(v7 + v5);
        if ( !(unsigned int)std::wstring::compare((int)v7 + (int)v5, v3, 7, (__int64)L"zh-Hans") )
        {
          v19 = 0LL;
          v20 = 0LL;
          if ( v8[3] >= 8uLL )
            v8 = (_QWORD *)*v8;
          if ( (int)GetInstalledInputMethodsList(v8, &v19) >= 0 )
          {
            v9 = 0;
            v10 = v19;
            v11 = (__int64)(*((_QWORD *)&v19 + 1) - v19) >> 5;
            if ( v11 )
            {
              v12 = 0LL;
              while ( 1 )
              {
                v13 = 32 * v12;
                v14 = (const WCHAR *)(v13 + v10);
                v15 = *(_QWORD *)(v13 + v10 + 24) < 8uLL ? (const WCHAR *)(v13 + v10) : *(const WCHAR **)v14;
                if ( CompareStringOrdinal(
                       v15,
                       -1,
                       L"0804:{81D4E9C9-1D3B-41BC-9E6C-4B40BF79E35E}{FA550B04-5AD7-411f-A5AC-CA038EC515D7}",
                       -1,
                       1) == 2 )
                  break;
                if ( *((_QWORD *)v14 + 3) >= 8uLL )
                  v14 = *(const WCHAR **)v14;
                if ( CompareStringOrdinal(
                       v14,
                       -1,
                       L"0804:{5EC942F1-4FCF-4CA5-898C-F060E0065C6D}{6FD44D29-32D2-4478-8788-1551C35FA8DD}",
                       -1,
                       1) == 2 )
                  break;
                v12 = ++v9;
                if ( v9 >= v11 )
                  goto LABEL_21;
              }
              *a2 = 1;
            }
          }
LABEL_21:
          std::vector<std::wstring const>::_Tidy(&v19);
        }
        ++v4;
        v5 = v17;
      }
      while ( !*a2 );
    }
  }
  std::vector<std::wstring const>::_Tidy(&v17);
  return 0LL;
}
