/*
 * XREFs of ?OnPositionChanged@NotesManager@@EEAAJPEAUIApplicationFrame@@@Z @ 0x1802B6700
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180013E84 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180042920 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??4?$ComPtr@UIPopupWindow@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1800544A4 (--4-$ComPtr@UIPopupWindow@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800CB930 (_guard_dispatch_icall_nop.c)
 *     ?_FindFrameWrapper@NotesManager@@AEAAJPEAUIApplicationFrame@@AEAV?$ComPtr@UIApplicationFrameWrapper@@@WRL@Microsoft@@@Z @ 0x1802C9BF4 (-_FindFrameWrapper@NotesManager@@AEAAJPEAUIApplicationFrame@@AEAV-$ComPtr@UIApplicationFrameWrap.c)
 *     ?_HaveSetViewInitialSizeAndPosition@NotesManager@@AEAA_NPEAUIApplicationFrameWrapper@@@Z @ 0x1802CD060 (-_HaveSetViewInitialSizeAndPosition@NotesManager@@AEAA_NPEAUIApplicationFrameWrapper@@@Z.c)
 *     ?_NotifyWindowSizePositionChange@NotesManager@@AEAAJAEBV?$ComPtr@UIApplicationFrameWrapper@@@WRL@Microsoft@@@Z @ 0x1802CDF58 (-_NotifyWindowSizePositionChange@NotesManager@@AEAAJAEBV-$ComPtr@UIApplicationFrameWrapper@@@WRL.c)
 *     ?_StartPositionChangingTimer@NotesManager@@AEAAXXZ @ 0x1802D1984 (-_StartPositionChangingTimer@NotesManager@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall NotesManager::OnPositionChanged(NotesManager *this, struct IApplicationFrame *a2)
{
  signed __int32 v3; // eax
  signed __int32 v4; // ett
  NotesManager *v5; // rbp
  int FrameWrapper; // edi
  struct IApplicationFrameWrapper *v7; // rbx
  int v8; // eax
  __int64 v9; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  struct IApplicationFrameWrapper *v12; // [rsp+40h] [rbp+8h] BYREF

  if ( !*((_BYTE *)this + 536) )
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
      v12 = 0LL;
      v5 = (NotesManager *)((char *)this - 144);
      FrameWrapper = NotesManager::_FindFrameWrapper((char *)this - 144, a2, &v12);
      if ( FrameWrapper < 0 )
      {
LABEL_16:
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v12);
        return (unsigned int)FrameWrapper;
      }
      v7 = v12;
      v8 = (*(__int64 (__fastcall **)(struct IApplicationFrameWrapper *))(*(_QWORD *)v12 + 96LL))(v12);
      FrameWrapper = v8;
      if ( v8 < 0 )
      {
        v9 = 3843LL;
LABEL_13:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v9,
          (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
          (const char *)(unsigned int)v8);
        goto LABEL_16;
      }
      if ( NotesManager::_HaveSetViewInitialSizeAndPosition(v5, v7) )
      {
        NotesManager::_StartPositionChangingTimer(v5);
        *((_DWORD *)this + 102) = clock();
        if ( *((_QWORD *)this + 50) )
        {
          if ( *((struct IApplicationFrameWrapper **)this + 50) != v7 )
          {
            v8 = NotesManager::_NotifyWindowSizePositionChange(v5);
            FrameWrapper = v8;
            if ( v8 < 0 )
            {
              v9 = 3858LL;
              goto LABEL_13;
            }
          }
        }
        Microsoft::WRL::ComPtr<IPopupWindow>::operator=((__int64 *)this + 50, (__int64 *)&v12);
      }
      FrameWrapper = 0;
      goto LABEL_16;
    }
  }
  return 0LL;
}
