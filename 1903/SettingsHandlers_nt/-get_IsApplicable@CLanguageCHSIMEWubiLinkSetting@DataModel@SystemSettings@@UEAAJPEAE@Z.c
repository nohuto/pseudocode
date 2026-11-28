/*
 * XREFs of ?get_IsApplicable@CLanguageCHSIMEWubiLinkSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1801400E0
 * Callers:
 *     <none>
 * Callees:
 *     ?c_str@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAPEBGXZ @ 0x180020DC0 (-c_str@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBAPEBGXZ.c)
 *     ?compare@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAH_K0PEBG@Z @ 0x18004F1B4 (-compare@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBAH_K0PEBG@Z.c)
 *     ?GetInstalledInputMethodsList@@YAJPEBGPEAV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@@Z @ 0x18008DA64 (-GetInstalledInputMethodsList@@YAJPEBGPEAV-$vector@V-$basic_string@GU-$char_traits@G@std@@V-$all.c)
 *     ?GetUserLanguageList@@YAJPEAV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@@Z @ 0x18008DB18 (-GetUserLanguageList@@YAJPEAV-$vector@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@s.c)
 *     ??1?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@QEAA@XZ @ 0x1800B7934 (--1-$vector@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$allocator@V-$basic_.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::DataModel::CLanguageCHSIMEWubiLinkSetting::get_IsApplicable(
        SystemSettings::DataModel::CLanguageCHSIMEWubiLinkSetting *this,
        unsigned __int8 *a2)
{
  __int64 v3; // rdx
  unsigned __int64 v4; // r12
  _QWORD *v5; // r14
  unsigned __int64 v6; // rsi
  _QWORD *v7; // rax
  unsigned __int64 v8; // r13
  _QWORD *v9; // r15
  unsigned __int64 v10; // rbx
  const WCHAR *v11; // rax
  const WCHAR *v12; // rax
  __int128 v14; // [rsp+38h] [rbp-38h] BYREF
  __int64 v15; // [rsp+48h] [rbp-28h]
  __int128 v16; // [rsp+50h] [rbp-20h] BYREF
  __int64 v17; // [rsp+60h] [rbp-10h]

  *a2 = 0;
  v16 = 0LL;
  v17 = 0LL;
  if ( (int)GetUserLanguageList((__int64)&v16) >= 0 )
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
        if ( !(unsigned int)std::wstring::compare((int)v5, v3, 7, (__int64)L"zh-Hans") )
        {
          v14 = 0LL;
          v15 = 0LL;
          v7 = std::wstring::c_str(v5);
          if ( (int)GetInstalledInputMethodsList((__int64)v7, (__int64)&v14) >= 0 )
          {
            v8 = 0LL;
            v9 = (_QWORD *)v14;
            v10 = (__int64)(*((_QWORD *)&v14 + 1) - v14) >> 5;
            if ( v10 )
            {
              while ( 1 )
              {
                v11 = (const WCHAR *)std::wstring::c_str(v9);
                if ( CompareStringOrdinal(
                       v11,
                       -1,
                       L"0804:{6A498709-E00B-4C45-A018-8F9E4081AE40}{82590C13-F4DD-44f4-BA1D-8667246FDF8E}",
                       -1,
                       1) == 2 )
                  break;
                v12 = (const WCHAR *)std::wstring::c_str(v9);
                if ( CompareStringOrdinal(
                       v12,
                       -1,
                       L"0804:{6C026B84-553F-4636-902F-DA7E9B94AE60}{41352E78-3CC7-4DB3-B193-243408AB36F7}",
                       -1,
                       1) == 2 )
                  break;
                ++v8;
                v9 += 4;
                if ( v8 >= v10 )
                  goto LABEL_13;
              }
              *a2 = 1;
            }
          }
LABEL_13:
          std::vector<std::wstring>::~vector<std::wstring>((__int64)&v14);
        }
        ++v4;
        v5 += 4;
      }
      while ( !*a2 );
    }
  }
  std::vector<std::wstring>::~vector<std::wstring>((__int64)&v16);
  return 0LL;
}
