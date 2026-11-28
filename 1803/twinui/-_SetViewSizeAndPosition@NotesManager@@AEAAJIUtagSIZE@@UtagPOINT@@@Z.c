/*
 * XREFs of ?_SetViewSizeAndPosition@NotesManager@@AEAAJIUtagSIZE@@UtagPOINT@@@Z @ 0x1802792B0
 * Callers:
 *     ?SetWindowSpatialData@NotesManager@@EEAAJIIPEAE@Z @ 0x18025E3E0 (-SetWindowSpatialData@NotesManager@@EEAAJIIPEAE@Z.c)
 *     ?_HandleViewPendingWork@NotesManager@@AEAAJAEAUViewInfo@1@@Z @ 0x180276004 (-_HandleViewPendingWork@NotesManager@@AEAAJAEAUViewInfo@1@@Z.c)
 *     ?_ShowAsStandalone@NotesManager@@AEAAJAEAUViewInfo@1@IAEBUNoteShowPreferences@1@@Z @ 0x18027980C (-_ShowAsStandalone@NotesManager@@AEAAJAEAUViewInfo@1@IAEBUNoteShowPreferences@1@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180034BF4 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?_GetViewInfo@NotesManager@@AEAAJHAEAV?$shared_ptr@UViewInfo@NotesManager@@@std@@@Z @ 0x180274828 (-_GetViewInfo@NotesManager@@AEAAJHAEAV-$shared_ptr@UViewInfo@NotesManager@@@std@@@Z.c)
 *     ?_SetViewSizeAndPosition@NotesManager@@AEAAJAEBV?$shared_ptr@UViewInfo@NotesManager@@@std@@UtagSIZE@@UtagPOINT@@@Z @ 0x180278F98 (-_SetViewSizeAndPosition@NotesManager@@AEAAJAEBV-$shared_ptr@UViewInfo@NotesManager@@@std@@UtagS.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall NotesManager::_SetViewSizeAndPosition(
        RTL_SRWLOCK *this,
        int a2,
        struct tagSIZE a3,
        struct tagPOINT a4)
{
  int ViewInfo; // eax
  __int64 v7; // rcx
  unsigned int v8; // esi
  __int64 v9; // rdx
  _OWORD v11[2]; // [rsp+28h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v11[0] = 0LL;
  ViewInfo = NotesManager::_GetViewInfo(this, a2, (__int64 *)v11);
  v8 = ViewInfo;
  if ( ViewInfo < 0 )
  {
    v9 = 2113LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v9,
      (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      (const char *)(unsigned int)ViewInfo);
    goto LABEL_7;
  }
  ViewInfo = NotesManager::_SetViewSizeAndPosition(v7, (const struct ViewInfo **)v11, a3, a4);
  v8 = ViewInfo;
  if ( ViewInfo < 0 )
  {
    v9 = 2114LL;
    goto LABEL_5;
  }
  v8 = 0;
LABEL_7:
  if ( *((_QWORD *)&v11[0] + 1) )
    std::_Ref_count_base::_Decref(*((std::_Ref_count_base **)&v11[0] + 1));
  return v8;
}
