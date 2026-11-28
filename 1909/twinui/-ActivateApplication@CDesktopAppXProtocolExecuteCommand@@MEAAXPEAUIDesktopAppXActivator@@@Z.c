/*
 * XREFs of ?ActivateApplication@CDesktopAppXProtocolExecuteCommand@@MEAAXPEAUIDesktopAppXActivator@@@Z @ 0x18014D390
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007A34 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??1Execute@LauncherDesktopProvider@@QEAA@XZ @ 0x180019CE8 (--1Execute@LauncherDesktopProvider@@QEAA@XZ.c)
 *     ?StartActivity@Execute@LauncherDesktopProvider@@QEAAXXZ @ 0x18001A90C (-StartActivity@Execute@LauncherDesktopProvider@@QEAAXXZ.c)
 *     ??$ActivateTarget@PEBGAEAPEBGPEBG@Execute@LauncherDesktopProvider@@QEAAX$$QEAPEBGAEAPEBG0@Z @ 0x18001AA0C (--$ActivateTarget@PEBGAEAPEBGPEBG@Execute@LauncherDesktopProvider@@QEAAX$$QEAPEBGAEAPEBG0@Z.c)
 *     ??$ActivationResult@AEAJPEBGPEAD@Execute@LauncherDesktopProvider@@QEAAXAEAJ$$QEAPEBG$$QEAPEAD@Z @ 0x18001AADC (--$ActivationResult@AEAJPEBGPEAD@Execute@LauncherDesktopProvider@@QEAAXAEAJ$$QEAPEBG$$QEAPEAD@Z.c)
 *     ??0?$ActivityBase@VLauncherDesktopProvider@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x18001B544 (--0-$ActivityBase@VLauncherDesktopProvider@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsP.c)
 *     ?Stop@?$ActivityBase@VLauncherDesktopProvider@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18001C308 (-Stop@-$ActivityBase@VLauncherDesktopProvider@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x18003F970 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x180058938 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ?Increment@TelemetryCorrelationVectorServiceProvider@@SA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@PEAUIUnknown@@@Z @ 0x18008FB5C (-Increment@TelemetryCorrelationVectorServiceProvider@@SA-AV-$unique_any_t@V-$unique_storage@U-$r.c)
 *     ?GetCallerPackageFamilyName@LaunchExecuteCommandBase@@IEAA?AVHString@Wrappers@WRL@Microsoft@@XZ @ 0x180091794 (-GetCallerPackageFamilyName@LaunchExecuteCommandBase@@IEAA-AVHString@Wrappers@WRL@Microsoft@@XZ.c)
 *     __security_check_cookie @ 0x1800B0020 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18014B010 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$As@UIInitializeActivatedEventArgs@Activation@ApplicationModel@Windows@@@?$ComPtr@UIActivatedEventArgs@Activation@ApplicationModel@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIInitializeActivatedEventArgs@Activation@ApplicationModel@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x18014B424 (--$As@UIInitializeActivatedEventArgs@Activation@ApplicationModel@Windows@@@-$ComPtr@UIActivatedE.c)
 *     ??$MakeAndInitialize@VCProtocolActivatedEventArgs@@UIActivatedEventArgs@Activation@ApplicationModel@Windows@@PEAUIShellItemArray@@PEBG@Details@WRL@Microsoft@@YAJPEAPEAUIActivatedEventArgs@Activation@ApplicationModel@Windows@@$$QEAPEAUIShellItemArray@@$$QEAPEBG@Z @ 0x18014BA34 (--$MakeAndInitialize@VCProtocolActivatedEventArgs@@UIActivatedEventArgs@Activation@_ea_18014BA34.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@$$QEAV12@@Z @ 0x18014C440 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@$$QEAV12@@Z.c)
 *     ?GetSessionLoggedUserToken@DesktopAppXExecuteCommandBase@@IEAA_KXZ @ 0x18014E2A8 (-GetSessionLoggedUserToken@DesktopAppXExecuteCommandBase@@IEAA_KXZ.c)
 *     ?GetUriStringFromShellItem@DesktopAppXExecuteCommandBase@@IEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAUIShellItem@@@Z @ 0x18014E378 (-GetUriStringFromShellItem@DesktopAppXExecuteCommandBase@@IEAA-AV-$basic_string@GU-$char_traits@.c)
 *     ?SubstituteParameterTemplate@DesktopAppXExecuteCommandBase@@IEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEBGPEAUIShellItem@@0@Z @ 0x18014F488 (-SubstituteParameterTemplate@DesktopAppXExecuteCommandBase@@IEAA-AV-$basic_string@GU-$char_trait.c)
 */

// Hidden C++ exception states: #wind=10
void __fastcall CDesktopAppXProtocolExecuteCommand::ActivateApplication(
        CDesktopAppXProtocolExecuteCommand *this,
        struct IDesktopAppXActivator *a2)
{
  int v4; // eax
  __int64 v5; // rbx
  int v6; // eax
  void **v7; // r8
  void **v8; // rax
  const WCHAR *v9; // rax
  int v10; // eax
  int v11; // eax
  unsigned __int64 SessionLoggedUserToken; // rbx
  __int64 v13; // rdi
  unsigned int v14; // r8d
  __int64 v15; // rax
  int v16; // eax
  __int64 v17; // rdi
  void **v18; // rsi
  PCWSTR v19; // rbx
  PCWSTR v20; // rax
  int v21; // ebx
  int v22; // [rsp+28h] [rbp-E0h]
  const unsigned __int16 *StringRawBuffer; // [rsp+58h] [rbp-B0h] BYREF
  const WCHAR *v24; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v25; // [rsp+68h] [rbp-A0h] BYREF
  struct IShellItemArray *v26; // [rsp+70h] [rbp-98h] BYREF
  __int64 v27; // [rsp+78h] [rbp-90h] BYREF
  __int64 v28; // [rsp+80h] [rbp-88h] BYREF
  HSTRING string; // [rsp+88h] [rbp-80h] BYREF
  int v30; // [rsp+90h] [rbp-78h] BYREF
  LPVOID pv[2]; // [rsp+98h] [rbp-70h] BYREF
  void *v32[3]; // [rsp+A8h] [rbp-60h] BYREF
  unsigned __int64 v33; // [rsp+C0h] [rbp-48h]
  void *v34[4]; // [rsp+C8h] [rbp-40h] BYREF
  _QWORD v35[40]; // [rsp+E8h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+260h] [rbp+158h]

  pv[1] = (LPVOID)-2LL;
  wil::ActivityBase<LauncherDesktopProvider,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<LauncherDesktopProvider,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v35,
    (__int64)"Execute");
  v35[0] = &LauncherDesktopProvider::Execute::`vftable';
  LauncherDesktopProvider::Execute::StartActivity((LauncherDesktopProvider::Execute *)v35);
  v4 = (*(__int64 (__fastcall **)(_QWORD, int *))(**((_QWORD **)this + 19) + 56LL))(*((_QWORD *)this + 19), &v30);
  if ( v4 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x203,
      (__int64)"shell\\twinui\\associationlaunch\\lib\\desktopappxexecutecommand.cpp",
      (const char *)(unsigned int)v4);
    __debugbreak();
  }
  if ( v30 )
  {
    v25 = 0LL;
    v5 = *((_QWORD *)this + 19);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v25);
    v6 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v5 + 64LL))(v5, 0LL, &v25);
    if ( v6 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x20B,
        (__int64)"shell\\twinui\\associationlaunch\\lib\\desktopappxexecutecommand.cpp",
        (const char *)(unsigned int)v6);
      __debugbreak();
    }
    DesktopAppXExecuteCommandBase::GetUriStringFromShellItem(retaddr, v32, v25);
    if ( *((_BYTE *)this + 216) )
    {
      v7 = v32;
      if ( v33 >= 8 )
        v7 = (void **)v32[0];
      v8 = (void **)DesktopAppXExecuteCommandBase::SubstituteParameterTemplate(this, v34, v7, v25, 0LL);
      std::wstring::assign(v32, v8);
      std::wstring::_Tidy(v34, 1, 0LL);
    }
    LaunchExecuteCommandBase::GetCallerPackageFamilyName((__int64)this, &string);
    v24 = 0LL;
    if ( *((_DWORD *)this + 24) == 1 )
    {
      v9 = L"Windows.Protocol";
    }
    else
    {
      if ( *((_DWORD *)this + 24) != 2 )
      {
LABEL_15:
        v28 = 0LL;
        v27 = 0LL;
        StringRawBuffer = (const unsigned __int16 *)WindowsGetStringRawBuffer(string, 0LL);
        v26 = (struct IShellItemArray *)*((_QWORD *)this + 19);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v28);
        v10 = Microsoft::WRL::Details::MakeAndInitialize<CProtocolActivatedEventArgs,Windows::ApplicationModel::Activation::IActivatedEventArgs,IShellItemArray *,unsigned short const *>(
                &v28,
                &v26,
                &StringRawBuffer);
        if ( v10 < 0 )
        {
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            (void *)0x224,
            (__int64)"shell\\twinui\\associationlaunch\\lib\\desktopappxexecutecommand.cpp",
            (const char *)(unsigned int)v10);
          __debugbreak();
        }
        v11 = Microsoft::WRL::ComPtr<Windows::ApplicationModel::Activation::IActivatedEventArgs>::As<Windows::ApplicationModel::Activation::IInitializeActivatedEventArgs>(
                &v28,
                &v27);
        if ( v11 < 0 )
        {
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            (void *)0x225,
            (__int64)"shell\\twinui\\associationlaunch\\lib\\desktopappxexecutecommand.cpp",
            (const char *)(unsigned int)v11);
          __debugbreak();
        }
        SessionLoggedUserToken = DesktopAppXExecuteCommandBase::GetSessionLoggedUserToken(retaddr);
        v13 = v27;
        v15 = Microsoft::WRL::Wrappers::HStringReference::HStringReference((__int64)v34, &v24, v14);
        LOBYTE(v22) = 0;
        v16 = (*(__int64 (__fastcall **)(__int64, unsigned __int64, _QWORD, _QWORD, int, char))(*(_QWORD *)v13 + 48LL))(
                v13,
                SessionLoggedUserToken,
                *(_QWORD *)(v15 + 24),
                0LL,
                v22,
                1);
        if ( v16 < 0 )
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            (void *)0x228,
            (__int64)"shell\\twinui\\associationlaunch\\lib\\desktopappxexecutecommand.cpp",
            (const char *)(unsigned int)v16);
        v34[3] = 0LL;
        v26 = (struct IShellItemArray *)WindowsGetStringRawBuffer(*((HSTRING *)this + 24), 0LL);
        StringRawBuffer = (const unsigned __int16 *)WindowsGetStringRawBuffer(string, 0LL);
        LauncherDesktopProvider::Execute::ActivateTarget<unsigned short const *,unsigned short const * &,unsigned short const *>(
          (__int64)v35,
          (LPCWSTR *)&StringRawBuffer,
          &v24,
          (LPCWSTR *)&v26);
        v17 = v27;
        v18 = v32;
        if ( v33 >= 8 )
          v18 = (void **)v32[0];
        v19 = WindowsGetStringRawBuffer(*((HSTRING *)this + 25), 0LL);
        v20 = WindowsGetStringRawBuffer(*((HSTRING *)this + 24), 0LL);
        v21 = (*(__int64 (__fastcall **)(struct IDesktopAppXActivator *, PCWSTR, PCWSTR, void **, int, _DWORD, __int64, _QWORD))(*(_QWORD *)a2 + 40LL))(
                a2,
                v20,
                v19,
                v18,
                96,
                0,
                v17,
                0LL);
        LODWORD(StringRawBuffer) = v21;
        TelemetryCorrelationVectorServiceProvider::Increment(pv, *((IUnknown **)this + 4));
        v26 = (struct IShellItemArray *)pv[0];
        LauncherDesktopProvider::Execute::ActivationResult<long &,unsigned short const *,char *>(
          (__int64)v35,
          (int *)&StringRawBuffer,
          &v24,
          (LPCSTR *)&v26);
        if ( v21 < 0 )
        {
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            (void *)0x236,
            (__int64)"shell\\twinui\\associationlaunch\\lib\\desktopappxexecutecommand.cpp",
            (const char *)(unsigned int)v21);
          __debugbreak();
        }
        wil::ActivityBase<LauncherDesktopProvider,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
          (__int64)v35,
          0);
        if ( pv[0] )
          CoTaskMemFree(pv[0]);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v27);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v28);
        WindowsDeleteString(string);
        string = 0LL;
        std::wstring::_Tidy(v32, 1, 0LL);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v25);
        goto LABEL_28;
      }
      v9 = L"Windows.AppUriHandler";
    }
    v24 = v9;
    goto LABEL_15;
  }
LABEL_28:
  LauncherDesktopProvider::Execute::~Execute((LauncherDesktopProvider::Execute *)v35);
}
