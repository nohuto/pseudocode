/*
 * XREFs of ?OnApplicationViewChanged@ApplicationViewFilteredCollection@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@PEAUIUnknown@@@Z @ 0x1803C1EA0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ @ 0x18003E248 (--1CAutoSRWExclusiveLock@@QEAA@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SHIsSameObject@@YAHPEAUIUnknown@@0@Z @ 0x18006F6B4 (-SHIsSameObject@@YAHPEAUIUnknown@@0@Z.c)
 *     ?lock_exclusive@srwlock@wil@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x18007E874 (-lock_exclusive@srwlock@wil@@QEAA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL.c)
 *     memmove_0 @ 0x1800B0287 (memmove_0.c)
 *     ?FireApplicationViewChangeNotification@ApplicationViewFilteredCollection@@AEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@PEAUIUnknown@@@Z @ 0x1803C1BB4 (-FireApplicationViewChangeNotification@ApplicationViewFilteredCollection@@AEAAJPEAUIApplicationV.c)
 */

__int64 __fastcall ApplicationViewFilteredCollection::OnApplicationViewChanged(
        ApplicationViewFilteredCollection *this,
        IApplicationView *view,
        APPLICATION_VIEW_CHANGE change,
        IUnknown *eventArgs)
{
  char v8; // si
  IApplicationViewCollection *v9; // rdi
  __int64 v10; // rcx
  HRESULT v11; // eax
  unsigned int v12; // ebx
  IApplicationViewCollection *ptr; // rdx
  void *retaddr; // [rsp+38h] [rbp+0h]
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (__cdecl*)(_RTL_SRWLOCK *),&ReleaseSRWLockExclusive,wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t> > > lock; // [rsp+40h] [rbp+8h] BYREF

  v8 = 0;
  wil::srwlock::lock_exclusive((wil::srwlock *)&this->m_changeListeners._rgspCallbacks._celemCapacity, &lock);
  v9 = 0LL;
  if ( this->m_viewCollection.ptr_ )
  {
    v10 = 0LL;
    while ( !(unsigned int)SHIsSameObject(*(IUnknown **)(*(_QWORD *)&this->gap40 + 8 * v10), view) )
    {
      v9 = (IApplicationViewCollection *)(unsigned int)((_DWORD)v9 + 1);
      v10 = (unsigned int)v9;
      if ( (IApplicationViewCollection *)(unsigned int)v9 >= this->m_viewCollection.ptr_ )
        goto LABEL_5;
    }
    v8 = 1;
    if ( change == AVC_REMOVED )
    {
      if ( v9 >= this->m_viewCollection.ptr_ )
      {
        v12 = -2147316575;
        wil::details::in1diag3::Return_Hr(
          retaddr,
          0xA3u,
          "shell\\twinui\\snapcomponent\\lib\\applicationviewfilteredcollection.cpp",
          -2147316575);
        CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock((CAutoSRWExclusiveLock *)&lock);
        return v12;
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)(*(_QWORD *)&this->gap40 + 8LL * (_QWORD)v9));
      ptr = this->m_viewCollection.ptr_;
      if ( v9 != (IApplicationViewCollection *)((char *)&ptr[-1].__vftable + 7) )
      {
        memmove_0(
          (void *)(*(_QWORD *)&this->gap40 + 8LL * (_QWORD)v9),
          (const void *)(*(_QWORD *)&this->gap40 + 8LL * (_QWORD)v9 + 8),
          8 * ((char *)ptr - (char *)v9) - 8);
        ptr = this->m_viewCollection.ptr_;
      }
      this->m_viewCollection.ptr_ = (IApplicationViewCollection *)((char *)ptr - 1);
    }
  }
LABEL_5:
  CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock((CAutoSRWExclusiveLock *)&lock);
  if ( v8 )
  {
    v11 = ApplicationViewFilteredCollection::FireApplicationViewChangeNotification(
            (ApplicationViewFilteredCollection *)((char *)this - 16),
            view,
            change,
            eventArgs);
    v12 = v11;
    if ( v11 < 0 )
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0xACu,
        "shell\\twinui\\snapcomponent\\lib\\applicationviewfilteredcollection.cpp",
        v11);
    return v12;
  }
  return 0LL;
}
