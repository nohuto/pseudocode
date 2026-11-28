/*
 * XREFs of ?OnPositionChanged@NotesManager@@EEAAJPEAUIApplicationFrame@@@Z @ 0x1800AECB0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009100 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??4?$ComPtr@UIImmersiveShellHookService@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x18001DDC8 (--4-$ComPtr@UIImmersiveShellHookService@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C1A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_FindFrameWrapper@NotesManager@@AEAAJPEAUIApplicationFrame@@AEAV?$ComPtr@UIApplicationFrameWrapper@@@WRL@Microsoft@@@Z @ 0x1800A29D8 (-_FindFrameWrapper@NotesManager@@AEAAJPEAUIApplicationFrame@@AEAV-$ComPtr@UIApplicationFrameWrap.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 *     ?_HaveSetViewInitialSizeAndPosition@NotesManager@@AEAA_NPEAUIApplicationFrameWrapper@@@Z @ 0x1802FD54C (-_HaveSetViewInitialSizeAndPosition@NotesManager@@AEAA_NPEAUIApplicationFrameWrapper@@@Z.c)
 *     ?_NotifyWindowSizePositionChange@NotesManager@@AEAAJAEBV?$ComPtr@UIApplicationFrameWrapper@@@WRL@Microsoft@@@Z @ 0x1802FE444 (-_NotifyWindowSizePositionChange@NotesManager@@AEAAJAEBV-$ComPtr@UIApplicationFrameWrapper@@@WRL.c)
 *     ?_StartPositionChangingTimer@NotesManager@@AEAAXXZ @ 0x180301FA0 (-_StartPositionChangingTimer@NotesManager@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall NotesManager::OnPositionChanged(NotesManager *this, struct IApplicationFrame *a2)
{
  signed __int32 v3; // eax
  signed __int32 v4; // ett
  int FrameWrapper; // edi
  struct IApplicationFrameWrapper *v7; // rbx
  int v8; // eax
  __int64 v9; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  struct IApplicationFrameWrapper *v11; // [rsp+40h] [rbp+8h] BYREF

  if ( !*((_BYTE *)this + 528) )
  {
    _m_prefetchw((char *)this + 88);
    v3 = *((_DWORD *)this + 22);
    do
    {
      v4 = v3;
      v3 = _InterlockedCompareExchange((volatile signed __int32 *)this + 22, v3, v3);
    }
    while ( v4 != v3 );
    if ( !v3 )
    {
      v11 = 0LL;
      FrameWrapper = NotesManager::_FindFrameWrapper((RTL_SRWLOCK *)this - 18, (__int64)a2, (__int64 *)&v11);
      if ( FrameWrapper < 0 )
      {
LABEL_6:
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v11);
        return (unsigned int)FrameWrapper;
      }
      v7 = v11;
      v8 = (*(__int64 (__fastcall **)(struct IApplicationFrameWrapper *))(*(_QWORD *)v11 + 96LL))(v11);
      FrameWrapper = v8;
      if ( v8 < 0 )
      {
        v9 = 3815LL;
LABEL_15:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v9,
          (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
          (const char *)(unsigned int)v8);
        goto LABEL_6;
      }
      if ( NotesManager::_HaveSetViewInitialSizeAndPosition((NotesManager *)((char *)this - 144), v7) )
      {
        NotesManager::_StartPositionChangingTimer((NotesManager *)((char *)this - 144));
        *((_DWORD *)this + 100) = clock();
        if ( *((_QWORD *)this + 49) )
        {
          if ( *((struct IApplicationFrameWrapper **)this + 49) != v7 )
          {
            v8 = NotesManager::_NotifyWindowSizePositionChange((NotesManager *)((char *)this - 144));
            FrameWrapper = v8;
            if ( v8 < 0 )
            {
              v9 = 3830LL;
              goto LABEL_15;
            }
          }
        }
        Microsoft::WRL::ComPtr<IImmersiveShellHookService>::operator=((__int64 *)this + 49, (__int64 *)&v11);
      }
      FrameWrapper = 0;
      goto LABEL_6;
    }
  }
  return 0LL;
}
