/*
 * XREFs of ?Stop@ProcessView@CSnapComponentTelemetry@@QEAAXPEAUIApplicationView@@PEAUIImmersiveMonitor@@_NW4SnappedWindowOcclusionModel@@2@Z @ 0x1800CCB10
 * Callers:
 *     ?_EnumSnappedWindows@CSnappedWindowModel@@AEAAJW4SnappedWindowOcclusionModel@@@Z @ 0x1800CC110 (-_EnumSnappedWindows@CSnappedWindowModel@@AEAAJW4SnappedWindowOcclusionModel@@@Z.c)
 * Callees:
 *     ?zInternalStop@?$ActivityBase@VProjectionManagerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x18000B23C (-zInternalStop@-$ActivityBase@VProjectionManagerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_.c)
 *     ??0WeakRef@WRL@Microsoft@@QEAA@XZ @ 0x180027C10 (--0WeakRef@WRL@Microsoft@@QEAA@XZ.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x18002DD30 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-ReleaseS.c)
 *     ??0?$unique_any_t@V?$mutex_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAX$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@@wil@@QEAA@$$QEAV01@@Z @ 0x18002DD4C (--0-$unique_any_t@V-$mutex_t@V-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@Z$1-CloseHandle@d.c)
 *     ?GetWorkArea@CImmersiveMonitor@@EEAAJPEAUtagRECT@@@Z @ 0x180032FB0 (-GetWorkArea@CImmersiveMonitor@@EEAAJPEAUtagRECT@@@Z.c)
 *     ?GetIdentity@CImmersiveMonitor@@EEAAJPEAK@Z @ 0x1800330B0 (-GetIdentity@CImmersiveMonitor@@EEAAJPEAK@Z.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCCommonApplicationViewArrangePositionImpl@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180041180 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCCo_ea_180041180.c)
 *     _TlgCreateSz @ 0x18004FA70 (_TlgCreateSz.c)
 *     _TlgCreateWsz @ 0x18004FCD8 (_TlgCreateWsz.c)
 *     _TlgWrite @ 0x18004FD34 (_TlgWrite.c)
 *     ?get@?$static_lazy@VWindowManagementLogging@@@details@wil@@QEAAPEAVWindowManagementLogging@@P6AXXZ@Z @ 0x1800519D4 (-get@-$static_lazy@VWindowManagementLogging@@@details@wil@@QEAAPEAVWindowManagementLogging@@P6AX.c)
 *     ?lock_exclusive@srwlock@wil@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x180062440 (-lock_exclusive@srwlock@wil@@QEAA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL.c)
 *     ?CensorAppID@SQM@@YAPEBGPEBG@Z @ 0x1800AA434 (-CensorAppID@SQM@@YAPEBGPEBG@Z.c)
 *     ?GetViewName@ApplicationViewTraceLoggingHelpers@@YAJPEAUIApplicationView@@PEAPEAG@Z @ 0x1800CD050 (-GetViewName@ApplicationViewTraceLoggingHelpers@@YAJPEAUIApplicationView@@PEAPEAG@Z.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x180164478 (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 */

void __fastcall CSnapComponentTelemetry::ProcessView::Stop(
        CSnapComponentTelemetry::ProcessView *this,
        IApplicationView *pView,
        CImmersiveMonitor *pMonitor,
        bool fSnapped,
        int occlusionModel,
        bool fUnoccluded)
{
  IApplicationView_vtbl *v9; // rax
  HRESULT (__fastcall *GetUnmarshalClass)(IImmersiveMonitor *, unsigned int *); // rax
  IImmersiveMonitor_vtbl *v11; // rax
  __int64 (__fastcall *GetWorkArea)(CImmersiveMonitor *, tagRECT *); // rax
  IApplicationView_vtbl *v13; // rax
  IApplicationView_vtbl *v14; // rax
  wil::ActivityBase<WindowManagementLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<WindowManagementLogging,_TlgReflectorTag_Param0IsProviderType> *m_pActivityData; // rax
  int m_result; // ecx
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *p_spszViewName; // rax
  char v18; // bl
  wil::details::static_lazy<WindowManagementLogging> *v19; // rcx
  const _TlgProvider_t *m_providerHandle; // rsi
  HRESULT v21; // ecx
  DWORD CurrentThreadId; // eax
  const unsigned __int16 *v23; // r14
  const unsigned __int16 *cchStringData; // rcx
  const unsigned __int16 *v25; // rdx
  __int64 v26; // rax
  const WCHAR *v27; // rbx
  LPWSTR FileNameW; // rdx
  __int64 v29; // rax
  _GUID *p_m_Id; // r8
  REGHANDLE RegHandle; // rcx
  void *v32; // rsi
  wil::details::ThreadFailureCallbackHolder *p_m_callbackHolder; // rbx
  wil::details::ThreadFailureCallbackHolder **m_ppThreadList; // rax
  wil::details::ThreadFailureCallbackHolder *v35; // rax
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CCommonApplicationViewArrangePositionImpl,Microsoft::WRL::FtmBase> *v36; // rcx
  void (*Release)(void); // rax
  wil::StoredFailureInfo *p_m_failure; // rbx
  wil::details::static_lazy<WindowManagementLogging> *v39; // rcx
  const _TlgProvider_t *v40; // r15
  const char *pszFile; // rdx
  const char *pszModule; // rdx
  const wchar_t *pszMessage; // rdx
  const char *pszCallContext; // rdx
  const char *contextName; // rdx
  const char *v46; // rdx
  int failureId; // ecx
  const char *pszFunction; // rdx
  const wchar_t *v49; // rdx
  const wchar_t *v50; // rax
  wil::details::shared_object<wil::ActivityBase<WindowManagementLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<WindowManagementLogging,_TlgReflectorTag_Param0IsProviderType> >::RefAndObject *m_pCopy; // rax
  __int64 p_m_lock; // rcx
  wil::details::ThreadFailureCallbackHolder **p_m_pNext; // rax
  unsigned int pIdentity; // [rsp+38h] [rbp-D0h] BYREF
  int v55; // [rsp+3Ch] [rbp-CCh] BYREF
  Microsoft::WRL::ComPtr<IApplicationViewArrangePosition> spPosition; // [rsp+40h] [rbp-C8h] BYREF
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CCommonApplicationViewArrangePositionImpl,Microsoft::WRL::FtmBase> *v57; // [rsp+48h] [rbp-C0h] BYREF
  HRESULT hr; // [rsp+50h] [rbp-B8h] BYREF
  wil::FailureType type; // [rsp+54h] [rbp-B4h] BYREF
  unsigned int threadId; // [rsp+58h] [rbp-B0h] BYREF
  int contextId; // [rsp+5Ch] [rbp-ACh] BYREF
  int v62; // [rsp+60h] [rbp-A8h] BYREF
  int v63; // [rsp+64h] [rbp-A4h] BYREF
  int cFailureCount; // [rsp+68h] [rbp-A0h] BYREF
  int v65; // [rsp+6Ch] [rbp-9Ch] BYREF
  int v66; // [rsp+70h] [rbp-98h] BYREF
  HRESULT v67; // [rsp+74h] [rbp-94h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszAppUserModelId; // [rsp+78h] [rbp-90h] BYREF
  __int64 v69; // [rsp+90h] [rbp-78h]
  Microsoft::WRL::ComPtr<IShellPositionerViewHandoff> v70; // [rsp+98h] [rbp-70h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszViewName; // [rsp+A0h] [rbp-68h] BYREF
  __int64 v72; // [rsp+B8h] [rbp-50h]
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (__cdecl*)(_RTL_SRWLOCK *),&ReleaseSRWLockExclusive,wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t> > > v73; // [rsp+C0h] [rbp-48h] BYREF
  _EVENT_DESCRIPTOR EventDescriptor; // [rsp+C8h] [rbp-40h] BYREF
  __int64 v75; // [rsp+D8h] [rbp-30h] BYREF
  Geometry::CRect rcPosition; // [rsp+E0h] [rbp-28h] BYREF
  __int64 v77; // [rsp+F0h] [rbp-18h] BYREF
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+F8h] [rbp-10h] BYREF
  unsigned __int16 *p_TlgEvtMetaSize; // [rsp+108h] [rbp+0h]
  int v80; // [rsp+110h] [rbp+8h]
  int v81; // [rsp+114h] [rbp+Ch]
  HRESULT *v82; // [rsp+118h] [rbp+10h]
  __int64 v83; // [rsp+120h] [rbp+18h]
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *p_spszAppUserModelId; // [rsp+128h] [rbp+20h]
  __int64 v85; // [rsp+130h] [rbp+28h]
  const unsigned __int16 *v86; // [rsp+138h] [rbp+30h]
  int v87; // [rsp+140h] [rbp+38h]
  int v88; // [rsp+144h] [rbp+3Ch]
  const unsigned __int16 *v89; // [rsp+148h] [rbp+40h]
  int v90; // [rsp+150h] [rbp+48h]
  int v91; // [rsp+154h] [rbp+4Ch]
  unsigned int *p_pIdentity; // [rsp+158h] [rbp+50h]
  __int64 v93; // [rsp+160h] [rbp+58h]
  __int64 *v94; // [rsp+168h] [rbp+60h]
  __int64 v95; // [rsp+170h] [rbp+68h]
  char *v96; // [rsp+178h] [rbp+70h]
  __int64 v97; // [rsp+180h] [rbp+78h]
  Geometry::CRect *p_rcPosition; // [rsp+188h] [rbp+80h]
  __int64 v99; // [rsp+190h] [rbp+88h]
  int *p_top; // [rsp+198h] [rbp+90h]
  __int64 v101; // [rsp+1A0h] [rbp+98h]
  bool *v102; // [rsp+1A8h] [rbp+A0h]
  __int64 v103; // [rsp+1B0h] [rbp+A8h]
  char *v104; // [rsp+1B8h] [rbp+B0h]
  __int64 v105; // [rsp+1C0h] [rbp+B8h]
  bool *p_fUnoccluded; // [rsp+1C8h] [rbp+C0h]
  __int64 v107; // [rsp+1D0h] [rbp+C8h]
  Microsoft::WRL::ComPtr<IApplicationViewArrangePosition> *p_spPosition; // [rsp+1D8h] [rbp+D0h]
  __int64 v109; // [rsp+1E0h] [rbp+D8h]
  int *p_right; // [rsp+1E8h] [rbp+E0h]
  __int64 v111; // [rsp+1F0h] [rbp+E8h]
  int *p_bottom; // [rsp+1F8h] [rbp+F0h]
  __int64 v113; // [rsp+200h] [rbp+F8h]
  __int64 *v114; // [rsp+208h] [rbp+100h]
  __int64 v115; // [rsp+210h] [rbp+108h]
  char *v116; // [rsp+218h] [rbp+110h]
  _EVENT_DATA_DESCRIPTOR _TlgData[34]; // [rsp+220h] [rbp+118h] BYREF
  __int64 v118; // [rsp+440h] [rbp+338h]
  void *retaddr; // [rsp+490h] [rbp+388h]
  bool v120; // [rsp+4B0h] [rbp+3A8h] BYREF

  v120 = fSnapped;
  LODWORD(spPosition.ptr_) = 0;
  spszViewName._cchStringData = 0LL;
  spszViewName._cchStringDataCapacity = -1LL;
  v72 = -1LL;
  ApplicationViewTraceLoggingHelpers::GetViewName(pView, (wchar_t **)&spszViewName._cchStringData);
  v9 = pView->__vftable;
  spszAppUserModelId._cchStringData = 0LL;
  spszAppUserModelId._cchStringDataCapacity = -1LL;
  v69 = -1LL;
  v9->GetAppUserModelId(pView, (wchar_t **)&spszAppUserModelId._cchStringData);
  GetUnmarshalClass = (HRESULT (__fastcall *)(IImmersiveMonitor *, unsigned int *))pMonitor->GetUnmarshalClass;
  if ( (char *)GetUnmarshalClass == (char *)CImmersiveMonitor::GetIdentity )
    CImmersiveMonitor::GetIdentity(pMonitor, &pIdentity);
  else
    GetUnmarshalClass((IImmersiveMonitor *)pMonitor, &pIdentity);
  v11 = (IImmersiveMonitor_vtbl *)pMonitor->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::FtmBase,CWRLObjectWithGITSite,Microsoft::WRL::ChainInterfaces<IImmersiveMonitorInternal,IImmersiveMonitor,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::ChainInterfaces<AgileProfferServiceImpl,IProfferService,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,IServiceProvider>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,CWRLObjectWithGITSite,Microsoft::WRL::ChainInterfaces<IImmersiveMonitorInternal,IImmersiveMonitor,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::ChainInterfaces<AgileProfferServiceImpl,IProfferService,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,IServiceProvider>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::FtmBase,CWRLObjectWithGITSite,Microsoft::WRL::ChainInterfaces<IImmersiveMonitorInternal,IImmersiveMonitor,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::ChainInterfaces<AgileProfferServiceImpl,IProfferService,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,IServiceProvider>::Microsoft::WRL::FtmBase::Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<3>,Microsoft::WRL::CloakedIid<IMarshal> >::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Microsoft::WRL::CloakedIid<IMarshal> >::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IMarshal>::IMarshal::IUnknown::__vftable;
  v75 = 0LL;
  *(_QWORD *)&rcPosition.left = 0LL;
  GetWorkArea = (__int64 (__fastcall *)(CImmersiveMonitor *, tagRECT *))v11->GetWorkArea;
  if ( GetWorkArea == CImmersiveMonitor::GetWorkArea )
    CImmersiveMonitor::GetWorkArea(pMonitor, (tagRECT *)&v75);
  else
    GetWorkArea(pMonitor, (tagRECT *)&v75);
  v13 = pView->__vftable;
  *(_QWORD *)&rcPosition.right = 0LL;
  v77 = 0LL;
  v13->GetExtendedFramePosition(pView, (tagRECT *)&rcPosition.right);
  v14 = pView->__vftable;
  v55 = 0;
  v57 = 0LL;
  if ( v14->GetPosition(pView, &GUID_3fc0257d_21c2_4ad3_8fb0_fd481cd204e2, (void **)&v57) >= 0 )
    v57->GetArrangedState(v57, (ARRANGEMENT_BASED_VIEW_STATE *)&v55);
  m_pActivityData = this->m_pActivityData;
  m_result = m_pActivityData->m_result;
  if ( m_result >= 0
    || m_result != m_pActivityData->m_failure.m_failureInfo.hr
    || (p_m_failure = &m_pActivityData->m_failure,
        m_pActivityData == (wil::ActivityBase<WindowManagementLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<WindowManagementLogging,_TlgReflectorTag_Param0IsProviderType> *)-80LL) )
  {
    if ( this->m_sharedActivityData.m_pCopy )
    {
      m_pCopy = this->m_sharedActivityData.m_pCopy;
      p_m_lock = 240LL;
      if ( m_pCopy )
        p_m_lock = (__int64)&m_pCopy->m_object.m_lock;
      wil::srwlock::lock_exclusive(
        (wil::srwlock *)p_m_lock,
        (wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (__cdecl*)(_RTL_SRWLOCK *),&ReleaseSRWLockExclusive,wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t> > > *)&spszViewName);
      p_spszViewName = &spszViewName;
      v18 = 1;
    }
    else
    {
      v70.ptr_ = 0LL;
      Microsoft::WRL::WeakRef::WeakRef(&v70);
      v18 = 2;
    }
    wil::unique_any_t<wil::mutex_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,0,std::nullptr_t>>,wil::err_returncode_policy>>::unique_any_t<wil::mutex_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,0,std::nullptr_t>>,wil::err_returncode_policy>>(
      &v73,
      (wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (__cdecl*)(_RTL_SRWLOCK *),&ReleaseSRWLockExclusive,wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t> > > *)p_spszViewName);
    if ( (v18 & 2) != 0 )
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t>>>((wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (__cdecl*)(_RTL_SRWLOCK *),&ReleaseSRWLockExclusive,wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t> > > *)&v70);
    if ( (v18 & 1) != 0 )
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t>>>((wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (__cdecl*)(_RTL_SRWLOCK *),&ReleaseSRWLockExclusive,wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t> > > *)&spszViewName);
    this->m_pActivityData->m_State = Stopped;
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t>>>(&v73);
    m_providerHandle = wil::details::static_lazy<WindowManagementLogging>::get(
                         v19,
                         (void (__fastcall *)())lambda_f79d5b8d2c405e687024ad1f66b4c06d_::_lambda_invoker_cdecl_)->m_providerHandle;
    if ( m_providerHandle->LevelPlus1 > 5 )
    {
      v21 = this->m_pActivityData->m_result;
      v82 = &v67;
      v67 = v21;
      v83 = 4LL;
      CurrentThreadId = GetCurrentThreadId();
      v23 = pszStatus;
      v85 = 4LL;
      LODWORD(spszAppUserModelId._pszStringData) = CurrentThreadId;
      cchStringData = pszStatus;
      v25 = pszStatus;
      p_spszAppUserModelId = &spszAppUserModelId;
      if ( spszViewName._cchStringData )
        cchStringData = (const unsigned __int16 *)spszViewName._cchStringData;
      LODWORD(v26) = 0;
      if ( cchStringData )
      {
        v25 = cchStringData;
        v26 = -1LL;
        do
          ++v26;
        while ( cchStringData[v26] );
      }
      v27 = (const WCHAR *)spszAppUserModelId._cchStringData;
      v86 = v25;
      FileNameW = 0LL;
      v87 = 2 * v26 + 2;
      v88 = 0;
      if ( spszAppUserModelId._cchStringData )
      {
        if ( PathIsFileSpecW((LPCWSTR)spszAppUserModelId._cchStringData) )
          FileNameW = (LPWSTR)v27;
        else
          FileNameW = PathFindFileNameW(v27);
      }
      LODWORD(v29) = 0;
      if ( FileNameW )
      {
        v23 = FileNameW;
        v29 = -1LL;
        do
          ++v29;
        while ( FileNameW[v29] );
      }
      v89 = v23;
      v90 = 2 * v29 + 2;
      p_pIdentity = &pIdentity;
      v94 = &v75;
      v96 = (char *)&v75 + 4;
      p_rcPosition = &rcPosition;
      p_top = &rcPosition.top;
      v102 = &v120;
      HIDWORD(spszAppUserModelId._pszStringData) = occlusionModel;
      v104 = (char *)&spszAppUserModelId._pszStringData + 4;
      p_fUnoccluded = &fUnoccluded;
      LODWORD(spPosition.ptr_) = v55;
      p_spPosition = &spPosition;
      p_right = &rcPosition.right;
      p_bottom = &rcPosition.bottom;
      v114 = &v77;
      v116 = (char *)&v77 + 4;
      v91 = 0;
      v93 = 4LL;
      v95 = 4LL;
      v97 = 4LL;
      v99 = 4LL;
      v101 = 4LL;
      v103 = 1LL;
      v105 = 4LL;
      v107 = 1LL;
      v109 = 4LL;
      v111 = 4LL;
      v113 = 4LL;
      v115 = 4LL;
      _TlgData[0].Ptr = 4LL;
      p_m_Id = &this->m_pActivityData->m_Id;
      *(_DWORD *)&EventDescriptor.Level = *(unsigned __int16 *)&`CSnapComponentTelemetry::ProcessView::Stop'::`33'::_TlgEvent._TlgLevel;
      UserData.Ptr = (unsigned __int64)m_providerHandle->ProviderMetadataPtr;
      *(_DWORD *)&EventDescriptor.Id = ((unsigned int)&`CSnapComponentTelemetry::ProcessView::Stop'::`33'::_TlgEvent._TlgChannel
                                      - (unsigned int)&TraceLoggingMetadata) | 0xB000000;
      RegHandle = m_providerHandle->RegHandle;
      EventDescriptor.Keyword = 0LL;
      UserData.Size = *(unsigned __int16 *)UserData.Ptr;
      p_TlgEvtMetaSize = &`CSnapComponentTelemetry::ProcessView::Stop'::`33'::_TlgEvent._TlgEvtMetaSize;
      UserData.Reserved = 2;
      v80 = 256;
      v81 = 1;
      EventWriteTransfer(RegHandle, &EventDescriptor, p_m_Id, 0LL, 0x13u, &UserData);
    }
    goto LABEL_27;
  }
  wil::ActivityBase<ProjectionManagerLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::zInternalStop((wil::ActivityBase<ProjectionManagerLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType> *)this);
  v40 = wil::details::static_lazy<WindowManagementLogging>::get(
          v39,
          (void (__fastcall *)())lambda_f79d5b8d2c405e687024ad1f66b4c06d_::_lambda_invoker_cdecl_)->m_providerHandle;
  if ( v40->LevelPlus1 <= 5 )
  {
LABEL_27:
    v32 = (void *)spszViewName._cchStringData;
    goto LABEL_28;
  }
  pszFile = p_m_failure->m_failureInfo.pszFile;
  hr = p_m_failure->m_failureInfo.hr;
  *(_QWORD *)&_TlgData[2].Size = &hr;
  _TlgData[3].Ptr = 4LL;
  TlgCreateSz((_EVENT_DATA_DESCRIPTOR *)&_TlgData[3].Size, pszFile);
  pszModule = p_m_failure->m_failureInfo.pszModule;
  *(_QWORD *)&_TlgData[4].Size = &p_m_failure->m_failureInfo.uLineNumber;
  _TlgData[5].Ptr = 4LL;
  TlgCreateSz((_EVENT_DATA_DESCRIPTOR *)&_TlgData[5].Size, pszModule);
  pszMessage = p_m_failure->m_failureInfo.pszMessage;
  type = p_m_failure->m_failureInfo.type;
  *(_QWORD *)&_TlgData[6].Size = &type;
  _TlgData[7].Ptr = 4LL;
  TlgCreateWsz((_EVENT_DATA_DESCRIPTOR *)&_TlgData[7].Size, pszMessage);
  pszCallContext = p_m_failure->m_failureInfo.pszCallContext;
  threadId = p_m_failure->m_failureInfo.threadId;
  *(_QWORD *)&_TlgData[8].Size = &threadId;
  _TlgData[9].Ptr = 4LL;
  TlgCreateSz((_EVENT_DATA_DESCRIPTOR *)&_TlgData[9].Size, pszCallContext);
  contextName = p_m_failure->m_failureInfo.callContextOriginating.contextName;
  contextId = p_m_failure->m_failureInfo.callContextOriginating.contextId;
  *(_QWORD *)&_TlgData[10].Size = &contextId;
  _TlgData[11].Ptr = 4LL;
  TlgCreateSz((_EVENT_DATA_DESCRIPTOR *)&_TlgData[11].Size, contextName);
  TlgCreateWsz(
    (_EVENT_DATA_DESCRIPTOR *)&_TlgData[12].Size,
    p_m_failure->m_failureInfo.callContextOriginating.contextMessage);
  v46 = p_m_failure->m_failureInfo.callContextCurrent.contextName;
  v62 = p_m_failure->m_failureInfo.callContextCurrent.contextId;
  *(_QWORD *)&_TlgData[13].Size = &v62;
  _TlgData[14].Ptr = 4LL;
  TlgCreateSz((_EVENT_DATA_DESCRIPTOR *)&_TlgData[14].Size, v46);
  TlgCreateWsz(
    (_EVENT_DATA_DESCRIPTOR *)&_TlgData[15].Size,
    p_m_failure->m_failureInfo.callContextCurrent.contextMessage);
  failureId = p_m_failure->m_failureInfo.failureId;
  pszFunction = p_m_failure->m_failureInfo.pszFunction;
  *(_QWORD *)&_TlgData[16].Size = &v63;
  cFailureCount = p_m_failure->m_failureInfo.cFailureCount;
  v63 = failureId;
  *(_QWORD *)&_TlgData[17].Size = &cFailureCount;
  _TlgData[17].Ptr = 4LL;
  _TlgData[18].Ptr = 4LL;
  TlgCreateSz((_EVENT_DATA_DESCRIPTOR *)&_TlgData[18].Size, pszFunction);
  v32 = (void *)spszViewName._cchStringData;
  v49 = pszStatus;
  if ( spszViewName._cchStringData )
    v49 = (const wchar_t *)spszViewName._cchStringData;
  TlgCreateWsz((_EVENT_DATA_DESCRIPTOR *)&_TlgData[19].Size, v49);
  v50 = SQM::CensorAppID((const wchar_t *)spszAppUserModelId._cchStringData);
  TlgCreateWsz((_EVENT_DATA_DESCRIPTOR *)&_TlgData[20].Size, v50);
  _TlgData[22].Ptr = 4LL;
  *(_QWORD *)&_TlgData[22].Size = &v75;
  *(_QWORD *)&_TlgData[21].Size = &pIdentity;
  _TlgData[23].Ptr = 4LL;
  *(_QWORD *)&_TlgData[23].Size = (char *)&v75 + 4;
  *(_QWORD *)&_TlgData[24].Size = &rcPosition;
  *(_QWORD *)&_TlgData[25].Size = &rcPosition.top;
  *(_QWORD *)&_TlgData[26].Size = &v120;
  v65 = occlusionModel;
  *(_QWORD *)&_TlgData[27].Size = &v65;
  *(_QWORD *)&_TlgData[28].Size = &fUnoccluded;
  v66 = v55;
  *(_QWORD *)&_TlgData[29].Size = &v66;
  *(_QWORD *)&_TlgData[30].Size = &rcPosition.right;
  *(_QWORD *)&_TlgData[31].Size = &rcPosition.bottom;
  *(_QWORD *)&_TlgData[32].Size = &v77;
  *(_QWORD *)&_TlgData[33].Size = (char *)&v77 + 4;
  _TlgData[24].Ptr = 4LL;
  _TlgData[25].Ptr = 4LL;
  _TlgData[26].Ptr = 4LL;
  _TlgData[27].Ptr = 1LL;
  _TlgData[28].Ptr = 4LL;
  _TlgData[29].Ptr = 1LL;
  _TlgData[30].Ptr = 4LL;
  _TlgData[31].Ptr = 4LL;
  _TlgData[32].Ptr = 4LL;
  _TlgData[33].Ptr = 4LL;
  v118 = 4LL;
  TlgWrite(
    v40,
    (char *)&`CSnapComponentTelemetry::ProcessView::Stop'::`24'::_TlgEvent._TlgChannel,
    &this->m_pActivityData->m_Id,
    0LL,
    0x22u,
    (_EVENT_DATA_DESCRIPTOR *)&_TlgData[0].Size);
LABEL_28:
  if ( this->m_callbackHolder.m_threadId )
  {
    p_m_callbackHolder = &this->m_callbackHolder;
    if ( this->m_callbackHolder.m_threadId != GetCurrentThreadId() )
      wil::details::in1diag3::Log_Hr(retaddr, 0x3B1u, "internal\\sdk\\inc\\wil\\Result.h", -2147024228);
    m_ppThreadList = p_m_callbackHolder->m_ppThreadList;
    this->m_callbackHolder.m_threadId = 0;
    if ( *m_ppThreadList )
    {
      while ( 1 )
      {
        v35 = *p_m_callbackHolder->m_ppThreadList;
        if ( v35 == p_m_callbackHolder )
          break;
        p_m_pNext = &v35->m_pNext;
        p_m_callbackHolder->m_ppThreadList = p_m_pNext;
        if ( !*p_m_pNext )
          goto LABEL_34;
      }
      *p_m_callbackHolder->m_ppThreadList = this->m_callbackHolder.m_pNext;
    }
LABEL_34:
    p_m_callbackHolder->m_ppThreadList = 0LL;
  }
  v36 = v57;
  if ( v57 )
  {
    v57 = 0LL;
    Release = (void (*)(void))v36->Release;
    if ( (char *)Release == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CCommonApplicationViewArrangePositionImpl,Microsoft::WRL::FtmBase>::Release )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CCommonApplicationViewArrangePositionImpl,Microsoft::WRL::FtmBase>::Release(v36);
    else
      Release();
  }
  if ( spszAppUserModelId._cchStringData )
  {
    CoTaskMemFree((LPVOID)spszAppUserModelId._cchStringData);
    spszAppUserModelId._cchStringData = 0LL;
  }
  spszAppUserModelId._cchStringDataCapacity = 0LL;
  v69 = 0LL;
  if ( v32 )
    CoTaskMemFree(v32);
}
