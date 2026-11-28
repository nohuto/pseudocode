/*
 * XREFs of ?SerializeSettings@SettingsManager@Diagnostics@Microsoft@@QEAAJAEAVJsonBuilder@@@Z @ 0x180081B1C
 * Callers:
 *     ?SendTriggerSettingsToAgent@AgentManager@Diagnostics@Microsoft@@AEAAJAEAVAgentTransport@23@@Z @ 0x1801B981C (-SendTriggerSettingsToAgent@AgentManager@Diagnostics@Microsoft@@AEAAJAEAVAgentTransport@23@@Z.c)
 *     ?SendUpdatedTriggerSettingsToAgents@AgentManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x1801B99E8 (-SendUpdatedTriggerSettingsToAgents@AgentManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 * Callees:
 *     ?_Min@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU?$pair@KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@_K@std@@@std@@@std@@SAPEAU?$_Tree_node@U?$pair@$$CBU?$pair@KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@_K@std@@PEAX@2@PEAU32@@Z @ 0x180025F10 (-_Min@-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBU-$pair@KV-$basic_string@_WU-$char_traits@_W.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18003C240 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x18003D9B0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?unlock@_Mutex_base@std@@QEAAXXZ @ 0x18003E9F0 (-unlock@_Mutex_base@std@@QEAAXXZ.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV01@@Z @ 0x180081A10 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x180082DE0 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ?AddValue@?$JsonImplementType@PEA_W@@SA?AVJsonIterator@@AEAVJsonBuilder@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@PEB_W@Z @ 0x1800831E0 (-AddValue@-$JsonImplementType@PEA_W@@SA-AVJsonIterator@@AEAVJsonBuilder@@_NAEBVJsonConstIterator.c)
 *     __security_check_cookie @ 0x180154900 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=4 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::SettingsManager::SerializeSettings(
        Microsoft::Diagnostics::SettingsManager *this,
        struct JsonBuilder *a2)
{
  int v2; // r14d
  std::_Mutex_base *v4; // rdi
  _QWORD *v5; // r15
  _QWORD *i; // rbx
  void **v7; // rdx
  char **v8; // rcx
  __int64 v9; // rax
  __int64 v10; // rcx
  _QWORD *j; // rax
  __int64 v13[2]; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v14; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v15; // [rsp+68h] [rbp-A0h]
  int v16[4]; // [rsp+70h] [rbp-98h] BYREF
  int v17; // [rsp+80h] [rbp-88h] BYREF
  char *v18[4]; // [rsp+90h] [rbp-78h] BYREF
  void *v19[4]; // [rsp+B0h] [rbp-58h] BYREF

  v2 = (int)a2;
  v14 = (__int64)Microsoft::Diagnostics::SettingsManager::k_utcSettingsJsonObjectName;
  v15 = 11LL;
  v13[0] = (__int64)a2;
  LODWORD(v13[1]) = 0;
  JsonBuilder::AddValue((int)a2, (int)v16, 0, (int)v13, (__int64)&v14, 255, 0, 0LL);
  v4 = (Microsoft::Diagnostics::SettingsManager *)((char *)this + 152);
  v14 = (__int64)this + 152;
  LOBYTE(v15) = 0;
  std::_Mutex_base::lock((Microsoft::Diagnostics::SettingsManager *)((char *)this + 152));
  LOBYTE(v15) = 1;
  v5 = (_QWORD *)*((_QWORD *)this + 3);
  for ( i = (_QWORD *)*v5; i != v5; i = j )
  {
    std::wstring::wstring((__int64)v18, (__int64)(i + 4));
    std::wstring::wstring((__int64)v19, (__int64)(i + 8));
    v7 = v19;
    if ( v19[3] >= (void *)8 )
      v7 = (void **)v19[0];
    v8 = v18;
    if ( v18[3] >= (char *)8 )
      v8 = (char **)v18[0];
    v13[0] = (__int64)v8;
    v9 = -1LL;
    do
      ++v9;
    while ( *((_WORD *)v8 + v9) );
    v13[1] = v9;
    JsonImplementType<wchar_t *>::AddValue((int)&v17, v2, 0, (int)v16, (__int64)v13, v7);
    std::wstring::_Tidy_deallocate((char **)v19);
    std::wstring::_Tidy_deallocate(v18);
    v10 = i[2];
    if ( *(_BYTE *)(v10 + 25) )
    {
      for ( j = (_QWORD *)i[1]; !*((_BYTE *)j + 25) && i == (_QWORD *)j[2]; j = (_QWORD *)j[1] )
        i = j;
    }
    else
    {
      j = std::_Tree_val<std::_Tree_simple_types<std::pair<std::pair<unsigned long,std::wstring> const,unsigned __int64>>>::_Min((_QWORD *)v10);
    }
  }
  std::_Mutex_base::unlock(v4);
  return 0LL;
}
