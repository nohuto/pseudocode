/*
 * XREFs of ?GetViews@ApplicationViewFilteredCollection@@UEAAJPEAPEAUIObjectArray@@@Z @ 0x1803C1D70
 * Callers:
 *     <none>
 * Callees:
 *     ?lock_shared@srwlock@wil@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x180006680 (-lock_shared@srwlock@wil@@QEAA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_SR.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1800066B4 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-ReleaseS.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIImmersiveApplication@@@WRL@Microsoft@@IEBAXXZ @ 0x18003E678 (-InternalAddRef@-$ComPtr@UIImmersiveApplication@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800532AC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z @ 0x18006CD4C (-CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall ApplicationViewFilteredCollection::GetViews(
        ApplicationViewFilteredCollection *this,
        IObjectCollection **views)
{
  const _GUID *v4; // rdx
  int v5; // ecx
  HRESULT Instance; // eax
  unsigned int v7; // ebx
  Microsoft::WRL::ComPtr<IApplicationView> *parray; // rdi
  Microsoft::WRL::ComPtr<IApplicationView> *v9; // rsi
  IApplicationView *ptr; // rbx
  HRESULT v11; // eax
  IObjectCollection *v12; // rax
  void *retaddr; // [rsp+48h] [rbp+28h]
  Microsoft::WRL::ComPtr<IObjectCollection> filteredViewsCopy; // [rsp+50h] [rbp+30h] BYREF
  Microsoft::WRL::ComPtr<IApplicationView> app; // [rsp+58h] [rbp+38h] BYREF
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (__cdecl*)(_RTL_SRWLOCK *),&ReleaseSRWLockShared,wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t> > > lock; // [rsp+60h] [rbp+40h] BYREF

  wil::srwlock::lock_shared(&this->m_lock, &lock);
  *views = 0LL;
  filteredViewsCopy.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&filteredViewsCopy);
  Instance = CEnumerableObjectCollection::CreateInstance(v5, v4, (void **)&filteredViewsCopy.ptr_);
  v7 = Instance;
  if ( Instance >= 0 )
  {
    parray = this->m_filteredViews._parray;
    v9 = &parray[this->m_filteredViews._celem];
    while ( parray != v9 )
    {
      app.ptr_ = parray->ptr_;
      ptr = app.ptr_;
      Microsoft::WRL::ComPtr<IImmersiveApplication>::InternalAddRef((Microsoft::WRL::ComPtr<IImmersiveApplication> *)&app);
      v11 = filteredViewsCopy.ptr_->AddObject(filteredViewsCopy.ptr_, ptr);
      if ( v11 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          0x79u,
          "shell\\twinui\\snapcomponent\\lib\\applicationviewfilteredcollection.cpp",
          v11);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&app);
      ++parray;
    }
    v12 = filteredViewsCopy.ptr_;
    filteredViewsCopy.ptr_ = 0LL;
    v7 = 0;
    *views = v12;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x76u,
      "shell\\twinui\\snapcomponent\\lib\\applicationviewfilteredcollection.cpp",
      Instance);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&filteredViewsCopy);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>((CAutoSRWSharedLock *)&lock);
  return v7;
}
