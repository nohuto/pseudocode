/*
 * XREFs of ?_NeedsFocus@NotesManager@@AEAA_NAEBUViewInfo@1@@Z @ 0x1802DEB0C
 * Callers:
 *     ?_SetWindowVisibility@NotesManager@@AEAAJAEAUViewInfo@1@_NAEBUNoteShowPreferences@1@1@Z @ 0x1802E0F60 (-_SetWindowVisibility@NotesManager@@AEAAJAEAUViewInfo@1@_NAEBUNoteShowPreferences@1@1@Z.c)
 *     ?_ShowView@NotesManager@@AEAAJAEAUViewInfo@1@@Z @ 0x1802E1B58 (-_ShowView@NotesManager@@AEAAJAEAUViewInfo@1@@Z.c)
 *     ?_ShowView@NotesManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x1802E20D4 (-_ShowView@NotesManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z.c)
 * Callees:
 *     <none>
 */

bool __fastcall NotesManager::_NeedsFocus(RTL_SRWLOCK *this, PVOID *a2)
{
  RTL_SRWLOCK *v2; // rbx
  PVOID Ptr; // rax
  bool v6; // di

  v2 = this + 76;
  AcquireSRWLockShared(this + 76);
  Ptr = this[77].Ptr;
  v6 = Ptr && Ptr == a2[3];
  if ( v2 )
    ReleaseSRWLockShared(v2);
  return v6;
}
