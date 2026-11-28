/*
 * XREFs of ?Initialize@LaunchExecuteCommandBase@@UEAAJPEBGPEAUIPropertyBag@@@Z @ 0x180089070
 * Callers:
 *     <none>
 * Callees:
 *     ?TryReadStringWithSizeLimit@LaunchExecuteCommandBase@@IEAA_NPEAUIPropertyBag@@PEBG_KAEAVHString@Wrappers@WRL@Microsoft@@@Z @ 0x180053094 (-TryReadStringWithSizeLimit@LaunchExecuteCommandBase@@IEAA_NPEAUIPropertyBag@@PEBG_KAEAVHString@.c)
 *     ??$Set@PEBG@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEBGUDummy@Details@23@@Z @ 0x18005C298 (--$Set@PEBG@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEBGUDummy@Details@23@@Z.c)
 *     McTemplateU0 @ 0x1800870C0 (McTemplateU0.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18014A280 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall LaunchExecuteCommandBase::Initialize(
        LaunchExecuteCommandBase *this,
        wchar_t *commandName,
        _GUID *propertyBag)
{
  int v3; // r12d
  HSTRING *v6; // rsi
  LaunchExecuteCommandBase *v7; // rcx
  const wchar_t *StringRawBuffer; // rax
  Microsoft::WRL::Details::Dummy v9; // r8
  int v10; // eax
  int v11; // eax
  const _GUID *v12; // r8
  void *v13; // rcx
  __int64 result; // rax
  const wchar_t *v15; // rax
  const wchar_t *v16; // rax
  void *retaddr; // [rsp+58h] [rbp+0h]
  wchar_t *strRef; // [rsp+68h] [rbp+10h] BYREF
  unsigned int rawViewTarget; // [rsp+78h] [rbp+20h] BYREF

  strRef = commandName;
  if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) != 0 )
    McTemplateU0(&MICROSOFT_TWINUI_PUBLISHER_Context, &AssociationLaunch_ServerInitialization_Start, propertyBag);
  try
  {
    (*(void (**)(void))(*(_QWORD *)&this[-1].m_isInvokePointSet + 8LL))();
    v6 = (HSTRING *)&this->gap8;
    if ( LaunchExecuteCommandBase::TryReadStringWithSizeLimit(v7, (IPropertyBag *)propertyBag, L"ContractId", 0x64uLL) )
    {
      StringRawBuffer = WindowsGetStringRawBuffer(*v6, 0LL);
      v3 = -1;
      if ( CompareStringOrdinal(StringRawBuffer, -1, L"Windows.Protocol", -1, 1) == 2 )
      {
        LODWORD(this->Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,CWRLObjectWithSite,IExecuteCommand,IObjectWithSelection,IInitializeCommand,IExecuteCommandApplicationHostEnvironment>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<CWRLObjectWithSite>,IExecuteCommand,IObjectWithSelection,IInitializeCommand,IExecuteCommandApplicationHostEnvironment>::Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IExecuteCommand,IObjectWithSelection,IInitializeCommand,IExecuteCommandApplicationHostEnvironment>,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<CWRLObjectWithSite>,IExecuteCommand,IObjectWithSelection,IInitializeCommand,IExecuteCommandApplicationHostEnvironment> >::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IExecuteCommand,IObjectWithSelection,IInitializeCommand,IExecuteCommandApplicationHostEnvironment>::IExecuteCommand::IUnknown::__vftable) = 1;
        goto LABEL_7;
      }
    }
    else
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        0x65u,
        "shell\\twinui\\associationlaunch\\lib\\launchexecutecommand.cpp",
        -2147024809);
    }
    v15 = WindowsGetStringRawBuffer(*v6, 0LL);
    if ( CompareStringOrdinal(v15, v3, L"Windows.File", v3, 1) == 2 )
    {
      LODWORD(this->Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,CWRLObjectWithSite,IExecuteCommand,IObjectWithSelection,IInitializeCommand,IExecuteCommandApplicationHostEnvironment>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<CWRLObjectWithSite>,IExecuteCommand,IObjectWithSelection,IInitializeCommand,IExecuteCommandApplicationHostEnvironment>::Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IExecuteCommand,IObjectWithSelection,IInitializeCommand,IExecuteCommandApplicationHostEnvironment>,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<CWRLObjectWithSite>,IExecuteCommand,IObjectWithSelection,IInitializeCommand,IExecuteCommandApplicationHostEnvironment> >::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IExecuteCommand,IObjectWithSelection,IInitializeCommand,IExecuteCommandApplicationHostEnvironment>::IExecuteCommand::IUnknown::__vftable) = 0;
    }
    else
    {
      v16 = WindowsGetStringRawBuffer(*v6, 0LL);
      if ( CompareStringOrdinal(v16, v3, L"Windows.AppUriHandler", v3, 1) != 2 )
        goto LABEL_19;
      LODWORD(this->Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,CWRLObjectWithSite,IExecuteCommand,IObjectWithSelection,IInitializeCommand,IExecuteCommandApplicationHostEnvironment>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<CWRLObjectWithSite>,IExecuteCommand,IObjectWithSelection,IInitializeCommand,IExecuteCommandApplicationHostEnvironment>::Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IExecuteCommand,IObjectWithSelection,IInitializeCommand,IExecuteCommandApplicationHostEnvironment>,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<CWRLObjectWithSite>,IExecuteCommand,IObjectWithSelection,IInitializeCommand,IExecuteCommandApplicationHostEnvironment> >::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IExecuteCommand,IObjectWithSelection,IInitializeCommand,IExecuteCommandApplicationHostEnvironment>::IExecuteCommand::IUnknown::__vftable) = 2;
    }
LABEL_7:
    v10 = Microsoft::WRL::Wrappers::HString::Set<unsigned short const *>(
            (Microsoft::WRL::Wrappers::HString *)&this->_spunkSite,
            (const wchar_t **)&strRef,
            v9);
    if ( v10 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        0x79u,
        "shell\\twinui\\associationlaunch\\lib\\launchexecutecommand.cpp",
        v10);
    }
    else
    {
      v11 = PSPropertyBag_ReadDWORD((IPropertyBag *)propertyBag, L"DesiredInitialViewState", &rawViewTarget);
      v13 = retaddr;
      if ( v11 >= 0 )
      {
        HIDWORD(this->Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,CWRLObjectWithSite,IExecuteCommand,IObjectWithSelection,IInitializeCommand,IExecuteCommandApplicationHostEnvironment>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<CWRLObjectWithSite>,IExecuteCommand,IObjectWithSelection,IInitializeCommand,IExecuteCommandApplicationHostEnvironment>::Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IExecuteCommand,IObjectWithSelection,IInitializeCommand,IExecuteCommandApplicationHostEnvironment>,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<CWRLObjectWithSite>,IExecuteCommand,IObjectWithSelection,IInitializeCommand,IExecuteCommandApplicationHostEnvironment> >::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IExecuteCommand,IObjectWithSelection,IInitializeCommand,IExecuteCommandApplicationHostEnvironment>::IExecuteCommand::IUnknown::__vftable) = rawViewTarget;
        if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) != 0 )
          McTemplateU0(&MICROSOFT_TWINUI_PUBLISHER_Context, &AssociationLaunch_ServerInitialization_Stop, v12);
        return 0LL;
      }
    }
    wil::details::in1diag3::Throw_Hr(v13, 0x7Eu, "shell\\twinui\\associationlaunch\\lib\\launchexecutecommand.cpp", v11);
LABEL_19:
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      0x76u,
      "shell\\twinui\\associationlaunch\\lib\\launchexecutecommand.cpp",
      -2147024809);
    JUMPOUT(0x18010B3DELL);
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           0x84u,
                           "shell\\twinui\\associationlaunch\\lib\\launchexecutecommand.cpp");
  }
  return result;
}
