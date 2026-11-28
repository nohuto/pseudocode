/*
 * XREFs of ?HasRequestForEventName@SchemaRequestManager@Diagnostics@Microsoft@@QEBA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18006DE68
 * Callers:
 *     ?CreateEventSchemaObjects@ETWConsumer@Diagnostics@Microsoft@@SAXVSigGenLevel@23@AEBVETWTriggerInst@23@AEAV?$unique_ptr@VAsimovSyntheticEvent@Diagnostics@Microsoft@@U?$default_delete@VAsimovSyntheticEvent@Diagnostics@Microsoft@@@std@@@std@@AEAV?$unique_ptr@VEventSignatureBuilder@Diagnostics@Microsoft@@U?$default_delete@VEventSignatureBuilder@Diagnostics@Microsoft@@@std@@@7@@Z @ 0x1801561A4 (-CreateEventSchemaObjects@ETWConsumer@Diagnostics@Microsoft@@SAXVSigGenLevel@23@AEBVETWTriggerIn.c)
 * Callees:
 *     ?compare@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAHAEBV12@@Z @ 0x180049F00 (-compare@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBAHAEBV12@@Z.c)
 *     ??$_Lbound@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@U?$pair@_NV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@U?$pair@_NV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@@2@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@U?$pair@_NV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@U?$pair@_NV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@@2@@2@@std@@@2@$0A@@std@@@std@@IEBAPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@U?$pair@_NV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@U?$pair@_NV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@@2@@2@@std@@PEAX@1@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@@Z @ 0x180083E9C (--$_Lbound@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@-$_Tree@V-$_Tmap_trait.c)
 */

// Hidden C++ exception states: #wind=1
bool __fastcall Microsoft::Diagnostics::SchemaRequestManager::HasRequestForEventName(__int64 a1, __int64 *a2)
{
  int v4; // eax
  __int64 v5; // rax
  __int64 v6; // rbx
  bool v7; // bl
  int v8; // eax

  v4 = _Mtx_lock((_Mtx_t)(a1 + 24));
  if ( v4 )
    std::_Throw_C_error(v4);
  v5 = std::_Tree<std::_Tmap_traits<std::wstring,std::vector<std::pair<bool,std::shared_ptr<Microsoft::Diagnostics::ITriggerInst>>>,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,std::vector<std::pair<bool,std::shared_ptr<Microsoft::Diagnostics::ITriggerInst>>>>>,0>>::_Lbound<std::wstring>(
         a1 + 8,
         a2);
  v6 = v5;
  if ( v5 == *(_QWORD *)(a1 + 8) || (int)std::wstring::compare(a2, v5 + 32) < 0 )
    v6 = *(_QWORD *)(a1 + 8);
  v7 = v6 != *(_QWORD *)(a1 + 8) && *(_QWORD *)(v6 + 64) != *(_QWORD *)(v6 + 72);
  v8 = _Mtx_unlock((_Mtx_t)(a1 + 24));
  if ( v8 )
    std::_Throw_C_error(v8);
  return v7;
}
