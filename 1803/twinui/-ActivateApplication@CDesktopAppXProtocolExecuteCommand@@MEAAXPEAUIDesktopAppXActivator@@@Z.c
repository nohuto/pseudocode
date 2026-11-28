/*
 * XREFs of ?ActivateApplication@CDesktopAppXProtocolExecuteCommand@@MEAAXPEAUIDesktopAppXActivator@@@Z @ 0x1800D4F00
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$ActivityBase@VLauncherDesktopProvider@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x18000EB4C (--0-$ActivityBase@VLauncherDesktopProvider@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProvi.c)
 *     ?Stop@?$ActivityBase@VLauncherDesktopProvider@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18000EBF0 (-Stop@-$ActivityBase@VLauncherDesktopProvider@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsPr.c)
 *     ?StartActivityWithCorrelationVector@Execute@LauncherDesktopProvider@@QEAAXPEBD@Z @ 0x18000EE5C (-StartActivityWithCorrelationVector@Execute@LauncherDesktopProvider@@QEAAXPEBD@Z.c)
 *     ??1Execute@LauncherDesktopProvider@@QEAA@XZ @ 0x18000EF4C (--1Execute@LauncherDesktopProvider@@QEAA@XZ.c)
 *     ?GetCallerPackageFamilyName@LaunchExecuteCommandBase@@IEAA?AVHString@Wrappers@WRL@Microsoft@@XZ @ 0x1800109AC (-GetCallerPackageFamilyName@LaunchExecuteCommandBase@@IEAA-AVHString@Wrappers@WRL@Microsoft@@XZ.c)
 *     ?Increment@TelemetryCorrelationVectorServiceProvider@@SA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAD$0A@$$T@details@wil@@@details@wil@@@wil@@PEAUIUnknown@@@Z @ 0x18001977C (-Increment@TelemetryCorrelationVectorServiceProvider@@SA-AV-$unique_any_t@V-$unique_storage@U-$r.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x180023E0C (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D3A00 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$ActivateTarget@PEBGAEAPEBGPEBG@Execute@LauncherDesktopProvider@@QEAAX$$QEAPEBGAEAPEBG0@Z @ 0x1800D3C24 (--$ActivateTarget@PEBGAEAPEBGPEBG@Execute@LauncherDesktopProvider@@QEAAX$$QEAPEBGAEAPEBG0@Z.c)
 *     ?GetUriStringFromShellItem@DesktopAppXExecuteCommandBase@@IEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAUIShellItem@@@Z @ 0x1800D58C0 (-GetUriStringFromShellItem@DesktopAppXExecuteCommandBase@@IEAA-AV-$basic_string@GU-$char_traits@.c)
 *     ?SubstituteParameterTemplate@DesktopAppXExecuteCommandBase@@IEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEBGPEAUIShellItem@@0@Z @ 0x1800D65F4 (-SubstituteParameterTemplate@DesktopAppXExecuteCommandBase@@IEAA-AV-$basic_string@GU-$char_trait.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@$$QEAV12@@Z @ 0x1801ACDD4 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@$$QEAV12@@Z.c)
 */

// Hidden C++ exception states: #wind=7
void __fastcall CDesktopAppXProtocolExecuteCommand::ActivateApplication(
        CDesktopAppXProtocolExecuteCommand *this,
        struct IDesktopAppXActivator *a2)
{
  const char *v4; // rbx
  int v5; // eax
  __int64 v6; // rbx
  int v7; // eax
  void **v8; // r8
  __int64 v9; // rax
  const WCHAR *v10; // rax
  void **v11; // rdi
  PCWSTR v12; // rbx
  PCWSTR v13; // rax
  int v14; // eax
  __int64 v15; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v16; // [rsp+40h] [rbp-C8h] BYREF
  LPCWSTR v17; // [rsp+48h] [rbp-C0h] BYREF
  HSTRING string; // [rsp+50h] [rbp-B8h] BYREF
  LPVOID pv; // [rsp+58h] [rbp-B0h] BYREF
  LPCWSTR StringRawBuffer; // [rsp+60h] [rbp-A8h] BYREF
  LPCWSTR v21[2]; // [rsp+68h] [rbp-A0h] BYREF
  void *v22[3]; // [rsp+78h] [rbp-90h] BYREF
  unsigned __int64 v23; // [rsp+90h] [rbp-78h]
  void *v24[4]; // [rsp+98h] [rbp-70h] BYREF
  _QWORD v25[40]; // [rsp+B8h] [rbp-50h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+220h] [rbp+118h]

  v21[1] = (LPCWSTR)-2LL;
  TelemetryCorrelationVectorServiceProvider::Increment(&pv, *((IUnknown **)this + 4));
  v4 = (const char *)pv;
  wil::ActivityBase<LauncherDesktopProvider,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<LauncherDesktopProvider,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v25,
    (__int64)"Execute");
  v25[0] = &LauncherDesktopProvider::Execute::`vftable';
  LauncherDesktopProvider::Execute::StartActivityWithCorrelationVector((LauncherDesktopProvider::Execute *)v25, v4);
  v5 = (*(__int64 (__fastcall **)(_QWORD, __int64 *))(**((_QWORD **)this + 19) + 56LL))(*((_QWORD *)this + 19), &v16);
  if ( v5 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      468LL,
      (__int64)"shell\\twinui\\associationlaunch\\lib\\desktopappxexecutecommand.cpp",
      (const char *)(unsigned int)v5);
    __debugbreak();
  }
  if ( (_DWORD)v16 )
  {
    v15 = 0LL;
    v6 = *((_QWORD *)this + 19);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
    v7 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v6 + 64LL))(v6, 0LL, &v15);
    if ( v7 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        476LL,
        (__int64)"shell\\twinui\\associationlaunch\\lib\\desktopappxexecutecommand.cpp",
        (const char *)(unsigned int)v7);
      __debugbreak();
    }
    DesktopAppXExecuteCommandBase::GetUriStringFromShellItem(retaddr, v22, v15);
    if ( *((_BYTE *)this + 208) )
    {
      v8 = v22;
      if ( v23 >= 8 )
        v8 = (void **)v22[0];
      v9 = DesktopAppXExecuteCommandBase::SubstituteParameterTemplate(this, v24, v8, v15, 0LL);
      std::wstring::assign(v22, v9);
      std::wstring::_Tidy(v24, 1, 0LL);
    }
    LaunchExecuteCommandBase::GetCallerPackageFamilyName((__int64)this, &string);
    v17 = 0LL;
    if ( *((_DWORD *)this + 24) == 1 )
    {
      v10 = L"Windows.Protocol";
    }
    else
    {
      if ( *((_DWORD *)this + 24) != 2 )
      {
LABEL_15:
        StringRawBuffer = WindowsGetStringRawBuffer(*((HSTRING *)this + 23), 0LL);
        v21[0] = WindowsGetStringRawBuffer(string, 0LL);
        LauncherDesktopProvider::Execute::ActivateTarget<unsigned short const *,unsigned short const * &,unsigned short const *>(
          (__int64)v25,
          v21,
          &v17,
          &StringRawBuffer);
        v11 = v22;
        if ( v23 >= 8 )
          v11 = (void **)v22[0];
        v12 = WindowsGetStringRawBuffer(*((HSTRING *)this + 24), 0LL);
        v13 = WindowsGetStringRawBuffer(*((HSTRING *)this + 23), 0LL);
        v14 = (*(__int64 (__fastcall **)(struct IDesktopAppXActivator *, PCWSTR, PCWSTR, void **, _QWORD))(*(_QWORD *)a2 + 24LL))(
                a2,
                v13,
                v12,
                v11,
                0LL);
        if ( v14 < 0 )
        {
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            504LL,
            (__int64)"shell\\twinui\\associationlaunch\\lib\\desktopappxexecutecommand.cpp",
            (const char *)(unsigned int)v14);
          __debugbreak();
        }
        wil::ActivityBase<LauncherDesktopProvider,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::Stop(
          (LauncherDesktopProvider::Execute *)v25,
          0);
        WindowsDeleteString(string);
        string = 0LL;
        std::wstring::_Tidy(v22, 1, 0LL);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
        goto LABEL_20;
      }
      v10 = L"Windows.AppUriHandler";
    }
    v17 = v10;
    goto LABEL_15;
  }
LABEL_20:
  LauncherDesktopProvider::Execute::~Execute((LauncherDesktopProvider::Execute *)v25);
  if ( pv )
    CoTaskMemFree(pv);
}
