/*
 * XREFs of ?SerializeSettings@SettingsManager@Diagnostics@Microsoft@@QEAAJAEAVJsonBuilder@@@Z @ 0x1800B8E04
 * Callers:
 *     ?SendTriggerSettingsToAgent@AgentManager@Diagnostics@Microsoft@@AEAAJAEAVAgentTransport@23@@Z @ 0x1800D8E3C (-SendTriggerSettingsToAgent@AgentManager@Diagnostics@Microsoft@@AEAAJAEAVAgentTransport@23@@Z.c)
 *     ?SendUpdatedTriggerSettingsToAgents@AgentManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x1800D91B4 (-SendUpdatedTriggerSettingsToAgents@AgentManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003DE0C (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV01@@Z @ 0x180040710 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x180040910 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@V?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x18004CD08 (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBU_GUID@@V-$sh.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x1801EF544 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall Microsoft::Diagnostics::SettingsManager::SerializeSettings(
        Microsoft::Diagnostics::SettingsManager *this,
        struct JsonBuilder *a2)
{
  int v2; // esi
  __int64 *v4; // rbx
  _QWORD *v5; // rdx
  wchar_t *v6; // rcx
  __int64 v7; // rax
  __int64 v8; // rax
  const char *v9; // r9
  __int64 v10; // rax
  int v11; // eax
  __int64 result; // rax
  struct JsonBuilder *v13; // [rsp+40h] [rbp-C8h] BYREF
  int v14; // [rsp+48h] [rbp-C0h]
  wchar_t *v15; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v16; // [rsp+58h] [rbp-B0h]
  _Mtx_t v17; // [rsp+60h] [rbp-A8h] BYREF
  char v18; // [rsp+68h] [rbp-A0h]
  __int64 v19; // [rsp+70h] [rbp-98h]
  _BYTE v20[16]; // [rsp+78h] [rbp-90h] BYREF
  char v21; // [rsp+88h] [rbp-80h] BYREF
  _QWORD v22[4]; // [rsp+A0h] [rbp-68h] BYREF
  _QWORD v23[4]; // [rsp+C0h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+108h] [rbp+0h]

  v19 = -2LL;
  v2 = (int)a2;
  v15 = Microsoft::Diagnostics::SettingsManager::k_utcSettingsJsonObjectName;
  v16 = 11LL;
  v13 = a2;
  v14 = 0;
  try
  {
    JsonBuilder::AddValue((_DWORD)a2, (unsigned int)v20, 0, (unsigned int)&v13, (__int64)&v15, 255, 0, 0LL);
    std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
      (__int64)&v17,
      (Microsoft::Diagnostics::SettingsManager *)((char *)this + 160));
    v4 = (__int64 *)*((_QWORD *)this + 4);
    v10 = *v4;
    v13 = (struct JsonBuilder *)*v4;
    while ( (__int64 *)v10 != v4 )
    {
      std::wstring::wstring((__int64)v22);
      std::wstring::wstring((__int64)v23);
      v5 = v23;
      if ( v23[3] >= 8uLL )
        v5 = (_QWORD *)v23[0];
      v6 = (wchar_t *)v22;
      if ( v22[3] >= 8uLL )
        v6 = (wchar_t *)v22[0];
      v15 = v6;
      v7 = -1LL;
      do
        ++v7;
      while ( v6[v7] );
      v16 = v7;
      v8 = -1LL;
      do
        ++v8;
      while ( *((_WORD *)v5 + v8) );
      JsonBuilder::AddValue(v2, (unsigned int)&v21, 0, (unsigned int)v20, (__int64)&v15, 245, 2 * v8, (__int64)v5);
      std::wstring::_Tidy_deallocate((__int64)v23);
      std::wstring::_Tidy_deallocate((__int64)v22);
      std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<_GUID const,std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>>>>,std::_Iterator_base0>::operator++((__int64 *)&v13);
      v10 = (__int64)v13;
    }
    if ( v18 )
    {
      v11 = _Mtx_unlock(v17);
      if ( v11 )
        std::_Throw_C_error(v11);
    }
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0xE28,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
                           v9);
  }
  return result;
}
