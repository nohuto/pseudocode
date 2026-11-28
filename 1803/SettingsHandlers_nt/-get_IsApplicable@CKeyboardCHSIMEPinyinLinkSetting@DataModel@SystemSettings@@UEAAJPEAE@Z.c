/*
 * XREFs of ?get_IsApplicable@CKeyboardCHSIMEPinyinLinkSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x180037D90
 * Callers:
 *     <none>
 * Callees:
 *     ?_Tidy@?$vector@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@IEAAXXZ @ 0x1800A9F90 (-_Tidy@-$vector@$$CBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$allocator@$.c)
 *     ?GetInstalledInputMethodsList@@YAJPEBGPEAV?$vector@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@@Z @ 0x180226D94 (-GetInstalledInputMethodsList@@YAJPEBGPEAV-$vector@$$CBV-$basic_string@GU-$char_traits@G@std@@V-.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CKeyboardCHSIMEPinyinLinkSetting::get_IsApplicable(
        SystemSettings::DataModel::CKeyboardCHSIMEPinyinLinkSetting *this,
        unsigned __int8 *a2)
{
  __int64 v3; // rsi
  unsigned int v4; // ebp
  __int64 v5; // r15
  unsigned __int64 v6; // rdi
  __int64 v7; // rax
  __int64 v8; // rax
  const WCHAR *v9; // rbx
  const WCHAR *v10; // rcx
  __int128 v12; // [rsp+38h] [rbp-30h] BYREF
  __int64 v13; // [rsp+48h] [rbp-20h]

  *a2 = 0;
  v3 = 0LL;
  do
  {
    if ( (unsigned int)v3 >= 3 )
      break;
    v12 = 0LL;
    v13 = 0LL;
    if ( (int)GetInstalledInputMethodsList(off_18029EC80[v3], &v12) >= 0 )
    {
      v4 = 0;
      v5 = v12;
      v6 = (__int64)(*((_QWORD *)&v12 + 1) - v12) >> 5;
      if ( v6 )
      {
        v7 = 0LL;
        while ( 1 )
        {
          v8 = 32 * v7;
          v9 = (const WCHAR *)(v8 + v5);
          v10 = *(_QWORD *)(v8 + v5 + 24) < 8uLL ? (const WCHAR *)(v8 + v5) : *(const WCHAR **)v9;
          if ( CompareStringOrdinal(
                 v10,
                 -1,
                 L"0804:{81D4E9C9-1D3B-41BC-9E6C-4B40BF79E35E}{FA550B04-5AD7-411f-A5AC-CA038EC515D7}",
                 -1,
                 1) == 2 )
            break;
          if ( *((_QWORD *)v9 + 3) >= 8uLL )
            v9 = *(const WCHAR **)v9;
          if ( CompareStringOrdinal(
                 v9,
                 -1,
                 L"0804:{5EC942F1-4FCF-4CA5-898C-F060E0065C6D}{6FD44D29-32D2-4478-8788-1551C35FA8DD}",
                 -1,
                 1) == 2 )
            break;
          v7 = ++v4;
          if ( v4 >= v6 )
            goto LABEL_16;
        }
        *a2 = 1;
      }
    }
LABEL_16:
    std::vector<std::wstring const>::_Tidy(&v12);
    v3 = (unsigned int)(v3 + 1);
  }
  while ( !*a2 );
  return 0LL;
}
