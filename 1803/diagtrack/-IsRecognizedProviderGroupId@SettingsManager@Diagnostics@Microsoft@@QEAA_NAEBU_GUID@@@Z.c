/*
 * XREFs of ?IsRecognizedProviderGroupId@SettingsManager@Diagnostics@Microsoft@@QEAA_NAEBU_GUID@@@Z @ 0x180094134
 * Callers:
 *     ?UpdateForwardersFromSettings@ScenarioManager@Diagnostics@Microsoft@@SAJAEAV?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@2@@2@UCaseInsensitiveLessThanPredicate@String@Utils@Diagnostics@Microsoft@@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@2@@2@@std@@@2@@std@@AEAV?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@@std@@@2@@5@NAEAV?$set@U_GUID@@ULessGuid@@V?$allocator@U_GUID@@@std@@@5@@Z @ 0x1800ED3F0 (-UpdateForwardersFromSettings@ScenarioManager@Diagnostics@Microsoft@@SAJAEAV-$map@V-$basic_strin.c)
 * Callees:
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x18002DBE8 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ?find@?$_Tree@V?$_Tmap_traits@U_GUID@@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@3@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@std@@@2@AEBU_GUID@@@Z @ 0x18006FA70 (-find@-$_Tree@V-$_Tmap_traits@U_GUID@@$$CBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@.c)
 */

// Hidden C++ exception states: #wind=1
bool __fastcall Microsoft::Diagnostics::SettingsManager::IsRecognizedProviderGroupId(
        Microsoft::Diagnostics::SettingsManager *this,
        const struct _GUID *a2)
{
  __int64 *v3; // rbx
  bool v4; // bl
  int v5; // eax
  _Mtx_t v7; // [rsp+28h] [rbp-20h] BYREF
  char v8; // [rsp+30h] [rbp-18h]
  __int64 v9; // [rsp+50h] [rbp+8h] BYREF

  v3 = (__int64 *)this;
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)&v7,
    (Microsoft::Diagnostics::SettingsManager *)((char *)this + 208));
  v3 += 6;
  std::_Tree<std::_Tmap_traits<_GUID,std::wstring const,LessGuid,std::allocator<std::pair<_GUID const,std::wstring const>>,0>>::find(
    v3,
    &v9,
    a2);
  v4 = v9 != *v3 && *(_QWORD *)(*(_QWORD *)(v9 + 48) + 32LL);
  if ( v8 )
  {
    v5 = _Mtx_unlock(v7);
    if ( v5 )
      std::_Throw_C_error(v5);
  }
  return v4;
}
