/*
 * XREFs of ?Initialize@LaunchExecuteCommandBase@@UEAAJPEBGPEAUIPropertyBag@@@Z @ 0x180010B00
 * Callers:
 *     <none>
 * Callees:
 *     ?InitializeActivateParameterStrings@CAssociationLaunchExecuteCommand@@MEAAXPEAUIPropertyBag@@@Z @ 0x1800104F0 (-InitializeActivateParameterStrings@CAssociationLaunchExecuteCommand@@MEAAXPEAUIPropertyBag@@@Z.c)
 *     ?TryReadStringWithSizeLimit@LaunchExecuteCommandBase@@IEAA_NPEAUIPropertyBag@@PEBG_KAEAVHString@Wrappers@WRL@Microsoft@@@Z @ 0x180010A90 (-TryReadStringWithSizeLimit@LaunchExecuteCommandBase@@IEAA_NPEAUIPropertyBag@@PEBG_KAEAVHString@.c)
 *     ??$Set@PEBG@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEBGUDummy@Details@23@@Z @ 0x180010EB4 (--$Set@PEBG@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEBGUDummy@Details@23@@Z.c)
 *     McTemplateU0 @ 0x180041AB0 (McTemplateU0.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D3A00 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall LaunchExecuteCommandBase::Initialize(
        LaunchExecuteCommandBase *this,
        const unsigned __int16 *a2,
        struct IPropertyBag *a3)
{
  int v3; // r12d
  CAssociationLaunchExecuteCommand *v6; // rcx
  void (__fastcall *v7)(CAssociationLaunchExecuteCommand *, struct IPropertyBag *); // rax
  LaunchExecuteCommandBase *v8; // rcx
  HSTRING *v9; // rsi
  const WCHAR *StringRawBuffer; // rax
  int v11; // eax
  HRESULT v12; // eax
  const char *v13; // r9
  wil::details::in1diag3 *v14; // rcx
  __int64 result; // rax
  const WCHAR *v16; // rax
  const WCHAR *v17; // rax
  int bIgnoreCase; // [rsp+20h] [rbp-38h]
  int bIgnoreCasea; // [rsp+20h] [rbp-38h]
  DWORD value; // [rsp+30h] [rbp-28h] BYREF
  __int64 v21; // [rsp+38h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  v21 = -2LL;
  try
  {
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
      McTemplateU0(&MICROSOFT_TWINUI_PUBLISHER_Context, &AssociationLaunch_ServerInitialization_Start);
    v6 = (LaunchExecuteCommandBase *)((char *)this - 56);
    v7 = *(void (__fastcall **)(CAssociationLaunchExecuteCommand *, struct IPropertyBag *))(*((_QWORD *)this - 7) + 8LL);
    if ( v7 == CAssociationLaunchExecuteCommand::InitializeActivateParameterStrings )
      CAssociationLaunchExecuteCommand::InitializeActivateParameterStrings(v6, a3);
    else
      v7(v6, a3);
    v9 = (HSTRING *)((char *)this + 24);
    if ( LaunchExecuteCommandBase::TryReadStringWithSizeLimit(
           v8,
           a3,
           L"ContractId",
           100LL,
           (LaunchExecuteCommandBase *)((char *)this + 24)) )
    {
      StringRawBuffer = WindowsGetStringRawBuffer(*v9, 0LL);
      v3 = -1;
      if ( CompareStringOrdinal(StringRawBuffer, -1, L"Windows.Protocol", -1, 1) == 2 )
      {
        *((_DWORD *)this + 10) = 1;
        goto LABEL_9;
      }
    }
    else
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x65,
        (unsigned int)"shell\\twinui\\associationlaunch\\lib\\launchexecutecommand.cpp",
        (const char *)0x80070057LL,
        bIgnoreCase);
    }
    v16 = WindowsGetStringRawBuffer(*v9, 0LL);
    if ( CompareStringOrdinal(v16, v3, L"Windows.File", v3, 1) == 2 )
    {
      *((_DWORD *)this + 10) = 0;
    }
    else
    {
      v17 = WindowsGetStringRawBuffer(*v9, 0LL);
      if ( CompareStringOrdinal(v17, v3, L"Windows.AppUriHandler", v3, 1) != 2 )
        goto LABEL_22;
      *((_DWORD *)this + 10) = 2;
    }
LABEL_9:
    v11 = Microsoft::WRL::Wrappers::HString::Set<unsigned short const *>((LaunchExecuteCommandBase *)((char *)this + 32));
    if ( v11 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x79,
        (unsigned int)"shell\\twinui\\associationlaunch\\lib\\launchexecutecommand.cpp",
        (const char *)(unsigned int)v11,
        bIgnoreCasea);
    }
    else
    {
      v12 = PSPropertyBag_ReadDWORD(a3, L"DesiredInitialViewState", &value);
      v14 = retaddr;
      if ( v12 >= 0 )
      {
        *((_DWORD *)this + 11) = value;
        if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
          McTemplateU0(&MICROSOFT_TWINUI_PUBLISHER_Context, &AssociationLaunch_ServerInitialization_Stop);
        return 0LL;
      }
    }
    wil::details::in1diag3::Throw_Hr(
      v14,
      (void *)0x7E,
      (unsigned int)"shell\\twinui\\associationlaunch\\lib\\launchexecutecommand.cpp",
      (const char *)(unsigned int)v12,
      bIgnoreCasea);
LABEL_22:
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x76,
      (unsigned int)"shell\\twinui\\associationlaunch\\lib\\launchexecutecommand.cpp",
      (const char *)0x80070057LL,
      bIgnoreCasea);
    JUMPOUT(0x18008AB88LL);
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x84,
                           (unsigned int)"shell\\twinui\\associationlaunch\\lib\\launchexecutecommand.cpp",
                           v13);
  }
  return result;
}
