/*
 * XREFs of ?OnIdleStateFlagsChanged@CPenWorkspaceExperienceManager@@EEAAJW4SESSION_IDLE_STATE_FLAGS@@@Z @ 0x18000C3F0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetZBand@CPenWorkspaceExperienceManager@@AEAAJXZ @ 0x18000C5C8 (-SetZBand@CPenWorkspaceExperienceManager@@AEAAJXZ.c)
 *     ?RaiseReactivatedEvent@ExperienceManagerUtils@@YAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@KPEAUHSTRING__@@11PEAUIPropertySet@Collections@Foundation@6@2@Z @ 0x18000C5E8 (-RaiseReactivatedEvent@ExperienceManagerUtils@@YAJPEAUIViewWrapper@ViewManagerInterop@Shell@Inte.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$_SetValue@E@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyValueStatics@Foundation@3@EAAJEPEAPEAUIInspectable@@@ZE@Z @ 0x18001C578 (--$_SetValue@E@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyV.c)
 *     _TlgWrite @ 0x18004FD34 (_TlgWrite.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x18005EAD4 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x18005EB08 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ??$ActivateInstance@V?$ComPtr@UIPropertySet@Collections@Foundation@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIPropertySet@Collections@Foundation@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x18007A5F0 (--$ActivateInstance@V-$ComPtr@UIPropertySet@Collections@Foundation@Windows@@@WRL@Microsoft@@@Fou.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?get@?$static_lazy@VSingleViewExperienceLogging@@@details@wil@@QEAAPEAVSingleViewExperienceLogging@@P6AXXZ@Z @ 0x18007E2CC (-get@-$static_lazy@VSingleViewExperienceLogging@@@details@wil@@QEAAPEAVSingleViewExperienceLoggi.c)
 *     ?InternalRelease@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ @ 0x1800825F0 (-InternalRelease@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x180082664 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180088868 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     ?Hide@CPenWorkspaceExperienceManager@@AEAAJ_N@Z @ 0x180250A14 (-Hide@CPenWorkspaceExperienceManager@@AEAAJ_N@Z.c)
 *     ?IsLockScreenActive@CPenWorkspaceExperienceManager@@CA_NXZ @ 0x180250DFC (-IsLockScreenActive@CPenWorkspaceExperienceManager@@CA_NXZ.c)
 *     ?SizeWindowForHome@CPenWorkspaceExperienceManager@@AEAAJXZ @ 0x180254248 (-SizeWindowForHome@CPenWorkspaceExperienceManager@@AEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CPenWorkspaceExperienceManager::OnIdleStateFlagsChanged(
        CPenWorkspaceExperienceManager *this,
        SESSION_IDLE_STATE_FLAGS flags)
{
  const _TlgProvider_t *m_providerHandle; // rcx
  char v5; // di
  HRESULT v6; // eax
  Microsoft::WRL::Details::Dummy v7; // r8
  unsigned int v8; // edi
  HRESULT (__fastcall *v9)(Windows::Foundation::IPropertyValueStatics *, unsigned __int8, IInspectable **); // r8
  HRESULT v10; // eax
  unsigned int v11; // edx
  HRESULT v13; // eax
  Windows::Internal::ShellHelpers::PropertySetHelper propertySetHelper; // [rsp+48h] [rbp-19h] BYREF
  Microsoft::WRL::ComPtr<IInspectable> v15; // [rsp+50h] [rbp-11h] BYREF
  Microsoft::WRL::Wrappers::HStringReference eventName; // [rsp+58h] [rbp-9h] BYREF
  _EVENT_DATA_DESCRIPTOR _TlgData[3]; // [rsp+78h] [rbp+17h] BYREF
  int v18; // [rsp+A8h] [rbp+47h]
  int v19; // [rsp+ACh] [rbp+4Bh]
  void *retaddr; // [rsp+C0h] [rbp+5Fh]

  eventName.header_.Reserved.Reserved1 = (void *)-2LL;
  m_providerHandle = wil::details::static_lazy<SingleViewExperienceLogging>::get(
                       (wil::details::static_lazy<SingleViewExperienceLogging> *)this,
                       (void (__fastcall *)())lambda_06f5e94c872aa149ebfb08f8c984f403_::_lambda_invoker_cdecl_)->m_providerHandle;
  if ( m_providerHandle->LevelPlus1 > 5 )
  {
    LODWORD(propertySetHelper.m_propSetInsp.ptr_) = flags;
    *(_QWORD *)&_TlgData[2].Size = &propertySetHelper;
    v18 = 4;
    v19 = 0;
    TlgWrite(m_providerHandle, &TlgEvent_28._TlgChannel, 0LL, 0LL, 3u, (_EVENT_DATA_DESCRIPTOR *)&_TlgData[0].Size);
  }
  v5 = (flags & 2) != 0;
  if ( v5 != LOBYTE(this->_hideAnimation._id.Data1) )
  {
    if ( (flags & 2) == 0 )
      CPenWorkspaceExperienceManager::SetZBand((CPenWorkspaceExperienceManager *)((char *)this - 24));
    LOBYTE(this->_hideAnimation._id.Data1) = v5;
    if ( !LOBYTE(this->_monitorServiceCookie) && LODWORD(this->_viewExperience._experience.hstr_) == 2 )
      CPenWorkspaceExperienceManager::SizeWindowForHome((CPenWorkspaceExperienceManager *)((char *)this - 24));
    propertySetHelper.m_propSetInsp.ptr_ = 0LL;
    _TlgData[2].Ptr = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      (Microsoft::WRL::Wrappers::HStringReference *)&_TlgData[0].Size,
      RuntimeClass_Windows_Foundation_Collections_ValueSet,
      0x28u,
      0x27u);
    v6 = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IPropertySet>>(
           (HSTRING__ *)_TlgData[2].Ptr,
           (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IPropertySet> >)&propertySetHelper);
    v8 = v6;
    _TlgData[2].Ptr = 0LL;
    if ( v6 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x494u,
        "shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
        v6);
      goto LABEL_14;
    }
    Microsoft::WRL::Wrappers::HStringReference::HStringReference(
      (Microsoft::WRL::Wrappers::HStringReference *)&eventName.header_.Reserved.Reserved2[8],
      &c_lockUnLock,
      v7);
    v15.ptr_ = propertySetHelper.m_propSetInsp.ptr_;
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v15);
    v10 = Windows::Internal::ShellHelpers::PropertySetHelper::_SetValue<unsigned char>(
            (Windows::Internal::ShellHelpers::PropertySetHelper *)&v15,
            (HSTRING__ *)_TlgData[0].Ptr,
            v9,
            this->_hideAnimation._id.Data1);
    v8 = v10;
    if ( v10 < 0 )
    {
      v11 = 1176;
      goto LABEL_13;
    }
    v10 = ExperienceManagerUtils::RaiseReactivatedEvent(
            (Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *)this->_viewExperience._args.hstr_,
            (unsigned int)this->_viewExperience._dispatcher.ptr_,
            (HSTRING__ *)this->_lifetime.ptr_,
            (HSTRING__ *)this->_hostExperiencePriorityManipulator.ptr_,
            (HSTRING__ *)_TlgData[0].Ptr,
            (Windows::Foundation::Collections::IPropertySet *)propertySetHelper.m_propSetInsp.ptr_,
            0LL);
    v8 = v10;
    if ( v10 < 0 )
    {
      v11 = 1178;
LABEL_13:
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        v11,
        "shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
        v10);
      Microsoft::WRL::ComPtr<IInspectable>::InternalRelease(&v15);
      _TlgData[0].Ptr = 0LL;
LABEL_14:
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&propertySetHelper);
      return v8;
    }
    Microsoft::WRL::ComPtr<IInspectable>::InternalRelease(&v15);
    _TlgData[0].Ptr = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&propertySetHelper);
  }
  if ( (flags & 8) != 0 && CPenWorkspaceExperienceManager::IsLockScreenActive() )
  {
    v13 = CPenWorkspaceExperienceManager::Hide((CPenWorkspaceExperienceManager *)((char *)this - 24), 1);
    if ( v13 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        0x49Fu,
        "shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
        v13);
  }
  return 0LL;
}
