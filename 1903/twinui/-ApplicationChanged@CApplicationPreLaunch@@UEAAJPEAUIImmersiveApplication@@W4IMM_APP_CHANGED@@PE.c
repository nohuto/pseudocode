/*
 * XREFs of ?ApplicationChanged@CApplicationPreLaunch@@UEAAJPEAUIImmersiveApplication@@W4IMM_APP_CHANGED@@PEAUHWND__@@@Z @ 0x180070410
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009890 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x180072598 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@M.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CApplicationPreLaunch::ApplicationChanged(
        CApplicationPreLaunch *this,
        IImmersiveApplication *pChangedApplication,
        __int64 changes,
        HWND__ *hwndContext)
{
  __int64 v7; // rbx
  unsigned int v8; // ebp
  _QWORD *v9; // rdi
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask> *v10; // rax
  _QWORD *v11; // rsi
  unsigned int ptr; // ebp
  _QWORD *v13; // rdi
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask> *v14; // rax
  _QWORD *v15; // rbx
  CApplicationPreLaunch::ApplicationChanged::__l9::<lambda_d6bcf1f8538ccdf92c3ff828e1abe9b5> fnNotifyStartSysmain; // [rsp+30h] [rbp-18h] BYREF
  Microsoft::WRL::ComPtr<IImmersiveApplication> spApp; // [rsp+38h] [rbp-10h] BYREF

  if ( (_DWORD)changes == 1 )
  {
    spApp.ptr_ = pChangedApplication;
    if ( pChangedApplication )
      ((void (__fastcall *)(IImmersiveApplication *, IImmersiveApplication *, __int64, HWND__ *))pChangedApplication->AddRef)(
        pChangedApplication,
        pChangedApplication,
        changes,
        hwndContext);
    fnNotifyStartSysmain.spApp.ptr_ = pChangedApplication;
    if ( pChangedApplication )
      ((void (__fastcall *)(IImmersiveApplication *, IImmersiveApplication *, __int64, HWND__ *))pChangedApplication->AddRef)(
        pChangedApplication,
        pChangedApplication,
        changes,
        hwndContext);
    ptr = (unsigned int)this->_spunkDirectSite.ptr_;
    v13 = 0LL;
    v14 = (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask> *)operator new(0x18uLL, &std::nothrow);
    v15 = &v14->__vftable;
    if ( v14 )
    {
      Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>(v14);
      v15[2] = pChangedApplication;
      if ( pChangedApplication )
        pChangedApplication->AddRef(pChangedApplication);
      v13 = v15;
      *v15 = Windows::Internal::ComTaskPool::CTaskWrapper__lambda_d6bcf1f8538ccdf92c3ff828e1abe9b5____::_vftable_;
    }
    SHTaskPoolQueueTask(3LL, 2LL, ptr);
    if ( v13 )
      (*(void (__fastcall **)(_QWORD *))(*v13 + 16LL))(v13);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&fnNotifyStartSysmain);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spApp);
  }
  else if ( (_DWORD)changes == 6 || (int)changes > 12 && (int)changes <= 14 )
  {
    v7 = *(_QWORD *)&this->_dwGITCookie;
    if ( v7 )
    {
      (*(void (__fastcall **)(_QWORD, IImmersiveApplication *, __int64, HWND__ *))(*(_QWORD *)v7 + 8LL))(
        *(_QWORD *)&this->_dwGITCookie,
        pChangedApplication,
        changes,
        hwndContext);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 8LL))(v7);
      v8 = (unsigned int)this->_spunkDirectSite.ptr_;
      v9 = 0LL;
      v10 = (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask> *)operator new(0x18uLL, &std::nothrow);
      v11 = &v10->__vftable;
      if ( v10 )
      {
        Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>(v10);
        v11[2] = v7;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 8LL))(v7);
        v9 = v11;
        *v11 = Windows::Internal::ComTaskPool::CTaskWrapper__lambda_ec0294fe79849c223741c0bd996ae77b____::_vftable_;
      }
      SHTaskPoolQueueTask(3LL, 2LL, v8);
      if ( v9 )
        (*(void (__fastcall **)(_QWORD *))(*v9 + 16LL))(v9);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
    }
  }
  return 0LL;
}
