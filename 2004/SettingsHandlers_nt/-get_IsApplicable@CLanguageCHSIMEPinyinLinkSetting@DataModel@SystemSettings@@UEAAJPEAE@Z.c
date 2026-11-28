/*
 * XREFs of ?get_IsApplicable@CLanguageCHSIMEPinyinLinkSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800F00C0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Tidy@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@IEAAXXZ @ 0x180036F08 (-_Tidy@-$vector@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$allocator@V-$ba.c)
 *     ?compare@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAH_K0PEBG@Z @ 0x1800F41B0 (-compare@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBAH_K0PEBG@Z.c)
 *     ?GetUserLanguageList@@YAJPEAV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@@Z @ 0x1801EB694 (-GetUserLanguageList@@YAJPEAV-$vector@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@s.c)
 *     ?GetInstalledInputMethodsList@@YAJPEBGPEAV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@@Z @ 0x1801EB744 (-GetInstalledInputMethodsList@@YAJPEBGPEAV-$vector@V-$basic_string@GU-$char_traits@G@std@@V-$all.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::DataModel::CLanguageCHSIMEPinyinLinkSetting::get_IsApplicable(
        SystemSettings::DataModel::CLanguageCHSIMEPinyinLinkSetting *this,
        unsigned __int8 *a2)
{
  __int64 v3; // rdx
  unsigned __int64 v4; // r12
  _QWORD *v5; // rdi
  unsigned __int64 v6; // r15
  _QWORD *v7; // rcx
  unsigned __int64 v8; // r13
  LPCWCH v9; // rbx
  unsigned __int64 v10; // rsi
  const WCHAR *v11; // rcx
  const WCHAR *v12; // rcx
  LPCWCH lpString1[2]; // [rsp+38h] [rbp-38h] BYREF
  __int64 v15; // [rsp+48h] [rbp-28h]
  __int128 v16; // [rsp+50h] [rbp-20h] BYREF
  __int64 v17; // [rsp+60h] [rbp-10h]

  *a2 = 0;
  v16 = 0LL;
  v17 = 0LL;
  if ( (int)GetUserLanguageList(&v16) >= 0 )
  {
    v4 = 0LL;
    if ( !*a2 )
    {
      v5 = (_QWORD *)v16;
      v6 = (__int64)(*((_QWORD *)&v16 + 1) - v16) >> 5;
      do
      {
        if ( v4 >= v6 )
          break;
        if ( !(unsigned int)std::wstring::compare(v5, v3, 7LL, L"zh-Hans") )
        {
          *(_OWORD *)lpString1 = 0LL;
          v15 = 0LL;
          if ( v5[3] < 8uLL )
            v7 = v5;
          else
            v7 = (_QWORD *)*v5;
          if ( (int)GetInstalledInputMethodsList(v7, lpString1) >= 0 )
          {
            v8 = 0LL;
            v9 = lpString1[0];
            v10 = ((char *)lpString1[1] - (char *)lpString1[0]) >> 5;
            if ( v10 )
            {
              while ( 1 )
              {
                v11 = *((_QWORD *)v9 + 3) < 8uLL ? v9 : *(const WCHAR **)v9;
                if ( CompareStringOrdinal(
                       v11,
                       -1,
                       L"0804:{81D4E9C9-1D3B-41BC-9E6C-4B40BF79E35E}{FA550B04-5AD7-411f-A5AC-CA038EC515D7}",
                       -1,
                       1) == 2 )
                  break;
                v12 = *((_QWORD *)v9 + 3) < 8uLL ? v9 : *(const WCHAR **)v9;
                if ( CompareStringOrdinal(
                       v12,
                       -1,
                       L"0804:{5EC942F1-4FCF-4CA5-898C-F060E0065C6D}{6FD44D29-32D2-4478-8788-1551C35FA8DD}",
                       -1,
                       1) == 2 )
                  break;
                ++v8;
                v9 += 16;
                if ( v8 >= v10 )
                  goto LABEL_22;
              }
              *a2 = 1;
            }
          }
LABEL_22:
          std::vector<std::wstring>::_Tidy((__int64 *)lpString1);
        }
        ++v4;
        v5 += 4;
      }
      while ( !*a2 );
    }
  }
  std::vector<std::wstring>::_Tidy((__int64 *)&v16);
  return 0LL;
}
