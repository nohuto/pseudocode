/*
 * XREFs of ?ViewEventsInvoke@NotesManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PEAUIViewEventArgs@3456@@Z @ 0x1802F9620
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?_OnNavigateToView@NotesManager@@AEAAJPEBUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x1802FF780 (-_OnNavigateToView@NotesManager@@AEAAJPEBUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows.c)
 *     ?_OnViewCreated@NotesManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x1802FF86C (-_OnViewCreated@NotesManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@.c)
 *     ?_OnViewDestroyed@NotesManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x1802FFA40 (-_OnViewDestroyed@NotesManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@.c)
 */

HRESULT __fastcall NotesManager::ViewEventsInvoke(
        NotesManager *this,
        Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *view,
        Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs *args)
{
  HRESULT v6; // eax
  HRESULT v7; // esi
  void *retaddr; // [rsp+28h] [rbp+0h]
  Windows::Internal::Shell::ViewManagerInterop::ViewEventType type; // [rsp+30h] [rbp+8h] BYREF

  if ( this->m_willStickyNotesBeUsingNewApis )
    return -2147467263;
  v6 = args->get_EventType(args, &type);
  v7 = v6;
  if ( v6 >= 0 )
  {
    if ( type )
    {
      if ( type == ViewEventType_RequestNavigateToView )
      {
        return NotesManager::_OnNavigateToView(this, view);
      }
      else if ( type == ViewEventType_ViewDestroyed )
      {
        return NotesManager::_OnViewDestroyed(this, view);
      }
      else
      {
        return 0;
      }
    }
    else
    {
      return NotesManager::_OnViewCreated(this, view);
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(retaddr, 0xD11u, "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp", v6);
    return v7;
  }
}
