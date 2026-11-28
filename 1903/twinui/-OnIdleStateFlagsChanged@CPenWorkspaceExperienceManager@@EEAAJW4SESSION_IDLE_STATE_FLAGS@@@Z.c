/*
 * XREFs of ?OnIdleStateFlagsChanged@CPenWorkspaceExperienceManager@@EEAAJW4SESSION_IDLE_STATE_FLAGS@@@Z @ 0x18000C600
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180008F10 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009890 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetZBand@CPenWorkspaceExperienceManager@@AEAAJXZ @ 0x18000C6C8 (-SetZBand@CPenWorkspaceExperienceManager@@AEAAJXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800532AC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x180064C70 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?get@?$static_lazy@VSingleViewExperienceLogging@@@details@wil@@QEAAPEAVSingleViewExperienceLogging@@P6AXXZ@Z @ 0x180067D50 (-get@-$static_lazy@VSingleViewExperienceLogging@@@details@wil@@QEAAPEAVSingleViewExperienceLoggi.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800689E4 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     _TlgWrite @ 0x180069BB0 (_TlgWrite.c)
 *     ??$ActivateInstance@V?$ComPtr@UIPropertySet@Collections@Foundation@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIPropertySet@Collections@Foundation@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x18006AAFC (--$ActivateInstance@V-$ComPtr@UIPropertySet@Collections@Foundation@Windows@@@WRL@Microsoft@@@Fou.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     ??$SetValue@E@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyValueStatics@Foundation@3@EAAJEPEAPEAUIInspectable@@@ZE@Z @ 0x180215358 (--$SetValue@E@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyVa.c)
 *     ?Hide@CPenWorkspaceExperienceManager@@AEAAJ_N@Z @ 0x180218258 (-Hide@CPenWorkspaceExperienceManager@@AEAAJ_N@Z.c)
 *     ?IsLockScreenActive@CPenWorkspaceExperienceManager@@CA_NXZ @ 0x18021866C (-IsLockScreenActive@CPenWorkspaceExperienceManager@@CA_NXZ.c)
 *     ?SizeWindowForHome@CPenWorkspaceExperienceManager@@AEAAJXZ @ 0x18021C304 (-SizeWindowForHome@CPenWorkspaceExperienceManager@@AEAAJXZ.c)
 *     ?RaiseReactivatedEvent@ExperienceManagerUtils@@YAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@KPEAUHSTRING__@@11PEAUIPropertySet@Collections@Foundation@6@2@Z @ 0x18022AE78 (-RaiseReactivatedEvent@ExperienceManagerUtils@@YAJPEAUIViewWrapper@ViewManagerInterop@Shell@Inte.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall CPenWorkspaceExperienceManager::OnIdleStateFlagsChanged(
        CPenWorkspaceExperienceManager *this,
        SESSION_IDLE_STATE_FLAGS flags)
{
  const _TlgProvider_t *m_providerHandle; // rcx
  bool v5; // r14
  int hstr; // r15d
  HRESULT v8; // eax
  Microsoft::WRL::Details::Dummy v9; // r8
  int v10; // edi
  HRESULT (__fastcall *v11)(Windows::Foundation::IPropertyValueStatics *, unsigned __int8, IInspectable **); // r8
  HRESULT v12; // eax
  HRESULT v13; // eax
  Windows::Internal::ShellHelpers::PropertySetHelper propertySetHelper; // [rsp+48h] [rbp-29h] BYREF
  Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > v15; // [rsp+50h] [rbp-21h] BYREF
  Microsoft::WRL::Wrappers::HStringReference eventName; // [rsp+58h] [rbp-19h] BYREF
  _EVENT_DATA_DESCRIPTOR _TlgData[3]; // [rsp+78h] [rbp+7h] BYREF
  int v18; // [rsp+A8h] [rbp+37h]
  int v19; // [rsp+ACh] [rbp+3Bh]
  void *retaddr; // [rsp+D0h] [rbp+5Fh]

  eventName.header_.Reserved.Reserved1 = (void *)-2LL;
  m_providerHandle = wil::details::static_lazy<SingleViewExperienceLogging>::get(
                       (wil::details::static_lazy<SingleViewExperienceLogging> *)this,
                       (void (__fastcall *)())lambda_06f5e94c872aa149ebfb08f8c984f403_::_lambda_invoker_cdecl_)->m_providerHandle;
  if ( m_providerHandle->LevelPlus1 > 5 )
  {
    LODWORD(propertySetHelper.m_propSet.ptr_) = flags;
    *(_QWORD *)&_TlgData[2].Size = &propertySetHelper;
    v18 = 4;
    v19 = 0;
    TlgWrite(m_providerHandle, &TlgEvent_266._TlgChannel, 0LL, 0LL, 3u, (_EVENT_DATA_DESCRIPTOR *)&_TlgData[0].Size);
  }
  v5 = (flags & 2) != 0;
  hstr = (int)this->_viewExperience._aumid.hstr_;
  if ( v5 == this->_hideAnimation._isAnimating )
    goto LABEL_7;
  if ( (flags & 2) == 0 )
    CPenWorkspaceExperienceManager::SetZBand((CPenWorkspaceExperienceManager *)((char *)this - 32));
  this->_hideAnimation._isAnimating = v5;
  if ( hstr != 2 )
    goto LABEL_7;
  if ( !LOBYTE(this->_monitorManager.ptr_) )
    CPenWorkspaceExperienceManager::SizeWindowForHome((CPenWorkspaceExperienceManager *)((char *)this - 32));
  propertySetHelper.m_propSet.ptr_ = 0LL;
  _TlgData[2].Ptr = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    (Microsoft::WRL::Wrappers::HStringReference *)&_TlgData[0].Size,
    RuntimeClass_Windows_Foundation_Collections_ValueSet,
    0x28u,
    0x27u);
  v8 = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IPropertySet>>(
         (HSTRING__ *)_TlgData[2].Ptr,
         (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IPropertySet> >)&propertySetHelper);
  v10 = v8;
  _TlgData[2].Ptr = 0LL;
  if ( v8 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x522u,
      "shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
      v8);
LABEL_16:
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&propertySetHelper);
    return (unsigned int)v10;
  }
  Microsoft::WRL::Wrappers::HStringReference::HStringReference(
    (Microsoft::WRL::Wrappers::HStringReference *)&eventName.header_.Reserved.Reserved2[8],
    &c_lockUnLock,
    v9);
  v15.ptr_ = (CRefCountedObject<CAutoHandle<HBITMAP__ *> > *)propertySetHelper.m_propSet.ptr_;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v15);
  v12 = Windows::Internal::ShellHelpers::PropertySetHelper::SetValue<unsigned char>(
          (Windows::Internal::ShellHelpers::PropertySetHelper *)&v15,
          (HSTRING__ *)_TlgData[0].Ptr,
          v11,
          this->_hideAnimation._isAnimating);
  v10 = v12;
  if ( v12 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x526u,
      "shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
      v12);
LABEL_15:
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&v15);
    _TlgData[0].Ptr = 0LL;
    goto LABEL_16;
  }
  v10 = ExperienceManagerUtils::RaiseReactivatedEvent(
          (Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *)this->_hostExperiencePriorityManipulator.ptr_,
          (unsigned int)this->_viewExperience._weakRefParent.ptr_,
          (HSTRING__ *)this->SingleViewShellExperienceEventHandler::__vftable,
          (HSTRING__ *)this->_lifetime.ptr_,
          (HSTRING__ *)_TlgData[0].Ptr,
          propertySetHelper.m_propSet.ptr_,
          0LL);
  if ( v10 < 0 )
    goto LABEL_15;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&v15);
  _TlgData[0].Ptr = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&propertySetHelper);
LABEL_7:
  if ( (flags & 8) != 0 && hstr == 2 && CPenWorkspaceExperienceManager::IsLockScreenActive() )
  {
    v13 = CPenWorkspaceExperienceManager::Hide((CPenWorkspaceExperienceManager *)((char *)this - 32), 1);
    if ( v13 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        0x52Eu,
        "shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
        v13);
  }
  return 0LL;
}
