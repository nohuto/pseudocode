/*
 * XREFs of ?_NeedsFocus@NotesManager@@AEAA_NAEBUViewInfo@1@@Z @ 0x1802FDFF0
 * Callers:
 *     ?_SetWindowVisibility@NotesManager@@AEAAJAEAUViewInfo@1@_NAEBUNoteShowPreferences@1@1@Z @ 0x1803005E8 (-_SetWindowVisibility@NotesManager@@AEAAJAEAUViewInfo@1@_NAEBUNoteShowPreferences@1@1@Z.c)
 *     ?_ShowView@NotesManager@@AEAAJAEAUViewInfo@1@@Z @ 0x1803011E0 (-_ShowView@NotesManager@@AEAAJAEAUViewInfo@1@@Z.c)
 *     ?_ShowView@NotesManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x18030175C (-_ShowView@NotesManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z.c)
 * Callees:
 *     <none>
 */

bool __fastcall NotesManager::_NeedsFocus(RTL_SRWLOCK *this, PVOID *a2)
{
  RTL_SRWLOCK *v2; // rbx
  PVOID Ptr; // rax
  bool v6; // di

  v2 = this + 80;
  AcquireSRWLockShared(this + 80);
  Ptr = this[81].Ptr;
  v6 = Ptr && Ptr == a2[3];
  if ( v2 )
    ReleaseSRWLockShared(v2);
  return v6;
}
