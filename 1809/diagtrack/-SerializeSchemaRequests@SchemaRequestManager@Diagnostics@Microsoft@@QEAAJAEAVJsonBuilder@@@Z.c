/*
 * XREFs of ?SerializeSchemaRequests@SchemaRequestManager@Diagnostics@Microsoft@@QEAAJAEAVJsonBuilder@@@Z @ 0x180074B50
 * Callers:
 *     ?SendSchemaRequestsToAgent@AgentManager@Diagnostics@Microsoft@@AEAAJAEAVAgentTransport@23@@Z @ 0x1800D8C40 (-SendSchemaRequestsToAgent@AgentManager@Diagnostics@Microsoft@@AEAAJAEAVAgentTransport@23@@Z.c)
 *     ?SendUpdatedSchemaRequestsToAgents@AgentManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x1800D9068 (-SendUpdatedSchemaRequestsToAgents@AgentManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 * Callees:
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@V?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x18004CD08 (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBU_GUID@@V-$sh.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x1801EF544 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::SchemaRequestManager::SerializeSchemaRequests(
        Microsoft::Diagnostics::SchemaRequestManager *this,
        struct JsonBuilder *a2)
{
  int v2; // r15d
  struct _Mtx_internal_imp_t *v4; // rbx
  int v5; // eax
  __int64 *v6; // rdi
  __int64 v7; // rax
  wchar_t **v8; // rsi
  __int64 v9; // r14
  __int64 v10; // r12
  _QWORD *v11; // rax
  wchar_t *v12; // rcx
  __int64 v13; // rdx
  __int64 v14; // rcx
  int v15; // eax
  const char *v16; // r9
  __int64 result; // rax
  struct JsonBuilder *v18; // [rsp+50h] [rbp-58h] BYREF
  int v19; // [rsp+58h] [rbp-50h]
  wchar_t *v20; // [rsp+60h] [rbp-48h] BYREF
  __int64 v21; // [rsp+68h] [rbp-40h]
  _BYTE v22[16]; // [rsp+70h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+0h]
  __int64 v24; // [rsp+B8h] [rbp+10h] BYREF
  char *v25; // [rsp+C0h] [rbp+18h]

  v2 = (int)a2;
  v20 = Microsoft::Diagnostics::SchemaRequestManager::k_schemaRequestsJsonObjectName;
  v21 = 14LL;
  v18 = a2;
  v19 = 0;
  try
  {
    JsonBuilder::AddValue((_DWORD)a2, (unsigned int)v22, 0, (unsigned int)&v18, (__int64)&v20, 255, 0, 0LL);
    v4 = (Microsoft::Diagnostics::SchemaRequestManager *)((char *)this + 24);
    v25 = (char *)this + 24;
    v5 = _Mtx_lock((Microsoft::Diagnostics::SchemaRequestManager *)((char *)this + 24));
    if ( v5 )
      std::_Throw_C_error(v5);
    v6 = (__int64 *)*((_QWORD *)this + 1);
    v7 = *v6;
    v24 = *v6;
    while ( (__int64 *)v7 != v6 )
    {
      v8 = (wchar_t **)(v7 + 32);
      v9 = *(_QWORD *)(v7 + 64);
      v10 = *(_QWORD *)(v7 + 72);
      while ( v9 != v10 )
      {
        v11 = (_QWORD *)(v9 + 8);
        if ( *(_QWORD *)(v9 + 32) >= 8uLL )
          v11 = (_QWORD *)*v11;
        v12 = (wchar_t *)v8;
        if ( (unsigned __int64)v8[3] >= 8 )
          v12 = *v8;
        v20 = v12;
        v13 = -1LL;
        do
          ++v13;
        while ( v12[v13] );
        v21 = v13;
        v14 = -1LL;
        do
          ++v14;
        while ( *((_WORD *)v11 + v14) );
        JsonBuilder::AddValue(v2, (unsigned int)&v18, 0, (unsigned int)v22, (__int64)&v20, 245, 2 * v14, (__int64)v11);
        v9 += 56LL;
      }
      std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<_GUID const,std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>>>>,std::_Iterator_base0>::operator++(&v24);
      v7 = v24;
    }
    v15 = _Mtx_unlock(v4);
    if ( v15 )
      std::_Throw_C_error(v15);
    result = 0LL;
  }
  catch ( ... )
  {
    LODWORD(v24) = wil::details::in1diag3::Return_CaughtException(
                     retaddr,
                     (void *)0x14E,
                     (__int64)"onecore\\base\\telemetry\\utc\\service\\asimov\\schemarequestmanager.cpp",
                     v16);
    return (unsigned int)v24;
  }
  return result;
}
