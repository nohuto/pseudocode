/*
 * XREFs of ?Initialize@LaunchExecuteCommandBase@@UEAAJPEBGPEAUIPropertyBag@@@Z @ 0x18000AFB0
 * Callers:
 *     <none>
 * Callees:
 *     ?TryReadStringWithSizeLimit@LaunchExecuteCommandBase@@IEAA_NPEAUIPropertyBag@@PEBG_KAEAVHString@Wrappers@WRL@Microsoft@@@Z @ 0x18000B194 (-TryReadStringWithSizeLimit@LaunchExecuteCommandBase@@IEAA_NPEAUIPropertyBag@@PEBG_KAEAVHString@.c)
 *     ??$Set@PEBG@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEBGUDummy@Details@23@@Z @ 0x18002A118 (--$Set@PEBG@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEBGUDummy@Details@23@@Z.c)
 *     McTemplateU0 @ 0x18002FB4C (McTemplateU0.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180129964 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall LaunchExecuteCommandBase::Initialize(
        LaunchExecuteCommandBase *this,
        const unsigned __int16 *a2,
        struct IPropertyBag *a3)
{
  int v3; // r12d
  HSTRING *v6; // rsi
  LaunchExecuteCommandBase *v7; // rcx
  const WCHAR *StringRawBuffer; // rax
  int v9; // eax
  HRESULT v10; // eax
  const char *v11; // r9
  wil::details::in1diag3 *v12; // rcx
  __int64 result; // rax
  const WCHAR *v14; // rax
  const WCHAR *v15; // rax
  int bIgnoreCase; // [rsp+20h] [rbp-38h]
  int bIgnoreCasea; // [rsp+20h] [rbp-38h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  DWORD value; // [rsp+78h] [rbp+20h] BYREF

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0(&MICROSOFT_TWINUI_PUBLISHER_Context, &AssociationLaunch_ServerInitialization_Start);
  try
  {
    (*(void (**)(void))(*((_QWORD *)this - 7) + 8LL))();
    v6 = (HSTRING *)((char *)this + 24);
    if ( LaunchExecuteCommandBase::TryReadStringWithSizeLimit(
           v7,
           a3,
           L"ContractId",
           0x64uLL,
           (LaunchExecuteCommandBase *)((char *)this + 24)) )
    {
      StringRawBuffer = WindowsGetStringRawBuffer(*v6, 0LL);
      v3 = -1;
      if ( CompareStringOrdinal(StringRawBuffer, -1, L"Windows.Protocol", -1, 1) == 2 )
      {
        *((_DWORD *)this + 10) = 1;
        goto LABEL_7;
      }
    }
    else
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x67,
        (unsigned int)"shell\\twinui\\associationlaunch\\lib\\launchexecutecommand.cpp",
        (const char *)0x80070057LL,
        bIgnoreCase);
    }
    v14 = WindowsGetStringRawBuffer(*v6, 0LL);
    if ( CompareStringOrdinal(v14, v3, L"Windows.File", v3, 1) == 2 )
    {
      *((_DWORD *)this + 10) = 0;
    }
    else
    {
      v15 = WindowsGetStringRawBuffer(*v6, 0LL);
      if ( CompareStringOrdinal(v15, v3, L"Windows.AppUriHandler", v3, 1) != 2 )
        goto LABEL_19;
      *((_DWORD *)this + 10) = 2;
    }
LABEL_7:
    v9 = Microsoft::WRL::Wrappers::HString::Set<unsigned short const *>((LaunchExecuteCommandBase *)((char *)this + 32));
    if ( v9 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x7B,
        (unsigned int)"shell\\twinui\\associationlaunch\\lib\\launchexecutecommand.cpp",
        (const char *)(unsigned int)v9,
        bIgnoreCasea);
    }
    else
    {
      v10 = PSPropertyBag_ReadDWORD(a3, L"DesiredInitialViewState", &value);
      v12 = retaddr;
      if ( v10 >= 0 )
      {
        *((_DWORD *)this + 11) = value;
        if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
          McTemplateU0(&MICROSOFT_TWINUI_PUBLISHER_Context, &AssociationLaunch_ServerInitialization_Stop);
        return 0LL;
      }
    }
    wil::details::in1diag3::Throw_Hr(
      v12,
      (void *)0x80,
      (unsigned int)"shell\\twinui\\associationlaunch\\lib\\launchexecutecommand.cpp",
      (const char *)(unsigned int)v10,
      bIgnoreCasea);
LABEL_19:
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x78,
      (unsigned int)"shell\\twinui\\associationlaunch\\lib\\launchexecutecommand.cpp",
      (const char *)0x80070057LL,
      bIgnoreCasea);
    JUMPOUT(0x1800C9336LL);
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x86,
                           (unsigned int)"shell\\twinui\\associationlaunch\\lib\\launchexecutecommand.cpp",
                           v11);
  }
  return result;
}
