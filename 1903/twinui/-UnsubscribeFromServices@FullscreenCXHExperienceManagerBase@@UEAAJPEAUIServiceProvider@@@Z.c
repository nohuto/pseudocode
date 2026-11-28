/*
 * XREFs of ?UnsubscribeFromServices@FullscreenCXHExperienceManagerBase@@UEAAJPEAUIServiceProvider@@@Z @ 0x180308C90
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009890 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?_GetLayoutManager@FullscreenCXHExperienceManagerBase@@AEAAJPEAPEAUIImmersiveLayout@@@Z @ 0x180308E98 (-_GetLayoutManager@FullscreenCXHExperienceManagerBase@@AEAAJPEAPEAUIImmersiveLayout@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall FullscreenCXHExperienceManagerBase::UnsubscribeFromServices(
        FullscreenCXHExperienceManagerBase *this,
        IServiceProvider *serviceProvider)
{
  IFullscreenCloudExperienceManagerNotification *ptr; // rcx
  HRESULT v5; // eax
  unsigned int v6; // ebx
  unsigned int v7; // edx
  HRESULT v9; // eax
  void *retaddr; // [rsp+38h] [rbp+0h]
  Microsoft::WRL::ComPtr<IImmersiveLayout> layoutManager; // [rsp+40h] [rbp+8h] BYREF

  ptr = this->m_subscriber.ptr_;
  if ( ptr )
    ((void (__fastcall *)(IFullscreenCloudExperienceManagerNotification *, void *))ptr->__vftable[1].Release)(
      ptr,
      this->m_viewActiveLock.m_lock.Ptr);
  if ( LODWORD(this->m_viewWrapperLock.m_lock.Ptr) )
  {
    layoutManager.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&layoutManager);
    v5 = FullscreenCXHExperienceManagerBase::_GetLayoutManager(
           (FullscreenCXHExperienceManagerBase *)((char *)this - 40),
           &layoutManager.ptr_);
    v6 = v5;
    if ( v5 < 0 )
    {
      v7 = 44;
LABEL_8:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v7,
        "shell\\twinui\\oobeexperiencemanager\\lib\\fullscreencxhexperiencemanagerbase.cpp",
        v5);
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&layoutManager);
      return v6;
    }
    v5 = layoutManager.ptr_->UnregisterForLayoutChanges(
           layoutManager.ptr_,
           (unsigned int)this->m_viewWrapperLock.m_lock.Ptr);
    v6 = v5;
    if ( v5 < 0 )
    {
      v7 = 45;
      goto LABEL_8;
    }
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&layoutManager);
  }
  v9 = (*(__int64 (__fastcall **)(unsigned int *, IServiceProvider *))(*(_QWORD *)&this[-1].m_layoutCookie + 88LL))(
         &this[-1].m_layoutCookie,
         serviceProvider);
  v6 = v9;
  if ( v9 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x30u,
      "shell\\twinui\\oobeexperiencemanager\\lib\\fullscreencxhexperiencemanagerbase.cpp",
      v9);
    return v6;
  }
  return 0LL;
}
