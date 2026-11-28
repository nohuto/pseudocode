/*
 * XREFs of ??1?$map@PEAXV?$shared_ptr@VIoRequest@Diagnostics@Microsoft@@@std@@U?$less@PEAX@2@V?$allocator@U?$pair@QEAXV?$shared_ptr@VIoRequest@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@QEAA@XZ @ 0x1801B151C
 * Callers:
 *     _Microsoft::Diagnostics::MetadataEngine::MetadataEngine_::_1_::dtor$6 @ 0x1802BAD6D (_Microsoft--Diagnostics--MetadataEngine--MetadataEngine_--_1_--dtor$6.c)
 *     _Microsoft::Diagnostics::AgentManager::AgentManager_::_1_::dtor$6 @ 0x1802BB59F (_Microsoft--Diagnostics--AgentManager--AgentManager_--_1_--dtor$6.c)
 *     _Microsoft::Diagnostics::AgentManager::ShutdownConnections_::_1_::dtor$0 @ 0x1802BB8C3 (_Microsoft--Diagnostics--AgentManager--ShutdownConnections_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::AgentTransport::AgentTransport_::_1_::dtor$2 @ 0x1802BD14A (_Microsoft--Diagnostics--AgentTransport--AgentTransport_--_1_--dtor$2.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall std::map<void *,std::shared_ptr<Microsoft::Diagnostics::IoRequest>>::~map<void *,std::shared_ptr<Microsoft::Diagnostics::IoRequest>>(
        char **a1)
{
  std::_Tree<std::_Tmap_traits<void *,std::shared_ptr<Microsoft::Diagnostics::IoRequest>,std::less<void *>,std::allocator<std::pair<void * const,std::shared_ptr<Microsoft::Diagnostics::IoRequest>>>,0>>::~_Tree<std::_Tmap_traits<void *,std::shared_ptr<Microsoft::Diagnostics::IoRequest>,std::less<void *>,std::allocator<std::pair<void * const,std::shared_ptr<Microsoft::Diagnostics::IoRequest>>>,0>>(a1);
}
