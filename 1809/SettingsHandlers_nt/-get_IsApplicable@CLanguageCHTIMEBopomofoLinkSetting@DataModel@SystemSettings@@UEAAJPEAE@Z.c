/*
 * XREFs of ?get_IsApplicable@CLanguageCHTIMEBopomofoLinkSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x180048B00
 * Callers:
 *     <none>
 * Callees:
 *     ?compare@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAH_K0PEBG@Z @ 0x18003E11C (-compare@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBAH_K0PEBG@Z.c)
 *     ?_Tidy@?$vector@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@IEAAXXZ @ 0x1800B33E0 (-_Tidy@-$vector@$$CBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$allocator@$.c)
 *     ?GetInstalledInputMethodsList@@YAJPEBGPEAV?$vector@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@@Z @ 0x1802286A0 (-GetInstalledInputMethodsList@@YAJPEBGPEAV-$vector@$$CBV-$basic_string@GU-$char_traits@G@std@@V-.c)
 *     ?GetUserLanguageList@@YAJPEAV?$vector@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@@Z @ 0x180228A28 (-GetUserLanguageList@@YAJPEAV-$vector@$$CBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::DataModel::CLanguageCHTIMEBopomofoLinkSetting::get_IsApplicable(
        SystemSettings::DataModel::CLanguageCHTIMEBopomofoLinkSetting *this,
        unsigned __int8 *a2)
{
  __int64 v3; // rdx
  unsigned __int64 v4; // r12
  _QWORD *v5; // rbx
  unsigned __int64 v6; // r15
  _QWORD *v7; // rcx
  unsigned __int64 v8; // r13
  LPCWCH v9; // rdi
  unsigned __int64 v10; // rsi
  const WCHAR *v11; // rcx
  LPCWCH lpString1[2]; // [rsp+38h] [rbp-38h] BYREF
  __int64 v14; // [rsp+48h] [rbp-28h]
  __int128 v15; // [rsp+50h] [rbp-20h] BYREF
  __int64 v16; // [rsp+60h] [rbp-10h]

  *a2 = 0;
  v15 = 0LL;
  v16 = 0LL;
  if ( (int)GetUserLanguageList(&v15) >= 0 )
  {
    v4 = 0LL;
    if ( !*a2 )
    {
      v5 = (_QWORD *)v15;
      v6 = (__int64)(*((_QWORD *)&v15 + 1) - v15) >> 5;
      do
      {
        if ( v4 >= v6 )
          break;
        if ( !(unsigned int)std::wstring::compare((int)v5, v3, 7, (__int64)L"zh-Hant") )
        {
          *(_OWORD *)lpString1 = 0LL;
          v14 = 0LL;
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
                       L"0404:{B115690A-EA02-48D5-A231-E3578D2FDF80}{B2F9C502-1742-11D4-9790-0080C882687E}",
                       -1,
                       1) == 2 )
                  break;
                ++v8;
                v9 += 16;
                if ( v8 >= v10 )
                  goto LABEL_18;
              }
              *a2 = 1;
            }
          }
LABEL_18:
          std::vector<std::wstring const>::_Tidy(lpString1);
        }
        ++v4;
        v5 += 4;
      }
      while ( !*a2 );
    }
  }
  std::vector<std::wstring const>::_Tidy(&v15);
  return 0LL;
}
