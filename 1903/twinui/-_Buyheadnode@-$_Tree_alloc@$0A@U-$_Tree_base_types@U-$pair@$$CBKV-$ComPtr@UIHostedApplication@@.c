/*
 * XREFs of ?_Buyheadnode@?$_Tree_alloc@$0A@U?$_Tree_base_types@U?$pair@$$CBKV?$ComPtr@UIHostedApplication@@@WRL@Microsoft@@@std@@V?$allocator@U?$pair@$$CBKV?$ComPtr@UIHostedApplication@@@WRL@Microsoft@@@std@@@2@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBKV?$ComPtr@UIHostedApplication@@@WRL@Microsoft@@@std@@PEAX@2@XZ @ 0x18002921C
 * Callers:
 *     ??0CInputDialExperienceManager@@QEAA@XZ @ 0x180028F4C (--0CInputDialExperienceManager@@QEAA@XZ.c)
 *     ??0NotesManager@@QEAA@XZ @ 0x18002C3A4 (--0NotesManager@@QEAA@XZ.c)
 *     ??0HostedApplicationExperienceManager@@QEAA@XZ @ 0x180035988 (--0HostedApplicationExperienceManager@@QEAA@XZ.c)
 *     ??0QuietHoursService@@QEAA@XZ @ 0x1800387B4 (--0QuietHoursService@@QEAA@XZ.c)
 *     ??0AppCustomizedMenuMap@@QEAA@XZ @ 0x180051BD0 (--0AppCustomizedMenuMap@@QEAA@XZ.c)
 *     ?PurgeUnrecoveredViews@HostedApplicationExperienceManager@@UEAAJXZ @ 0x1800AB2E0 (-PurgeUnrecoveredViews@HostedApplicationExperienceManager@@UEAAJXZ.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x1800AEF94 (--2@YAPEAX_K@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x1800AF0C8 (-_Xbad_alloc@std@@YAXXZ.c)
 */

std::_Tree_node<std::pair<unsigned long const ,std::unique_ptr<SmartCookie> >,void *> *__fastcall std::_Tree_alloc<0,std::_Tree_base_types<std::pair<unsigned long const,Microsoft::WRL::ComPtr<IHostedApplication>>>>::_Buyheadnode(
        std::_Tree_alloc<0,std::_Tree_base_types<std::pair<unsigned long const ,std::unique_ptr<SmartCookie> >> > *this)
{
  std::_Tree_node<std::pair<unsigned long const ,std::unique_ptr<SmartCookie> >,void *> *result; // rax

  result = (std::_Tree_node<std::pair<unsigned long const ,std::unique_ptr<SmartCookie> >,void *> *)operator new(0x30uLL);
  if ( !result )
    std::_Xbad_alloc();
  result->_Left = result;
  result->_Parent = result;
  result->_Right = result;
  *(_WORD *)&result->_Color = 257;
  return result;
}
