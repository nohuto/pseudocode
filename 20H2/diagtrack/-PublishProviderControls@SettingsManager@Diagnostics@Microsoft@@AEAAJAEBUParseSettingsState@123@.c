/*
 * XREFs of ?PublishProviderControls@SettingsManager@Diagnostics@Microsoft@@AEAAJAEBUParseSettingsState@123@@Z @ 0x1800ADB08
 * Callers:
 *     ?PublishParseSettingsState@SettingsManager@Diagnostics@Microsoft@@AEAAX$$QEAUParseSettingsState@123@@Z @ 0x1800ACCEC (-PublishParseSettingsState@SettingsManager@Diagnostics@Microsoft@@AEAAX$$QEAUParseSettingsState@.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800530C8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@V?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x180056D8C (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBU_GUID@@V-$sh.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV01@@Z @ 0x180081A10 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBKV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x18009DD68 (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBKV-$basic_str.c)
 *     ?_Tidy@?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@AEAAXXZ @ 0x1800BC150 (-_Tidy@-$vector@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@V-$allocator@V-.c)
 *     ?CreateKey@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@PEAU_SECURITY_ATTRIBUTES@@KK@Z @ 0x1800D6E50 (-CreateKey@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_t.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x180115954 (--1-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$integral.c)
 *     ?DoForEachValueInKey@Registry@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$function@$$A6A_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0KV?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z@6@K@Z @ 0x18016E734 (-DoForEachValueInKey@Registry@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_tra.c)
 *     ??$_Emplace_reallocate@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@QEAAPEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@QEAV21@AEBV21@@Z @ 0x18018D34C (--$_Emplace_reallocate@AEBV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@-$ve.c)
 *     ?SetMultiSz@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBV?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@7@@Z @ 0x18019B634 (-SetMultiSz@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_vi_ea_18019B634.c)
 *     ?clear@?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@QEAAXXZ @ 0x18019BFA0 (-clear@-$vector@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@V-$allocator@V-.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::SettingsManager::PublishProviderControls(
        Microsoft::Diagnostics::SettingsManager *this,
        const struct Microsoft::Diagnostics::SettingsManager::ParseSettingsState *a2)
{
  __int64 ***v2; // rdi
  int Key; // eax
  unsigned int v4; // ebx
  __int64 v6; // rsi
  __int64 i; // rbx
  const WCHAR *v8; // rdx
  __int64 **v9; // rbx
  __int64 *v10; // rax
  _QWORD *v11; // rdi
  __int64 v12; // rcx
  _QWORD *v13; // rax
  _QWORD *v14; // rdi
  _QWORD *v15; // rax
  __int64 v16; // rsi
  _QWORD *v17; // r14
  __int64 v18; // rsi
  int v19; // [rsp+20h] [rbp-69h]
  __int128 v20; // [rsp+30h] [rbp-59h] BYREF
  __int64 v21; // [rsp+40h] [rbp-49h] BYREF
  __int64 v22; // [rsp+48h] [rbp-41h]
  __int64 v23; // [rsp+50h] [rbp-39h]
  __int128 v24; // [rsp+58h] [rbp-31h] BYREF
  __int64 v25; // [rsp+68h] [rbp-21h]
  __int128 v26; // [rsp+70h] [rbp-19h] BYREF
  __int64 (__fastcall **v27)(); // [rsp+80h] [rbp-9h] BYREF
  __int128 v28; // [rsp+88h] [rbp-1h]
  __int64 (__fastcall ***v29)(); // [rsp+B8h] [rbp+2Fh]
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+5Fh]
  HKEY hKey; // [rsp+F0h] [rbp+67h] BYREF
  _QWORD *v32; // [rsp+F8h] [rbp+6Fh] BYREF
  __int64 *v33; // [rsp+100h] [rbp+77h] BYREF

  v2 = (__int64 ***)((char *)a2 + 16);
  hKey = 0LL;
  v20 = *(_OWORD *)&off_1802D0D88;
  Key = Microsoft::Diagnostics::Utils::Registry::CreateKey(HKEY_LOCAL_MACHINE, v19, 0);
  v4 = Key;
  if ( Key >= 0 )
  {
    v24 = 0LL;
    v25 = 0LL;
    *(_QWORD *)&v20 = v2;
    *((_QWORD *)&v20 + 1) = &v24;
    v27 = off_1802D4938;
    v28 = v20;
    v29 = &v27;
    v20 = *(_OWORD *)&off_1802D0D88;
    Microsoft::Diagnostics::Utils::Registry::DoForEachValueInKey(&v20, &v27, 983103LL);
    v6 = *((_QWORD *)&v24 + 1);
    for ( i = v24; i != v6; i += 32LL )
    {
      v8 = (const WCHAR *)i;
      if ( *(_QWORD *)(i + 24) >= 8uLL )
        v8 = *(const WCHAR **)i;
      RegDeleteValueW(hKey, v8);
    }
    v21 = 0LL;
    v22 = 0LL;
    v23 = 0LL;
    v9 = *v2;
    v10 = **v2;
    v33 = v10;
    while ( v10 != (__int64 *)v9 )
    {
      v11 = v10 + 4;
      v12 = v10[6];
      v13 = v11;
      if ( v11[3] >= 8uLL )
        v13 = (_QWORD *)*v11;
      *(_QWORD *)&v20 = v13;
      *((_QWORD *)&v20 + 1) = v12;
      std::vector<std::wstring>::clear(&v21);
      v14 = (_QWORD *)v11[4];
      v15 = (_QWORD *)*v14;
      v32 = (_QWORD *)*v14;
      v16 = v22;
      while ( v15 != v14 )
      {
        v17 = v15 + 4;
        if ( v23 == v16 )
        {
          std::vector<std::wstring>::_Emplace_reallocate<std::wstring const &>(&v21, v16, v15 + 4);
          v18 = v22;
        }
        else
        {
          std::wstring::wstring(v16, (__int64)(v15 + 4));
          v18 = v16 + 32;
          v22 = v18;
        }
        if ( v23 == v18 )
        {
          std::vector<std::wstring>::_Emplace_reallocate<std::wstring const &>(&v21, v18, v17 + 4);
          v16 = v22;
        }
        else
        {
          std::wstring::wstring(v18, (__int64)(v17 + 4));
          v16 = v18 + 32;
          v22 = v16;
        }
        std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<_GUID const,std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>>>>,std::_Iterator_base0>::operator++(&v32);
        v15 = v32;
      }
      v26 = v20;
      Microsoft::Diagnostics::Utils::Registry::SetMultiSz(hKey, &v26, &v21);
      std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<unsigned long const,std::string>>>,std::_Iterator_base0>::operator++(&v33);
      v10 = v33;
    }
    std::vector<std::wstring>::_Tidy(&v21);
    std::vector<std::wstring>::_Tidy(&v24);
    wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&hKey);
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x664,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
      (const char *)(unsigned int)Key);
    if ( hKey )
      RegCloseKey(hKey);
    return v4;
  }
}
