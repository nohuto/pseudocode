/*
 * XREFs of ?_UnRegisterForLayoutChanges@NotesManager@@AEAAJXZ @ 0x18027B810
 * Callers:
 *     ?MoveOutOfPenWorkspace@NotesManager@@EEAAJXZ @ 0x18025BF40 (-MoveOutOfPenWorkspace@NotesManager@@EEAAJXZ.c)
 *     ?UnsubscribeFromServices@NotesManager@@EEAAJPEAUIServiceProvider@@@Z @ 0x180271300 (-UnsubscribeFromServices@NotesManager@@EEAAJPEAUIServiceProvider@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ?_GetLayoutManager@NotesManager@@AEAAJPEAPEAUIImmersiveLayout@@@Z @ 0x180274260 (-_GetLayoutManager@NotesManager@@AEAAJPEAPEAUIImmersiveLayout@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall NotesManager::_UnRegisterForLayoutChanges(NotesManager *this)
{
  int LayoutManager; // eax
  unsigned int v4; // ebx
  __int64 v5; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  struct IImmersiveLayout *v7; // [rsp+40h] [rbp+8h] BYREF

  if ( !*((_DWORD *)this + 72) )
    return 0LL;
  v7 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v7);
  LayoutManager = NotesManager::_GetLayoutManager(this, &v7);
  v4 = LayoutManager;
  if ( LayoutManager >= 0 )
  {
    LayoutManager = (*(__int64 (__fastcall **)(struct IImmersiveLayout *, _QWORD))(*(_QWORD *)v7 + 48LL))(
                      v7,
                      *((unsigned int *)this + 72));
    v4 = LayoutManager;
    if ( LayoutManager >= 0 )
    {
      *((_DWORD *)this + 72) = 0;
      v4 = 0;
      goto LABEL_9;
    }
    v5 = 5316LL;
  }
  else
  {
    v5 = 5315LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v5,
    (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
    (const char *)(unsigned int)LayoutManager);
LABEL_9:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v7);
  return v4;
}
