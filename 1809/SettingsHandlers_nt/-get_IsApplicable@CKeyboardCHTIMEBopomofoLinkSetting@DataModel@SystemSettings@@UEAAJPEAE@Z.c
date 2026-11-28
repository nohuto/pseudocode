/*
 * XREFs of ?get_IsApplicable@CKeyboardCHTIMEBopomofoLinkSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x18003E6A0
 * Callers:
 *     <none>
 * Callees:
 *     ?compare@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAH_K0PEBG@Z @ 0x18003E11C (-compare@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBAH_K0PEBG@Z.c)
 *     ?_Tidy@?$vector@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@IEAAXXZ @ 0x1800B33E0 (-_Tidy@-$vector@$$CBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$allocator@$.c)
 *     ?GetInstalledInputMethodsList@@YAJPEBGPEAV?$vector@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@@Z @ 0x1802286A0 (-GetInstalledInputMethodsList@@YAJPEBGPEAV-$vector@$$CBV-$basic_string@GU-$char_traits@G@std@@V-.c)
 *     ?GetUserLanguageList@@YAJPEAV?$vector@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@@Z @ 0x180228A28 (-GetUserLanguageList@@YAJPEAV-$vector@$$CBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::DataModel::CKeyboardCHTIMEBopomofoLinkSetting::get_IsApplicable(
        SystemSettings::DataModel::CKeyboardCHTIMEBopomofoLinkSetting *this,
        unsigned __int8 *a2)
{
  __int64 v3; // rdx
  unsigned int v4; // r14d
  __int64 v5; // r12
  unsigned __int64 v6; // rdi
  __int64 v7; // rax
  _QWORD *v8; // rbx
  unsigned int v9; // r15d
  unsigned __int64 v10; // rbx
  __int64 v11; // rax
  const WCHAR *v12; // rax
  __int128 v14; // [rsp+38h] [rbp-38h] BYREF
  __int64 v15; // [rsp+48h] [rbp-28h]
  __int128 v16; // [rsp+50h] [rbp-20h] BYREF
  __int64 v17; // [rsp+60h] [rbp-10h]

  *a2 = 0;
  v16 = 0LL;
  v17 = 0LL;
  if ( (int)GetUserLanguageList(&v16) >= 0 )
  {
    v4 = 0;
    if ( !*a2 )
    {
      v5 = v16;
      v6 = (__int64)(*((_QWORD *)&v16 + 1) - v16) >> 5;
      do
      {
        if ( v4 >= v6 )
          break;
        v7 = 32LL * v4;
        v8 = (_QWORD *)(v7 + v5);
        if ( !(unsigned int)std::wstring::compare((int)v7 + (int)v5, v3, 7, (__int64)L"zh-Hant") )
        {
          v14 = 0LL;
          v15 = 0LL;
          if ( v8[3] >= 8uLL )
            v8 = (_QWORD *)*v8;
          if ( (int)GetInstalledInputMethodsList(v8, &v14) >= 0 )
          {
            v9 = 0;
            v10 = (__int64)(*((_QWORD *)&v14 + 1) - v14) >> 5;
            if ( v10 )
            {
              v11 = 0LL;
              while ( 1 )
              {
                v12 = (const WCHAR *)(v14 + 32 * v11);
                if ( *((_QWORD *)v12 + 3) >= 8uLL )
                  v12 = *(const WCHAR **)v12;
                if ( CompareStringOrdinal(
                       v12,
                       -1,
                       L"0404:{B115690A-EA02-48D5-A231-E3578D2FDF80}{B2F9C502-1742-11D4-9790-0080C882687E}",
                       -1,
                       1) == 2 )
                  break;
                v11 = ++v9;
                if ( v9 >= v10 )
                  goto LABEL_17;
              }
              *a2 = 1;
            }
          }
LABEL_17:
          std::vector<std::wstring const>::_Tidy(&v14);
        }
        ++v4;
      }
      while ( !*a2 );
    }
  }
  std::vector<std::wstring const>::_Tidy(&v16);
  return 0LL;
}
