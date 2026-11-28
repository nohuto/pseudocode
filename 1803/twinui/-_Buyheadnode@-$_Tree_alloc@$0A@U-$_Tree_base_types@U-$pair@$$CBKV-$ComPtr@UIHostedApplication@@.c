/*
 * XREFs of ?_Buyheadnode@?$_Tree_alloc@$0A@U?$_Tree_base_types@U?$pair@$$CBKV?$ComPtr@UIHostedApplication@@@WRL@Microsoft@@@std@@V?$allocator@U?$pair@$$CBKV?$ComPtr@UIHostedApplication@@@WRL@Microsoft@@@std@@@2@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBKV?$ComPtr@UIHostedApplication@@@WRL@Microsoft@@@std@@PEAX@2@XZ @ 0x1801EF12C
 * Callers:
 *     ??0HostedApplicationExperienceManager@@QEAA@XZ @ 0x1800BB398 (--0HostedApplicationExperienceManager@@QEAA@XZ.c)
 *     ?PurgeUnrecoveredViews@HostedApplicationExperienceManager@@UEAAJXZ @ 0x1800C0660 (-PurgeUnrecoveredViews@HostedApplicationExperienceManager@@UEAAJXZ.c)
 *     ??0CInputDialExperienceManager@@QEAA@XZ @ 0x1801E5798 (--0CInputDialExperienceManager@@QEAA@XZ.c)
 *     ??0AppCustomizedMenuMap@@QEAA@XZ @ 0x1801FF9C0 (--0AppCustomizedMenuMap@@QEAA@XZ.c)
 *     ??0NotesManager@@QEAA@XZ @ 0x180256C54 (--0NotesManager@@QEAA@XZ.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180058614 (--2@YAPEAX_K@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x180058720 (-_Xbad_alloc@std@@YAXXZ.c)
 */

_QWORD *std::_Tree_alloc<0,std::_Tree_base_types<std::pair<unsigned long const,Microsoft::WRL::ComPtr<IHostedApplication>>>>::_Buyheadnode()
{
  _QWORD *result; // rax

  result = operator new(0x30uLL);
  if ( !result )
    std::_Xbad_alloc();
  try
  {
    *result = result;
    result[1] = result;
    result[2] = result;
  }
  catch ( ... )
  {
    operator delete(result);
    throw;
  }
  *((_WORD *)result + 12) = 257;
  return result;
}
