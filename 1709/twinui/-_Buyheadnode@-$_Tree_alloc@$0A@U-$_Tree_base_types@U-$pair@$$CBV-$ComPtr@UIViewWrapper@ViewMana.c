/*
 * XREFs of ?_Buyheadnode@?$_Tree_alloc@$0A@U?$_Tree_base_types@U?$pair@$$CBV?$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@UEventRegistrationToken@@@std@@V?$allocator@U?$pair@$$CBV?$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@UEventRegistrationToken@@@std@@@2@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBV?$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@UEventRegistrationToken@@@std@@PEAX@2@XZ @ 0x180088660
 * Callers:
 *     ??0WindowSizeConverter@@QEAA@XZ @ 0x1800262E0 (--0WindowSizeConverter@@QEAA@XZ.c)
 *     ??0CDesktopPositioner@@QEAA@XZ @ 0x180043250 (--0CDesktopPositioner@@QEAA@XZ.c)
 *     ??0CInputDialExperienceManager@@QEAA@XZ @ 0x18004F6B0 (--0CInputDialExperienceManager@@QEAA@XZ.c)
 *     ??0NotesManager@@QEAA@XZ @ 0x180074EA4 (--0NotesManager@@QEAA@XZ.c)
 *     ??0AppCustomizedMenuMap@@QEAA@XZ @ 0x180086120 (--0AppCustomizedMenuMap@@QEAA@XZ.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x1800EF304 (--2@YAPEAX_K@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x1800EF410 (-_Xbad_alloc@std@@YAXXZ.c)
 */

std::_Tree_node<std::pair<Microsoft::WRL::ComPtr<IApplicationView> const ,Microsoft::WRL::ComPtr<IOcclusionBasedApplicationViewPosition> >,void *> *__fastcall std::_Tree_alloc<0,std::_Tree_base_types<std::pair<Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper> const,EventRegistrationToken>>>::_Buyheadnode(
        std::_Tree_alloc<0,std::_Tree_base_types<std::pair<Microsoft::WRL::ComPtr<IApplicationView> const ,Microsoft::WRL::ComPtr<IOcclusionBasedApplicationViewPosition> >> > *this)
{
  std::_Tree_node<std::pair<Microsoft::WRL::ComPtr<IApplicationView> const ,Microsoft::WRL::ComPtr<IOcclusionBasedApplicationViewPosition> >,void *> *result; // rax

  result = (std::_Tree_node<std::pair<Microsoft::WRL::ComPtr<IApplicationView> const ,Microsoft::WRL::ComPtr<IOcclusionBasedApplicationViewPosition> >,void *> *)operator new(0x30uLL);
  if ( !result )
    std::_Xbad_alloc();
  try
  {
    result->_Left = result;
    if ( result != (std::_Tree_node<std::pair<Microsoft::WRL::ComPtr<IApplicationView> const ,Microsoft::WRL::ComPtr<IOcclusionBasedApplicationViewPosition> >,void *> *)-8LL )
      result->_Parent = result;
    if ( result != (std::_Tree_node<std::pair<Microsoft::WRL::ComPtr<IApplicationView> const ,Microsoft::WRL::ComPtr<IOcclusionBasedApplicationViewPosition> >,void *> *)-16LL )
      result->_Right = result;
  }
  catch ( ... )
  {
    operator delete(result);
    throw;
  }
  *(_WORD *)&result->_Color = 257;
  return result;
}
