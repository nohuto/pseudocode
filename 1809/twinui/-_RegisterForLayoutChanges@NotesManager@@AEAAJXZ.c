/*
 * XREFs of ?_RegisterForLayoutChanges@NotesManager@@AEAAJXZ @ 0x1802DFC74
 * Callers:
 *     ?MoveIntoPenWorkspace@NotesManager@@EEAAJUtagPOINT@@PEAPEAUHMONITOR__@@@Z @ 0x1802C3F30 (-MoveIntoPenWorkspace@NotesManager@@EEAAJUtagPOINT@@PEAPEAUHMONITOR__@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIPackagePolicyStatics@StateRepository@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AC0 (-InternalRelease@-$ComPtr@UIPackagePolicyStatics@StateRepository@Internal@Windows@@@WRL@Microsof.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     ?_GetLayoutManager@NotesManager@@AEAAJPEAPEAUIImmersiveLayout@@@Z @ 0x1802DBECC (-_GetLayoutManager@NotesManager@@AEAAJPEAPEAUIImmersiveLayout@@@Z.c)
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

  v2 = (char *)this + 280;
  if ( *((_DWORD *)this + 70) )
    return 0LL;
  v8 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease((__int64 *)&v8);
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
    v6 = 5326LL;
  }
  else
  {
    v6 = 5325LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v6,
    (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
    (const char *)(unsigned int)LayoutManager);
LABEL_9:
  Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease((__int64 *)&v8);
  return v5;
}
