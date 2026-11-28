/*
 * XREFs of ?PublishProviderControls@SettingsManager@Diagnostics@Microsoft@@AEAAJAEBUParseSettingsState@123@@Z @ 0x1800B7990
 * Callers:
 *     ?PublishParseSettingsState@SettingsManager@Diagnostics@Microsoft@@AEAAX$$QEAUParseSettingsState@123@@Z @ 0x1800B7660 (-PublishParseSettingsState@SettingsManager@Diagnostics@Microsoft@@AEAAX$$QEAUParseSettingsState@.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180003B9C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Tidy@?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@AEAAXXZ @ 0x180004D88 (-_Tidy@-$vector@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@V-$allocator@V-.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV01@@Z @ 0x180040710 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?CreateKey@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@PEAU_SECURITY_ATTRIBUTES@@KK@Z @ 0x180041A24 (-CreateKey@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_t.c)
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@V?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x18004CD08 (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBU_GUID@@V-$sh.c)
 *     ?DoForEachValueInKey@Registry@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$function@$$A6A_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0KV?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z@6@K@Z @ 0x180060158 (-DoForEachValueInKey@Registry@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_tra.c)
 *     ??$_Emplace_reallocate@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@QEAAPEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@QEAV21@AEBV21@@Z @ 0x1800A3844 (--$_Emplace_reallocate@AEBV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@-$ve.c)
 *     ?SetMultiSz@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1AEBV?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@7@K@Z @ 0x1800B9054 (-SetMultiSz@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_.c)
 *     ?clear@?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@QEAAXXZ @ 0x1800BBF24 (-clear@-$vector@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@V-$allocator@V-.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::SettingsManager::PublishProviderControls(
        Microsoft::Diagnostics::SettingsManager *this,
        const struct Microsoft::Diagnostics::SettingsManager::ParseSettingsState *a2)
{
  __int64 **v2; // rdi
  int v3; // eax
  unsigned int v4; // ebx
  __int64 v5; // rsi
  __int64 i; // rbx
  const WCHAR *v7; // rdx
  __int64 *v8; // rbx
  __int64 v9; // rax
  _QWORD *v10; // rdi
  _QWORD *v11; // rax
  __int64 *v12; // rdi
  __int64 v13; // rax
  char *v14; // rsi
  char *v15; // rsi
  __int64 v16; // r9
  __int64 v17; // rdx
  int v18; // eax
  int v20; // [rsp+20h] [rbp-99h]
  char *v21; // [rsp+30h] [rbp-89h] BYREF
  char *v22; // [rsp+38h] [rbp-81h]
  char *v23; // [rsp+40h] [rbp-79h]
  __m128i v24; // [rsp+50h] [rbp-69h] BYREF
  __int128 v25; // [rsp+60h] [rbp-59h]
  __int128 v26; // [rsp+70h] [rbp-49h] BYREF
  __int64 v27; // [rsp+80h] [rbp-39h]
  __int64 v28; // [rsp+88h] [rbp-31h]
  __int128 v29; // [rsp+90h] [rbp-29h] BYREF
  __int128 v30; // [rsp+A0h] [rbp-19h] BYREF
  __int64 (__fastcall **v31)(); // [rsp+B0h] [rbp-9h] BYREF
  __int128 v32; // [rsp+B8h] [rbp-1h]
  __int64 (__fastcall ***v33)(); // [rsp+E8h] [rbp+2Fh]
  wil::details::in1diag3 *retaddr; // [rsp+118h] [rbp+5Fh]
  HKEY hKey; // [rsp+120h] [rbp+67h] BYREF
  __int64 v36; // [rsp+128h] [rbp+6Fh] BYREF
  __int64 v37; // [rsp+130h] [rbp+77h] BYREF

  v28 = -2LL;
  v2 = (__int64 **)((char *)a2 + 16);
  hKey = 0LL;
  v24 = *(__m128i *)&off_18026F0B0;
  v3 = Microsoft::Diagnostics::Utils::Registry::CreateKey(
         HKEY_LOCAL_MACHINE,
         (__int128 *)v24.m128i_i8,
         &hKey,
         0LL,
         v20,
         0);
  v4 = v3;
  if ( v3 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x58F,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
      (const char *)(unsigned int)v3);
    goto LABEL_28;
  }
  v26 = 0LL;
  v27 = 0LL;
  *(_QWORD *)&v25 = v2;
  *((_QWORD *)&v25 + 1) = &v26;
  v31 = off_18026AF58;
  v32 = v25;
  v33 = &v31;
  v24 = *(__m128i *)&off_18026F0B0;
  Microsoft::Diagnostics::Utils::Registry::DoForEachValueInKey(&v24, (__int64)&v31);
  v5 = *((_QWORD *)&v26 + 1);
  for ( i = v26; i != v5; i += 32LL )
  {
    v7 = (const WCHAR *)i;
    if ( *(_QWORD *)(i + 24) >= 8uLL )
      v7 = *(const WCHAR **)i;
    RegDeleteValueW(hKey, v7);
  }
  v21 = 0LL;
  v22 = 0LL;
  v23 = 0LL;
  v8 = *v2;
  v9 = **v2;
  v37 = v9;
  while ( (__int64 *)v9 != v8 )
  {
    v10 = (_QWORD *)(v9 + 32);
    v11 = v10;
    if ( v10[3] >= 8uLL )
      v11 = (_QWORD *)*v10;
    *(_QWORD *)&v25 = v11;
    *((_QWORD *)&v25 + 1) = v10[2];
    std::vector<std::wstring>::clear(&v21);
    v12 = (__int64 *)v10[4];
    v13 = *v12;
    v36 = *v12;
    v14 = v22;
    while ( (__int64 *)v13 != v12 )
    {
      if ( v23 == v14 )
      {
        std::vector<std::wstring>::_Emplace_reallocate<std::wstring const &>(&v21, v14);
        v15 = v22;
      }
      else
      {
        std::wstring::wstring((__int64)v14);
        v15 = v14 + 32;
        v22 = v15;
      }
      if ( v23 == v15 )
      {
        std::vector<std::wstring>::_Emplace_reallocate<std::wstring const &>(&v21, v15);
        v14 = v22;
      }
      else
      {
        std::wstring::wstring((__int64)v15);
        v14 = v15 + 32;
        v22 = v14;
      }
      std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<_GUID const,std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>>>>,std::_Iterator_base0>::operator++(&v36);
      v13 = v36;
    }
    if ( hKey )
    {
      v29 = v25;
      v24.m128i_i64[0] = (__int64)&pwsz;
      v24.m128i_i64[1] = 0LL;
      v30 = (unsigned __int64)&pwsz;
      v18 = Microsoft::Diagnostics::Utils::Registry::SetMultiSz(hKey, &v30, &v29, &v21);
      if ( v18 >= 0 )
        goto LABEL_26;
      v16 = (unsigned int)v18;
      v17 = 469LL;
    }
    else
    {
      v16 = 2147942487LL;
      v17 = 466LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v17,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\RegistryUtils.h",
      (const char *)v16);
LABEL_26:
    std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<_GUID const,std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>>>>,std::_Iterator_base0>::operator++(&v37);
    v9 = v37;
  }
  v4 = 0;
  std::vector<std::wstring>::_Tidy((__int64 *)&v21);
  std::vector<std::wstring>::_Tidy((__int64 *)&v26);
LABEL_28:
  if ( hKey )
    RegCloseKey(hKey);
  return v4;
}
