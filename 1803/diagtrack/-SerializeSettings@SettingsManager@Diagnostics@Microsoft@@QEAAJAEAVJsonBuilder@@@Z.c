/*
 * XREFs of ?SerializeSettings@SettingsManager@Diagnostics@Microsoft@@QEAAJAEAVJsonBuilder@@@Z @ 0x18009BD84
 * Callers:
 *     ?SendTriggerSettingsToAgent@AgentManager@Diagnostics@Microsoft@@AEAAJAEAV?$shared_ptr@VAgentTransport@Diagnostics@Microsoft@@@std@@@Z @ 0x1800B5258 (-SendTriggerSettingsToAgent@AgentManager@Diagnostics@Microsoft@@AEAAJAEAV-$shared_ptr@VAgentTran.c)
 *     ?SendUpdatedTriggerSettingsToAgents@AgentManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x1800B553C (-SendUpdatedTriggerSettingsToAgents@AgentManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x180003BB0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003EF0 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x18002DBE8 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x1801943D4 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@GU-.c)
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@V?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x1801C3CC0 (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBU_GUID@@V-$sh.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall Microsoft::Diagnostics::SettingsManager::SerializeSettings(
        Microsoft::Diagnostics::SettingsManager *this,
        struct JsonBuilder *a2)
{
  int v2; // esi
  struct JsonBuilder **v4; // rbx
  char *v5; // rdi
  _QWORD *v6; // rdx
  const wchar_t *v7; // rcx
  __int64 v8; // rax
  __int64 v9; // rax
  const char *v10; // r9
  struct JsonBuilder *v11; // rax
  int v12; // eax
  __int64 result; // rax
  struct JsonBuilder *v14; // [rsp+40h] [rbp-C8h] BYREF
  int v15; // [rsp+48h] [rbp-C0h]
  const wchar_t *v16; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v17; // [rsp+58h] [rbp-B0h]
  _Mtx_t v18; // [rsp+60h] [rbp-A8h] BYREF
  char v19; // [rsp+68h] [rbp-A0h]
  __int64 v20; // [rsp+70h] [rbp-98h]
  _BYTE v21[16]; // [rsp+78h] [rbp-90h] BYREF
  char v22; // [rsp+88h] [rbp-80h] BYREF
  _QWORD v23[4]; // [rsp+A0h] [rbp-68h] BYREF
  _QWORD v24[4]; // [rsp+C0h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+108h] [rbp+0h]

  v20 = -2LL;
  v2 = (int)a2;
  try
  {
    v16 = L"utcSettings";
    v17 = 11LL;
    v14 = a2;
    v15 = 0;
    JsonBuilder::AddValue((_DWORD)a2, (unsigned int)v21, 0, (unsigned int)&v14, (__int64)&v16, 255, 0, 0LL);
    std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
      (__int64)&v18,
      (Microsoft::Diagnostics::SettingsManager *)((char *)this + 208));
    v4 = (struct JsonBuilder **)*((_QWORD *)this + 4);
    v11 = *v4;
    v14 = *v4;
    while ( v11 != (struct JsonBuilder *)v4 )
    {
      v5 = (char *)v11 + 32;
      std::wstring::wstring((__int64)v23, (__int64)v11 + 32);
      std::wstring::wstring((__int64)v24, (__int64)(v5 + 32));
      v6 = v24;
      if ( v24[3] >= 8uLL )
        v6 = (_QWORD *)v24[0];
      v7 = (const wchar_t *)v23;
      if ( v23[3] >= 8uLL )
        v7 = (const wchar_t *)v23[0];
      v16 = v7;
      v8 = -1LL;
      do
        ++v8;
      while ( v7[v8] );
      v17 = v8;
      v9 = -1LL;
      do
        ++v9;
      while ( *((_WORD *)v6 + v9) );
      JsonBuilder::AddValue(v2, (unsigned int)&v22, 0, (unsigned int)v21, (__int64)&v16, 245, 2 * v9, (__int64)v6);
      std::wstring::_Tidy_deallocate((__int64)v24);
      std::wstring::_Tidy_deallocate((__int64)v23);
      std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<_GUID const,std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>>>>,std::_Iterator_base0>::operator++(&v14);
      v11 = v14;
    }
    if ( v19 )
    {
      v12 = _Mtx_unlock(v18);
      if ( v12 )
        std::_Throw_C_error(v12);
    }
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0xDEC,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
                           v10);
  }
  return result;
}
