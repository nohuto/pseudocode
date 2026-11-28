/*
 * XREFs of ?_GetWindowShowSizeAndPosition@NotesManager@@AEAAJAEBUViewInfo@1@AEBUtagRECT@@1AEAU3@_N@Z @ 0x180332874
 * Callers:
 *     ?_ShowAsStandalone@NotesManager@@AEAAJAEAUViewInfo@1@IAEBUNoteShowPreferences@1@@Z @ 0x1803371E8 (-_ShowAsStandalone@NotesManager@@AEAAJAEAUViewInfo@1@IAEBUNoteShowPreferences@1@@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x1800093CC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Tidy@?$vector@PEAUHWND__@@V?$allocator@PEAUHWND__@@@std@@@std@@IEAAXXZ @ 0x1800883FC (-_Tidy@-$vector@PEAUHWND__@@V-$allocator@PEAUHWND__@@@std@@@std@@IEAAXXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180088868 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     ??0?$vector@UtagRECT@@V?$allocator@UtagRECT@@@std@@@std@@QEAA@AEBV01@@Z @ 0x180316474 (--0-$vector@UtagRECT@@V-$allocator@UtagRECT@@@std@@@std@@QEAA@AEBV01@@Z.c)
 *     _anonymous_namespace_::NotePositioner::PositionNote @ 0x18031B840 (_anonymous_namespace_--NotePositioner--PositionNote.c)
 *     ?_GetExistingWindowSizeAndPositions@NotesManager@@AEAAJAEBUViewInfo@1@AEAV?$vector@UtagRECT@@V?$allocator@UtagRECT@@@std@@@std@@@Z @ 0x1803315D0 (-_GetExistingWindowSizeAndPositions@NotesManager@@AEAAJAEBUViewInfo@1@AEAV-$vector@UtagRECT@@V-$.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall NotesManager::_GetWindowShowSizeAndPosition(
        NotesManager *this,
        const NotesManager::ViewInfo *viewInfo,
        const tagRECT *monitorRect,
        const tagRECT *referenceRect,
        tagRECT *rect,
        bool rightToLeft)
{
  HRESULT ExistingWindowSizeAndPositions; // eax
  HRESULT v10; // eax
  const char *v11; // r9
  unsigned int v13; // [rsp+20h] [rbp-B8h]
  std::vector<tagRECT> existingRects; // [rsp+28h] [rbp-B0h] BYREF
  __int64 v15; // [rsp+40h] [rbp-98h]
  NotePositioner positioner; // [rsp+50h] [rbp-88h] BYREF
  void *retaddr; // [rsp+D8h] [rbp+0h]

  v15 = -2LL;
  memset(&existingRects, 0, sizeof(existingRects));
  ExistingWindowSizeAndPositions = NotesManager::_GetExistingWindowSizeAndPositions(this, viewInfo, &existingRects);
  if ( ExistingWindowSizeAndPositions < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      0x154Du,
      "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      ExistingWindowSizeAndPositions);
  try
  {
    positioner.m_noteWidth = 0;
    positioner.m_noteHeight = 0;
    positioner.m_monitorRect = *monitorRect;
    positioner.m_referenceRect = *referenceRect;
    positioner.m_rect = *rect;
    positioner.m_rightToLeft = rightToLeft;
    std::vector<tagRECT>::vector<tagRECT>(&positioner.m_existingRects, &existingRects);
    positioner.m_view.ptr_ = viewInfo->m_view.ptr_;
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&positioner.m_view);
    v10 = anonymous_namespace_::NotePositioner::PositionNote((tagRECT *)&positioner, rect);
    if ( v10 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        0x1551u,
        "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
        v10);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&positioner.m_view);
    std::vector<HWND__ *>::_Tidy((std::vector<unsigned short> *)&positioner.m_existingRects);
  }
  catch ( ... )
  {
    v13 = wil::details::in1diag3::Return_CaughtException(
            retaddr,
            0x1553u,
            "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
            v11);
    std::vector<HWND__ *>::_Tidy((std::vector<unsigned short> *)&existingRects);
    return v13;
  }
  std::vector<HWND__ *>::_Tidy((std::vector<unsigned short> *)&existingRects);
  return 0LL;
}
