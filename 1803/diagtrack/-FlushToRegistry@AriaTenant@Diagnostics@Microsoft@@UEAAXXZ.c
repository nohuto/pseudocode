/*
 * XREFs of ?FlushToRegistry@AriaTenant@Diagnostics@Microsoft@@UEAAXXZ @ 0x1801823A0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003EF0 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000D738 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateKey@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBGAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@PEAU_SECURITY_ATTRIBUTES@@KK@Z @ 0x18003534C (-CreateKey@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBGAEAV-$unique_any_t@V-$unique.c)
 *     ?SetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBGK@Z @ 0x1800EC6D4 (-SetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBGK@Z.c)
 *     ?FlushToRegistry@Tenant@Diagnostics@Microsoft@@UEAAXXZ @ 0x180180330 (-FlushToRegistry@Tenant@Diagnostics@Microsoft@@UEAAXXZ.c)
 *     ?GetSettingsKey@Tenant@Diagnostics@Microsoft@@QEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x1801804C0 (-GetSettingsKey@Tenant@Diagnostics@Microsoft@@QEAA-AV-$basic_string@GU-$char_traits@G@std@@V-$al.c)
 *     ?IsEnabled@Tenant@Diagnostics@Microsoft@@QEBA_NXZ @ 0x180180824 (-IsEnabled@Tenant@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@V?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x1801C3CC0 (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBU_GUID@@V-$sh.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::AriaTenant::FlushToRegistry(__int64 **this)
{
  _OWORD *SettingsKey; // rax
  int v3; // eax
  struct _Mtx_internal_imp_t *v4; // rbx
  int v5; // eax
  __int64 *v6; // rdi
  __int64 v7; // rax
  const WCHAR *v8; // rdx
  int v9; // eax
  int v10; // eax
  int v11; // eax
  int v12; // [rsp+20h] [rbp-60h]
  int v13; // [rsp+20h] [rbp-60h]
  HKEY phkResult; // [rsp+30h] [rbp-50h] BYREF
  HKEY hKey; // [rsp+38h] [rbp-48h] BYREF
  _QWORD v16[2]; // [rsp+40h] [rbp-40h] BYREF
  _OWORD v17[2]; // [rsp+50h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+8h]

  v16[1] = -2LL;
  Microsoft::Diagnostics::Tenant::FlushToRegistry((Microsoft::Diagnostics::Tenant *)this);
  if ( Microsoft::Diagnostics::Tenant::IsEnabled((Microsoft::Diagnostics::Tenant *)this) )
  {
    phkResult = 0LL;
    SettingsKey = Microsoft::Diagnostics::Tenant::GetSettingsKey((__int64)this, v17);
    if ( *((_QWORD *)SettingsKey + 3) >= 8uLL )
      SettingsKey = *(_OWORD **)SettingsKey;
    v3 = Microsoft::Diagnostics::Utils::Registry::CreateKey(
           HKEY_LOCAL_MACHINE,
           (LPCWSTR)SettingsKey,
           &phkResult,
           0LL,
           v12,
           0);
    if ( v3 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        191LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\tenant\\ariatenant.cpp",
        (const char *)(unsigned int)v3);
    std::wstring::_Tidy_deallocate((__int64)v17);
    if ( phkResult )
    {
      v4 = (struct _Mtx_internal_imp_t *)(this + 1);
      v5 = _Mtx_lock((_Mtx_t)(this + 1));
      if ( v5 )
        std::_Throw_C_error(v5);
      v6 = this[67];
      v7 = *v6;
      v16[0] = *v6;
      while ( (__int64 *)v7 != v6 )
      {
        hKey = 0LL;
        v8 = (const WCHAR *)(v7 + 32);
        if ( *(_QWORD *)(v7 + 56) >= 8uLL )
          v8 = *(const WCHAR **)v8;
        v9 = Microsoft::Diagnostics::Utils::Registry::CreateKey(phkResult, v8, &hKey, 0LL, v13, 0);
        if ( v9 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            202LL,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\tenant\\ariatenant.cpp",
            (const char *)(unsigned int)v9);
        v10 = Microsoft::Diagnostics::Utils::Registry::SetDword(hKey, L"Enabled", 1);
        if ( v10 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            203LL,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\tenant\\ariatenant.cpp",
            (const char *)(unsigned int)v10);
        if ( hKey )
          RegCloseKey(hKey);
        std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<_GUID const,std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>>>>,std::_Iterator_base0>::operator++(v16);
        v7 = v16[0];
      }
      v11 = _Mtx_unlock(v4);
      if ( v11 )
        std::_Throw_C_error(v11);
      if ( phkResult )
        RegCloseKey(phkResult);
    }
  }
}
