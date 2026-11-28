/*
 * XREFs of ??1?$list@U?$pair@QEBVITriggerDef@Diagnostics@Microsoft@@V?$vector@V?$shared_ptr@VEventBasedMetadata@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VEventBasedMetadata@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@V?$allocator@U?$pair@QEBVITriggerDef@Diagnostics@Microsoft@@V?$vector@V?$shared_ptr@VEventBasedMetadata@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VEventBasedMetadata@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@@2@@std@@QEAA@XZ @ 0x18015474C
 * Callers:
 *     _Microsoft::Diagnostics::MetadataEngine::MetadataEngine_::_1_::dtor$16 @ 0x1802BD45A (_Microsoft--Diagnostics--MetadataEngine--MetadataEngine_--_1_--dtor$16.c)
 * Callees:
 *     ??$_Freenode@V?$allocator@U?$_List_node@U?$pair@QEBVITriggerDef@Diagnostics@Microsoft@@V?$vector@V?$shared_ptr@VEventBasedMetadata@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VEventBasedMetadata@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@PEAX@std@@@std@@@?$_List_node@U?$pair@QEBVITriggerDef@Diagnostics@Microsoft@@V?$vector@V?$shared_ptr@VEventBasedMetadata@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VEventBasedMetadata@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@PEAX@std@@SAXAEAV?$allocator@U?$_List_node@U?$pair@QEBVITriggerDef@Diagnostics@Microsoft@@V?$vector@V?$shared_ptr@VEventBasedMetadata@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VEventBasedMetadata@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@PEAX@std@@@1@PEAU01@@Z @ 0x1801547F4 (--$_Freenode@V-$allocator@U-$_List_node@U-$pair@QEBVITriggerDef@Diagnostics@Microsoft@@V-$vector.c)
 */

void __fastcall std::list<std::pair<Microsoft::Diagnostics::ITriggerDef const * const,std::vector<std::shared_ptr<Microsoft::Diagnostics::EventBasedMetadata>>>>::~list<std::pair<Microsoft::Diagnostics::ITriggerDef const * const,std::vector<std::shared_ptr<Microsoft::Diagnostics::EventBasedMetadata>>>>(
        char **a1)
{
  char *v1; // rdx
  _QWORD *v3; // rdx
  _QWORD *v4; // rbx

  v1 = *a1;
  **((_QWORD **)*a1 + 1) = 0LL;
  v3 = *(_QWORD **)v1;
  if ( v3 )
  {
    do
    {
      v4 = (_QWORD *)*v3;
      std::_List_node<std::pair<Microsoft::Diagnostics::ITriggerDef const * const,std::vector<std::shared_ptr<Microsoft::Diagnostics::EventBasedMetadata>>>,void *>::_Freenode<std::allocator<std::_List_node<std::pair<Microsoft::Diagnostics::ITriggerDef const * const,std::vector<std::shared_ptr<Microsoft::Diagnostics::EventBasedMetadata>>>,void *>>>(
        a1,
        v3);
      v3 = v4;
    }
    while ( v4 );
  }
  std::_Deallocate<16,0>(*a1, (const struct std::nothrow_t *)0x30);
}
