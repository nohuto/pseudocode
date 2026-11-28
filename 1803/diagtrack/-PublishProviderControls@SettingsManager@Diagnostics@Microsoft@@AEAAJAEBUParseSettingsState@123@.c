/*
 * XREFs of ?PublishProviderControls@SettingsManager@Diagnostics@Microsoft@@AEAAJAEBUParseSettingsState@123@@Z @ 0x18009AE30
 * Callers:
 *     ?PublishParseSettingsState@SettingsManager@Diagnostics@Microsoft@@AEAAXAEAUParseSettingsState@123@@Z @ 0x18009AB44 (-PublishParseSettingsState@SettingsManager@Diagnostics@Microsoft@@AEAAXAEAUParseSettingsState@12.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x180003CC0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003EF0 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180005364 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Tidy@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@AEAAXXZ @ 0x1800061D8 (-_Tidy@-$vector@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$allocator@V-$ba.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     ?CreateKey@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBGAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@PEAU_SECURITY_ATTRIBUTES@@KK@Z @ 0x18003534C (-CreateKey@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBGAEAV-$unique_any_t@V-$unique.c)
 *     ??$emplace_back@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@QEAAAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@AEBV21@@Z @ 0x180040C14 (--$emplace_back@AEBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@-$vector@V-$ba.c)
 *     ?DoForEachValueInKey@Registry@Utils@Diagnostics@Microsoft@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$function@$$A6A_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0KPEAXK@Z@6@K@Z @ 0x18004D574 (-DoForEachValueInKey@Registry@Utils@Diagnostics@Microsoft@@SAJAEBV-$basic_string@GU-$char_traits.c)
 *     ?SetMultiSz@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEBV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@K@Z @ 0x18009BFCC (-SetMultiSz@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEBV-$vector@V-$basic_stri.c)
 *     ?clear@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@QEAAXXZ @ 0x18009E4DC (-clear@-$vector@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$allocator@V-$ba.c)
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@V?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x1801C3CC0 (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBU_GUID@@V-$sh.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall Microsoft::Diagnostics::SettingsManager::PublishProviderControls(
        Microsoft::Diagnostics::SettingsManager *this,
        const struct Microsoft::Diagnostics::SettingsManager::ParseSettingsState *a2)
{
  _QWORD **v2; // rdi
  int v3; // eax
  unsigned int v4; // ebx
  __int64 v5; // rsi
  __int64 i; // rbx
  const WCHAR *v7; // rdx
  _QWORD *v8; // rdi
  _QWORD *v9; // rax
  _QWORD *v10; // r14
  _QWORD *v11; // rbx
  _QWORD *v12; // rax
  _QWORD *v13; // rsi
  __int64 v14; // r9
  __int64 v15; // rdx
  int v16; // eax
  int v18; // [rsp+28h] [rbp-69h]
  HKEY hKey; // [rsp+38h] [rbp-59h] BYREF
  __int128 v20; // [rsp+40h] [rbp-51h] BYREF
  _QWORD *v21; // [rsp+50h] [rbp-41h] BYREF
  __int128 v22; // [rsp+58h] [rbp-39h] BYREF
  __int64 v23; // [rsp+68h] [rbp-29h]
  __int64 v24; // [rsp+70h] [rbp-21h]
  __int64 (__fastcall **v25)(); // [rsp+78h] [rbp-19h] BYREF
  __int128 v26; // [rsp+80h] [rbp-11h]
  __int64 (__fastcall ***v27)(); // [rsp+B0h] [rbp+1Fh]
  __int128 v28; // [rsp+B8h] [rbp+27h] BYREF
  __int64 v29; // [rsp+C8h] [rbp+37h]
  wil::details::in1diag3 *retaddr; // [rsp+F0h] [rbp+5Fh]

  v24 = -2LL;
  v2 = (_QWORD **)((char *)a2 + 16);
  hKey = 0LL;
  v3 = Microsoft::Diagnostics::Utils::Registry::CreateKey(
         HKEY_LOCAL_MACHINE,
         L"%DiagtrackRegistryRoot%\\ProviderControl",
         &hKey,
         0LL,
         v18,
         0);
  v4 = v3;
  if ( v3 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x58C,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
      (const char *)(unsigned int)v3);
    goto LABEL_20;
  }
  v22 = 0LL;
  v23 = 0LL;
  std::wstring::wstring((char *)&v28, L"%DiagtrackRegistryRoot%\\ProviderControl");
  *(_QWORD *)&v20 = v2;
  *((_QWORD *)&v20 + 1) = &v22;
  v25 = off_1801FBCD0;
  v26 = v20;
  v27 = &v25;
  Microsoft::Diagnostics::Utils::Registry::DoForEachValueInKey(&v28, (__int64)&v25, 0xF003Fu);
  std::wstring::_Tidy_deallocate((__int64)&v28);
  v5 = *((_QWORD *)&v22 + 1);
  for ( i = v22; i != v5; i += 32LL )
  {
    v7 = (const WCHAR *)i;
    if ( *(_QWORD *)(i + 24) >= 8uLL )
      v7 = *(const WCHAR **)i;
    RegDeleteValueW(hKey, v7);
  }
  v28 = 0LL;
  v29 = 0LL;
  v8 = *v2;
  v9 = (_QWORD *)*v8;
  *(_QWORD *)&v20 = *v8;
  while ( v9 != v8 )
  {
    v10 = v9 + 4;
    std::vector<std::wstring>::clear(&v28);
    v11 = (_QWORD *)v10[4];
    v12 = (_QWORD *)*v11;
    v21 = (_QWORD *)*v11;
    while ( v12 != v11 )
    {
      v13 = v12 + 4;
      std::vector<std::wstring>::emplace_back<std::wstring const &>((__int64 *)&v28, (__int64)(v12 + 4));
      std::vector<std::wstring>::emplace_back<std::wstring const &>((__int64 *)&v28, (__int64)(v13 + 4));
      std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<_GUID const,std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>>>>,std::_Iterator_base0>::operator++(&v21);
      v12 = v21;
    }
    if ( hKey )
    {
      v16 = Microsoft::Diagnostics::Utils::Registry::SetMultiSz(hKey);
      if ( v16 >= 0 )
        goto LABEL_18;
      v14 = (unsigned int)v16;
      v15 = 399LL;
    }
    else
    {
      v14 = 2147942487LL;
      v15 = 396LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v15,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\RegistryUtils.h",
      (const char *)v14);
LABEL_18:
    std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<_GUID const,std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>>>>,std::_Iterator_base0>::operator++(&v20);
    v9 = (_QWORD *)v20;
  }
  v4 = 0;
  std::vector<std::wstring>::_Tidy((__int64)&v28);
  std::vector<std::wstring>::_Tidy((__int64)&v22);
LABEL_20:
  if ( hKey )
    RegCloseKey(hKey);
  return v4;
}
