/*
 * XREFs of ?_RegisterForLayoutChanges@NotesManager@@AEAAJXZ @ 0x1802FF27C
 * Callers:
 *     ?MoveIntoPenWorkspace@NotesManager@@EEAAJUtagPOINT@@PEAPEAUHMONITOR__@@@Z @ 0x1802E1180 (-MoveIntoPenWorkspace@NotesManager@@EEAAJUtagPOINT@@PEAPEAUHMONITOR__@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009100 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C1A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 *     ?_GetLayoutManager@NotesManager@@AEAAJPEAPEAUIImmersiveLayout@@@Z @ 0x1802FB3F8 (-_GetLayoutManager@NotesManager@@AEAAJPEAPEAUIImmersiveLayout@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall NotesManager::_RegisterForLayoutChanges(NotesManager *this)
{
  char *v2; // rsi
  int LayoutManager; // eax
  unsigned int v5; // ebx
  __int64 v6; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  struct IImmersiveLayout *v8; // [rsp+50h] [rbp+8h] BYREF

  v2 = (char *)this + 288;
  if ( *((_DWORD *)this + 72) )
    return 0LL;
  v8 = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v8);
  LayoutManager = NotesManager::_GetLayoutManager(this, &v8);
  v5 = LayoutManager;
  if ( LayoutManager >= 0 )
  {
    LayoutManager = (*(__int64 (__fastcall **)(struct IImmersiveLayout *, __int64, char *, char *))(*(_QWORD *)v8 + 40LL))(
                      v8,
                      13LL,
                      (char *)this + 168,
                      v2);
    v5 = LayoutManager;
    if ( LayoutManager >= 0 )
    {
      v5 = 0;
      goto LABEL_9;
    }
    v6 = 5716LL;
  }
  else
  {
    v6 = 5715LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v6,
    (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
    (const char *)(unsigned int)LayoutManager);
LABEL_9:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v8);
  return v5;
}
