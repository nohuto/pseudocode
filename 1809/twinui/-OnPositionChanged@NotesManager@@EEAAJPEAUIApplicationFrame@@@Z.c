/*
 * XREFs of ?OnPositionChanged@NotesManager@@EEAAJPEAUIApplicationFrame@@@Z @ 0x1802C4FB0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_FindFrameWrapper@NotesManager@@AEAAJPEAUIApplicationFrame@@AEAV?$ComPtr@UIApplicationFrameWrapper@@@WRL@Microsoft@@@Z @ 0x180099F74 (-_FindFrameWrapper@NotesManager@@AEAAJPEAUIApplicationFrame@@AEAV-$ComPtr@UIApplicationFrameWrap.c)
 *     ??4?$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1800A92D8 (--4-$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@QEA.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     ?_HaveSetViewInitialSizeAndPosition@NotesManager@@AEAA_NPEAUIApplicationFrameWrapper@@@Z @ 0x1802DE068 (-_HaveSetViewInitialSizeAndPosition@NotesManager@@AEAA_NPEAUIApplicationFrameWrapper@@@Z.c)
 *     ?_NotifyWindowSizePositionChange@NotesManager@@AEAAJAEBV?$ComPtr@UIApplicationFrameWrapper@@@WRL@Microsoft@@@Z @ 0x1802DEF60 (-_NotifyWindowSizePositionChange@NotesManager@@AEAAJAEBV-$ComPtr@UIApplicationFrameWrapper@@@WRL.c)
 *     ?_StartPositionChangingTimer@NotesManager@@AEAAXXZ @ 0x1802E2918 (-_StartPositionChangingTimer@NotesManager@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall NotesManager::OnPositionChanged(NotesManager *this, struct IApplicationFrame *a2)
{
  signed __int32 v3; // eax
  signed __int32 v4; // ett
  NotesManager *v6; // rbp
  int FrameWrapper; // edi
  struct IApplicationFrameWrapper *v8; // rbx
  int v9; // eax
  __int64 v10; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  struct IApplicationFrameWrapper *v12; // [rsp+40h] [rbp+8h] BYREF

  _m_prefetchw((char *)this + 80);
  v3 = *((_DWORD *)this + 20);
  do
  {
    v4 = v3;
    v3 = _InterlockedCompareExchange((volatile signed __int32 *)this + 20, v3, v3);
  }
  while ( v4 != v3 );
  if ( v3 )
    return 0LL;
  v12 = 0LL;
  v6 = (NotesManager *)((char *)this - 144);
  FrameWrapper = NotesManager::_FindFrameWrapper((RTL_SRWLOCK *)this - 18, (__int64)a2, (__int64)&v12);
  v8 = v12;
  if ( FrameWrapper >= 0 )
  {
    v9 = (*(__int64 (__fastcall **)(struct IApplicationFrameWrapper *))(*(_QWORD *)v12 + 96LL))(v12);
    FrameWrapper = v9;
    if ( v9 < 0 )
    {
      v10 = 3467LL;
LABEL_13:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v10,
        (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
        (const char *)(unsigned int)v9);
      goto LABEL_16;
    }
    if ( NotesManager::_HaveSetViewInitialSizeAndPosition(v6, v8) )
    {
      NotesManager::_StartPositionChangingTimer(v6);
      *((_DWORD *)this + 92) = clock();
      if ( *((_QWORD *)this + 45) )
      {
        if ( *((struct IApplicationFrameWrapper **)this + 45) != v8 )
        {
          v9 = NotesManager::_NotifyWindowSizePositionChange(v6);
          FrameWrapper = v9;
          if ( v9 < 0 )
          {
            v10 = 3482LL;
            goto LABEL_13;
          }
        }
      }
      Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::operator=(
        (__int64 *)this + 45,
        (__int64 *)&v12);
    }
    FrameWrapper = 0;
  }
LABEL_16:
  if ( v8 )
    (*(void (__fastcall **)(struct IApplicationFrameWrapper *))(*(_QWORD *)v8 + 16LL))(v8);
  return (unsigned int)FrameWrapper;
}
