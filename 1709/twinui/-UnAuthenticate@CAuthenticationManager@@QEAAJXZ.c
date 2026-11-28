/*
 * XREFs of ?UnAuthenticate@CAuthenticationManager@@QEAAJXZ @ 0x1801FB40C
 * Callers:
 *     ?UnAuthenticate@CConnectedSearchShellService@@UEAAJXZ @ 0x1801F73D0 (-UnAuthenticate@CConnectedSearchShellService@@UEAAJXZ.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x1800093CC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask@23@PEAPEAUIUnknown@@@Z @ 0x1800395E0 (-RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask.c)
 *     ?InternalRelease@?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800A09C4 (-InternalRelease@-$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_15b3deb1c57536782510178087cb7084_____lambda_15b3deb1c57536782510178087cb7084___ @ 0x1801F9F7C (Microsoft--WRL--Details--Make_Windows--Internal--ComTaskPool--CTaskWrapper__lambda_15b3deb1c5753.c)
 */

__int64 __fastcall CAuthenticationManager::UnAuthenticate(CAuthenticationManager *this)
{
  unsigned int dwBackgroundThreadContext; // edi
  Microsoft::WRL::ComPtr<Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_15b3deb1c57536782510178087cb7084> > > *v3; // rax
  Windows::Internal::IComPoolTask *pTask; // rbx
  Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_15b3deb1c57536782510178087cb7084> > *ptr; // rcx
  unsigned int v6; // ebx
  Microsoft::WRL::ComPtr<IAppLayoutItem> v8; // [rsp+50h] [rbp+20h] BYREF
  Microsoft::WRL::ComPtr<Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_15b3deb1c57536782510178087cb7084> > > result; // [rsp+58h] [rbp+28h] BYREF
  Microsoft::WRL::ComPtr<CAuthenticationManager> spThis; // [rsp+60h] [rbp+30h] BYREF
  Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask> v11; // [rsp+68h] [rbp+38h] BYREF

  this->_AccountConnectionState = NotConnected;
  spThis.ptr_ = this;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&spThis);
  v8.ptr_ = (IAppLayoutItem *)this;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(&v8);
  dwBackgroundThreadContext = this->_dwBackgroundThreadContext;
  v3 = Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_15b3deb1c57536782510178087cb7084_____lambda_15b3deb1c57536782510178087cb7084___(
         &result,
         (CAuthenticationManager::UnAuthenticate::__l2::<lambda_15b3deb1c57536782510178087cb7084> *)&v8);
  pTask = v3->ptr_;
  v3->ptr_ = 0LL;
  ptr = result.ptr_;
  v11.ptr_ = pTask;
  if ( result.ptr_ )
  {
    result.ptr_ = 0LL;
    ptr->Release(ptr);
  }
  v6 = Windows::Internal::ComTaskPool::RunTask(
         Any,
         TraceLogging,
         dwBackgroundThreadContext,
         0,
         (Windows::Internal::ComTaskPool::CThread *)pTask,
         0LL);
  Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask>::InternalRelease(&v11);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&v8);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spThis);
  return v6;
}
