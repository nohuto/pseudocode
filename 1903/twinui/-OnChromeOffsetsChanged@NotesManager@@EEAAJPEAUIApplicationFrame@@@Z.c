/*
 * XREFs of ?OnChromeOffsetsChanged@NotesManager@@EEAAJPEAUIApplicationFrame@@@Z @ 0x1800A0990
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009890 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_FindFrameWrapper@NotesManager@@AEAAJPEAUIApplicationFrame@@AEAV?$ComPtr@UIApplicationFrameWrapper@@@WRL@Microsoft@@@Z @ 0x1800A09E8 (-_FindFrameWrapper@NotesManager@@AEAAJPEAUIApplicationFrame@@AEAV-$ComPtr@UIApplicationFrameWrap.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall NotesManager::OnChromeOffsetsChanged(NotesManager *this, IApplicationFrame *pFrame)
{
  int FrameWrapper; // ebx
  Microsoft::WRL::ComPtr<IApplicationFrameWrapper> appFrameWrapper; // [rsp+40h] [rbp+8h] BYREF

  if ( LOBYTE(this->m_sessionIdleDetector.ptr_) )
    return 0LL;
  appFrameWrapper.ptr_ = 0LL;
  FrameWrapper = NotesManager::_FindFrameWrapper((NotesManager *)((char *)this - 144), pFrame, &appFrameWrapper);
  if ( FrameWrapper >= 0 )
    FrameWrapper = appFrameWrapper.ptr_->UpdateHostedViewPosition(appFrameWrapper.ptr_);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&appFrameWrapper);
  return (unsigned int)FrameWrapper;
}
