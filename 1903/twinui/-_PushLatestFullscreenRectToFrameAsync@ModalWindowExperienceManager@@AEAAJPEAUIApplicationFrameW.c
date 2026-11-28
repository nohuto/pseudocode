/*
 * XREFs of ?_PushLatestFullscreenRectToFrameAsync@ModalWindowExperienceManager@@AEAAJPEAUIApplicationFrameWrapper@@W4WaitOptions@1@@Z @ 0x1802D4AB4
 * Callers:
 *     ?WorkAreaChanged@ModalWindowExperienceManager@@UEAAJKPEBUtagRECT@@@Z @ 0x180058250 (-WorkAreaChanged@ModalWindowExperienceManager@@UEAAJKPEBUtagRECT@@@Z.c)
 *     ?_ChangeExperiencePropertiesForView@ModalWindowExperienceManager@@AEAAJPEAUViewInfo@@PEAUIModalExperienceDefaultOptions@ModalExperience@Shell@Internal@Windows@@_N@Z @ 0x1802D24B8 (-_ChangeExperiencePropertiesForView@ModalWindowExperienceManager@@AEAAJPEAUViewInfo@@PEAUIModalE.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180008F10 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009890 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _Init_thread_footer @ 0x1800AE1F0 (_Init_thread_footer.c)
 *     _Init_thread_header @ 0x1800AE260 (_Init_thread_header.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??4?$ComPtr@UIImmersiveSessionIdleDetector@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x180114954 (--4-$ComPtr@UIImmersiveSessionIdleDetector@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_f6fb19691f4638a2ae2a391716e92882__&_ @ 0x1802C622C (Windows--Internal--ComTaskPool--QueueTask__lambda_f6fb19691f4638a2ae2a391716e92882__-_.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall ModalWindowExperienceManager::_PushLatestFullscreenRectToFrameAsync(
        ModalWindowExperienceManager *this,
        IApplicationFrameWrapper *pFrame,
        ModalWindowExperienceManager::WaitOptions waitOptions)
{
  wil::critical_section *p_m_csViews; // rdi
  IImmersiveLayout *ptr; // rbx
  unsigned int v8; // ebx
  unsigned int v9; // r8d
  unsigned int v10; // ebx
  __int64 v11; // rcx
  HRESULT v12; // eax
  ModalWindowExperienceManager::_PushLatestFullscreenRectToFrameAsync::__l2::<lambda_f6fb19691f4638a2ae2a391716e92882> worker; // [rsp+28h] [rbp-18h] BYREF
  void *retaddr; // [rsp+58h] [rbp+18h]
  Microsoft::WRL::ComPtr<IImmersiveLayout> layoutManager; // [rsp+60h] [rbp+20h] BYREF
  Microsoft::WRL::ComPtr<IApplicationFrameWrapper> frame; // [rsp+78h] [rbp+38h] BYREF

  layoutManager.ptr_ = 0LL;
  p_m_csViews = &this->m_csViews;
  EnterCriticalSection(&this->m_csViews.m_cs);
  Microsoft::WRL::ComPtr<IImmersiveSessionIdleDetector>::operator=(
    (Microsoft::WRL::ComPtr<IImmersiveSessionIdleDetector> *)&layoutManager,
    (const Microsoft::WRL::ComPtr<IImmersiveSessionIdleDetector> *)&this->m_layoutManager);
  if ( p_m_csViews )
    LeaveCriticalSection(&p_m_csViews->m_cs);
  ptr = layoutManager.ptr_;
  if ( layoutManager.ptr_ )
  {
    frame.ptr_ = pFrame;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > *)&frame);
    worker.layoutManager.ptr_ = ptr;
    ptr->AddRef(ptr);
    worker.frame.ptr_ = pFrame;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > *)&worker.frame);
    v10 = 2;
    if ( waitOptions == SuppressExceptions )
      v10 = 66;
    v11 = *((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index);
    if ( dword_1805D9DFC > *(_DWORD *)(v11 + 64) )
    {
      Init_thread_header(&dword_1805D9DFC);
      if ( dword_1805D9DFC == -1 )
      {
        callingContext = SHTaskPoolGetUniqueContext(v11);
        Init_thread_footer(&dword_1805D9DFC);
      }
    }
    v12 = Windows::Internal::ComTaskPool::QueueTask__lambda_f6fb19691f4638a2ae2a391716e92882____(
            (Windows::Internal::TaskApartment)v11,
            v10,
            v9,
            &worker);
    v8 = v12;
    if ( v12 >= 0 )
      v8 = 0;
    else
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x9CEu,
        "shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
        v12);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&worker.frame);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&worker);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&frame);
  }
  else
  {
    v8 = -2147023728;
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&layoutManager);
  return v8;
}
