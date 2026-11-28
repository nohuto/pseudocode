/*
 * XREFs of ?RemoveRequestedEvents@SchemaRequestManager@Diagnostics@Microsoft@@QEAA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0@Z @ 0x18006E974
 * Callers:
 *     ?AgentEventCallback@ETWConsumer@Diagnostics@Microsoft@@QEAAXAEAUAgentTelemetryEventMessage@23@AEAVJsonBuilder@@@Z @ 0x1801551CC (-AgentEventCallback@ETWConsumer@Diagnostics@Microsoft@@QEAAXAEAUAgentTelemetryEventMessage@23@AE.c)
 *     ?LogEventSchemaSynthetic@ETWConsumer@Diagnostics@Microsoft@@SAXVSigGenLevel@23@AEAVETWTriggerInst@23@AEAUCEventInformation@TdhTools@Performance@@AEAV?$unique_ptr@VAsimovSyntheticEvent@Diagnostics@Microsoft@@U?$default_delete@VAsimovSyntheticEvent@Diagnostics@Microsoft@@@std@@@std@@AEAV?$unique_ptr@VEventSignatureBuilder@Diagnostics@Microsoft@@U?$default_delete@VEventSignatureBuilder@Diagnostics@Microsoft@@@std@@@std@@@Z @ 0x180159BB4 (-LogEventSchemaSynthetic@ETWConsumer@Diagnostics@Microsoft@@SAXVSigGenLevel@23@AEAVETWTriggerIns.c)
 * Callees:
 *     ?erase@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@USignatureRequest@Diagnostics@Microsoft@@V?$allocator@USignatureRequest@Diagnostics@Microsoft@@@std@@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@USignatureRequest@Diagnostics@Microsoft@@V?$allocator@USignatureRequest@Diagnostics@Microsoft@@@std@@@2@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@USignatureRequest@Diagnostics@Microsoft@@V?$allocator@USignatureRequest@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@USignatureRequest@Diagnostics@Microsoft@@V?$allocator@USignatureRequest@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@@std@@@2@@Z @ 0x18006F664 (-erase@-$_Tree@V-$_Tmap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@_ea_18006F664.c)
 *     ?erase@?$vector@USignatureRequest@Diagnostics@Microsoft@@V?$allocator@USignatureRequest@Diagnostics@Microsoft@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@USignatureRequest@Diagnostics@Microsoft@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@USignatureRequest@Diagnostics@Microsoft@@@std@@@std@@@2@@Z @ 0x18006F9E0 (-erase@-$vector@USignatureRequest@Diagnostics@Microsoft@@V-$allocator@USignatureReq_ea_18006F9E0.c)
 *     ?find@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@U?$pair@_NV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@U?$pair@_NV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@@2@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@U?$pair@_NV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@U?$pair@_NV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@@2@@2@@std@@@2@$0A@@std@@@std@@QEBA?AV?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@U?$pair@_NV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@U?$pair@_NV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@@2@@2@@std@@@std@@@std@@@2@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@@Z @ 0x1800A01C8 (-find@-$_Tree@V-$_Tmap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$v.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall Microsoft::Diagnostics::SchemaRequestManager::RemoveRequestedEvents(__int64 a1, __int64 a2, _QWORD *a3)
{
  struct _Mtx_internal_imp_t *v6; // rsi
  int v7; // eax
  char v8; // bp
  __int64 v9; // r15
  __int64 v10; // rdi
  _QWORD *v11; // r14
  __int64 v12; // rbx
  __int64 v13; // rax
  _QWORD *v14; // rdx
  _QWORD *v15; // rcx
  int v16; // eax
  __int64 v18; // [rsp+60h] [rbp+8h] BYREF

  v6 = (struct _Mtx_internal_imp_t *)(a1 + 24);
  v7 = _Mtx_lock((_Mtx_t)(a1 + 24));
  if ( v7 )
    std::_Throw_C_error(v7);
  v8 = 0;
  v9 = a1 + 8;
  std::_Tree<std::_Tmap_traits<std::wstring,std::vector<std::pair<bool,std::shared_ptr<Microsoft::Diagnostics::ITriggerInst>>>,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,std::vector<std::pair<bool,std::shared_ptr<Microsoft::Diagnostics::ITriggerInst>>>>>,0>>::find(
    a1 + 8,
    &v18,
    a2);
  v10 = v18;
  if ( v18 != *(_QWORD *)(a1 + 8) )
  {
    v11 = (_QWORD *)(v18 + 64);
    v12 = *(_QWORD *)(v18 + 64);
    while ( 1 )
    {
      v13 = *(_QWORD *)(v10 + 72);
      if ( v12 == v13 )
        break;
      if ( *(_BYTE *)v12 )
      {
        v14 = a3;
        if ( a3[3] >= 8uLL )
          v14 = (_QWORD *)*a3;
        v15 = (_QWORD *)(v12 + 8);
        if ( *(_QWORD *)(v12 + 32) >= 8uLL )
          v15 = (_QWORD *)*v15;
        if ( !(unsigned int)_o__wcsicmp(v15, v14) )
        {
          std::vector<Microsoft::Diagnostics::SignatureRequest>::erase(v10 + 64, &v18, v12);
          v8 = 1;
          v13 = *(_QWORD *)(v10 + 72);
          break;
        }
        v12 += 56LL;
      }
      else
      {
        v12 = *(_QWORD *)std::vector<Microsoft::Diagnostics::SignatureRequest>::erase(v10 + 64, &v18, v12);
        v8 = 1;
      }
    }
    if ( *v11 == v13 )
      std::_Tree<std::_Tmap_traits<std::wstring,std::vector<Microsoft::Diagnostics::SignatureRequest>,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,std::vector<Microsoft::Diagnostics::SignatureRequest>>>,0>>::erase(
        v9,
        &v18,
        v10);
  }
  v16 = _Mtx_unlock(v6);
  if ( v16 )
    std::_Throw_C_error(v16);
  return v8;
}
