/*
 * XREFs of ?_SubmitWindowNotificationTask@CInputHostLayout@@AEAAJPEAUHWND__@@W4IHM_DISPLAY_MODE@@PEAUIUnknown@@@Z @ 0x18029DF30
 * Callers:
 *     ?_ProcessNextNotification@CInputHostLayout@@AEAAJXZ @ 0x18029D578 (-_ProcessNextNotification@CInputHostLayout@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180008F10 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@VCInputHostLayout@@@WRL@Microsoft@@IEAAKXZ @ 0x18004A708 (-InternalRelease@-$ComPtr@VCInputHostLayout@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     shell::TaskScheduler::CSimpleRunnableTaskParam__lambda_fec1b65d3ec739f8d6997c1c4683626f__CAutoMemPtr_IHM_PER_WINDOW_NOTIFICATION_CONTEXT___::CSimpleRunnableTaskParam__lambda_fec1b65d3ec739f8d6997c1c4683626f__CAutoMemPtr_IHM_PER_WINDOW_NOTIFICATION_CONTEXT___ @ 0x18029CA5C (shell--TaskScheduler--CSimpleRunnableTaskParam__lambda_fec1b65d3ec739f8d6997c1c4683626f__CAutoMe.c)
 *     ?_EnsureTaskScheduler@CInputHostLayout@@AEAAJXZ @ 0x18029D47C (-_EnsureTaskScheduler@CInputHostLayout@@AEAAJXZ.c)
 */

__int64 __fastcall CInputHostLayout::_SubmitWindowNotificationTask(
        CInputHostLayout *this,
        HWND__ *hwnd,
        IHM_DISPLAY_MODE eIhmMode,
        IUnknown *pThreadRef)
{
  void *v8; // rax
  unsigned int v9; // edx
  unsigned int v10; // r8d
  IHM_PER_WINDOW_NOTIFICATION_CONTEXT *v11; // rbx
  int v12; // edi
  shell::TaskScheduler *obj; // rdi
  CRunnableTask *v14; // rax
  CAutoMemPtr<IHM_PER_WINDOW_NOTIFICATION_CONTEXT> *v15; // rdx
  IRunnableTask *v16; // rax
  IRunnableTask *v17; // rsi
  CAutoMemPtr<IHM_PER_WINDOW_NOTIFICATION_CONTEXT> spContext; // [rsp+30h] [rbp-18h] BYREF

  v8 = operator new(0x20uLL, &std::nothrow);
  v11 = (IHM_PER_WINDOW_NOTIFICATION_CONTEXT *)v8;
  if ( v8 )
  {
    *(_QWORD *)v8 = hwnd;
    *((_DWORD *)v8 + 2) = eIhmMode;
    *((_QWORD *)v8 + 2) = this;
    if ( this )
      _InterlockedIncrement(&this->refcount_);
    *((_QWORD *)v8 + 3) = pThreadRef;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > *)v8 + 3);
  }
  else
  {
    v11 = 0LL;
  }
  spContext._obj = v11;
  if ( !v11 )
    goto LABEL_7;
  v12 = CInputHostLayout::_EnsureTaskScheduler(this, v9, v10);
  if ( v12 >= 0 )
  {
    obj = this->_spTaskScheduler._obj;
    v14 = (CRunnableTask *)operator new(0x58uLL, &std::nothrow);
    if ( v14 )
    {
      shell::TaskScheduler::CSimpleRunnableTaskParam__lambda_fec1b65d3ec739f8d6997c1c4683626f__CAutoMemPtr_IHM_PER_WINDOW_NOTIFICATION_CONTEXT___::CSimpleRunnableTaskParam__lambda_fec1b65d3ec739f8d6997c1c4683626f__CAutoMemPtr_IHM_PER_WINDOW_NOTIFICATION_CONTEXT___(
        v14,
        v15,
        (IServiceProvider_vtbl **)&spContext);
      v11 = spContext._obj;
      v17 = v16;
    }
    else
    {
      v17 = 0LL;
    }
    if ( !v17 )
    {
LABEL_7:
      v12 = -2147024882;
      goto LABEL_14;
    }
    v12 = obj->_pScheduler->AddTask(obj->_pScheduler, v17, &obj->_toidOwnerId, (unsigned __int64)obj, 0x10000000u);
    v17->Release(v17);
  }
LABEL_14:
  if ( v11 )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&v11->spThreadRef);
    Microsoft::WRL::ComPtr<CInputHostLayout>::InternalRelease(&v11->spInputHostLayout);
    operator delete(v11);
  }
  return (unsigned int)v12;
}
