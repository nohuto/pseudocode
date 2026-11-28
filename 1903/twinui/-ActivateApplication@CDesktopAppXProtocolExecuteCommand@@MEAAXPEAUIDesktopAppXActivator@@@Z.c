/*
 * XREFs of ?ActivateApplication@CDesktopAppXProtocolExecuteCommand@@MEAAXPEAUIDesktopAppXActivator@@@Z @ 0x18014C5F0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??1Execute@LauncherDesktopProvider@@QEAA@XZ @ 0x18004B440 (--1Execute@LauncherDesktopProvider@@QEAA@XZ.c)
 *     ?StartActivity@Execute@LauncherDesktopProvider@@QEAAXXZ @ 0x18004B710 (-StartActivity@Execute@LauncherDesktopProvider@@QEAAXXZ.c)
 *     ??$ActivateTarget@PEBGAEAPEBGPEBG@Execute@LauncherDesktopProvider@@QEAAX$$QEAPEBGAEAPEBG0@Z @ 0x18004B810 (--$ActivateTarget@PEBGAEAPEBGPEBG@Execute@LauncherDesktopProvider@@QEAAX$$QEAPEBGAEAPEBG0@Z.c)
 *     ??$ActivationResult@AEAJPEBGPEAD@Execute@LauncherDesktopProvider@@QEAAXAEAJ$$QEAPEBG$$QEAPEAD@Z @ 0x18004B8E0 (--$ActivationResult@AEAJPEBGPEAD@Execute@LauncherDesktopProvider@@QEAAXAEAJ$$QEAPEBG$$QEAPEAD@Z.c)
 *     ?Increment@TelemetryCorrelationVectorServiceProvider@@SA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@PEAUIUnknown@@@Z @ 0x18004BB44 (-Increment@TelemetryCorrelationVectorServiceProvider@@SA-AV-$unique_any_t@V-$unique_storage@U-$r.c)
 *     ?GetCallerPackageFamilyName@LaunchExecuteCommandBase@@IEAA?AVHString@Wrappers@WRL@Microsoft@@XZ @ 0x18004D784 (-GetCallerPackageFamilyName@LaunchExecuteCommandBase@@IEAA-AVHString@Wrappers@WRL@Microsoft@@XZ.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x180064C70 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?Stop@?$ActivityBase@VLauncherDesktopProvider@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1800664BC (-Stop@-$ActivityBase@VLauncherDesktopProvider@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18007FB08 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ??0?$ActivityBase@VLauncherDesktopProvider@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180089C90 (--0-$ActivityBase@VLauncherDesktopProvider@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsP.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18014A280 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$As@UIInitializeActivatedEventArgs@Activation@ApplicationModel@Windows@@@?$ComPtr@UIActivatedEventArgs@Activation@ApplicationModel@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIInitializeActivatedEventArgs@Activation@ApplicationModel@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x18014A694 (--$As@UIInitializeActivatedEventArgs@Activation@ApplicationModel@Windows@@@-$ComPtr@UIActivatedE.c)
 *     ??$MakeAndInitialize@VCProtocolActivatedEventArgs@@UIActivatedEventArgs@Activation@ApplicationModel@Windows@@PEAUIShellItemArray@@PEBG@Details@WRL@Microsoft@@YAJPEAPEAUIActivatedEventArgs@Activation@ApplicationModel@Windows@@$$QEAPEAUIShellItemArray@@$$QEAPEBG@Z @ 0x18014AC94 (--$MakeAndInitialize@VCProtocolActivatedEventArgs@@UIActivatedEventArgs@Activation@_ea_18014AC94.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@$$QEAV12@@Z @ 0x18014B6A0 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@$$QEAV12@@Z.c)
 *     ?GetSessionLoggedUserToken@DesktopAppXExecuteCommandBase@@IEAA_KXZ @ 0x18014D4D8 (-GetSessionLoggedUserToken@DesktopAppXExecuteCommandBase@@IEAA_KXZ.c)
 *     ?GetUriStringFromShellItem@DesktopAppXExecuteCommandBase@@IEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAUIShellItem@@@Z @ 0x18014D5A8 (-GetUriStringFromShellItem@DesktopAppXExecuteCommandBase@@IEAA-AV-$basic_string@GU-$char_traits@.c)
 *     ?SubstituteParameterTemplate@DesktopAppXExecuteCommandBase@@IEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEBGPEAUIShellItem@@0@Z @ 0x18014E698 (-SubstituteParameterTemplate@DesktopAppXExecuteCommandBase@@IEAA-AV-$basic_string@GU-$char_trait.c)
 */

// Hidden C++ exception states: #wind=10
void __fastcall CDesktopAppXProtocolExecuteCommand::ActivateApplication(
        CDesktopAppXProtocolExecuteCommand *this,
        IDesktopAppXActivator *activationManager,
        bool a3)
{
  HRESULT v5; // eax
  IShellItemArray *ptr; // rbx
  HRESULT v7; // eax
  const wchar_t *v8; // r8
  std::wstring *v9; // rax
  wchar_t *v10; // rax
  HRESULT v11; // eax
  HRESULT v12; // eax
  unsigned __int64 SessionLoggedUserToken; // rbx
  Windows::ApplicationModel::Activation::IActivatedEventArgs *v14; // rdi
  Microsoft::WRL::Details::Dummy v15; // r8
  __int64 v16; // rax
  HRESULT v17; // eax
  Windows::ApplicationModel::Activation::IActivatedEventArgs *v18; // rdi
  const wchar_t *v19; // rsi
  const wchar_t *StringRawBuffer; // rbx
  const wchar_t *v21; // rax
  HRESULT v22; // ebx
  int v23; // [rsp+28h] [rbp-E0h]
  const wchar_t *contractId; // [rsp+58h] [rbp-B0h] BYREF
  Microsoft::WRL::ComPtr<IShellItem> shellItem; // [rsp+60h] [rbp-A8h] BYREF
  Microsoft::WRL::ComPtr<IImmersiveWindowManager> v26; // [rsp+68h] [rbp-A0h] BYREF
  Microsoft::WRL::ComPtr<Windows::ApplicationModel::Activation::IInitializeActivatedEventArgs> initEventArgs; // [rsp+70h] [rbp-98h] BYREF
  Microsoft::WRL::ComPtr<Windows::ApplicationModel::Activation::IActivatedEventArgs> activatedEventArgs; // [rsp+78h] [rbp-90h] BYREF
  Microsoft::WRL::Wrappers::HString callerPackageFamilyName; // [rsp+80h] [rbp-88h] BYREF
  Microsoft::WRL::Wrappers::HString shellItemArraySize; // [rsp+88h] [rbp-80h] BYREF
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (__cdecl*)(void *),&CoTaskMemFree,wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t> > > correlationId; // [rsp+90h] [rbp-78h] BYREF
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (__cdecl*)(void *),&CoTaskMemFree,wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t> > > v32; // [rsp+98h] [rbp-70h] BYREF
  std::wstring arguments; // [rsp+A0h] [rbp-68h] BYREF
  unsigned __int64 v34; // [rsp+C0h] [rbp-48h]
  std::wstring result; // [rsp+C8h] [rbp-40h] BYREF
  LauncherDesktopProvider::Execute v36; // [rsp+E8h] [rbp-20h] BYREF
  DesktopAppXExecuteCommandBase *retaddr; // [rsp+260h] [rbp+158h]

  arguments._Bx._Ptr = (wchar_t *)-2LL;
  wil::ActivityBase<LauncherDesktopProvider,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<LauncherDesktopProvider,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>(
    &v36,
    "Execute",
    a3);
  v36.__vftable = (LauncherDesktopProvider::Execute_vtbl *)LauncherDesktopProvider::Execute::`vftable';
  LauncherDesktopProvider::Execute::StartActivity(&v36);
  v5 = this->m_shellItemArray.ptr_->GetCount(this->m_shellItemArray.ptr_, (unsigned int *)&correlationId);
  if ( v5 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      0x203u,
      "shell\\twinui\\associationlaunch\\lib\\desktopappxexecutecommand.cpp",
      v5);
    __debugbreak();
  }
  if ( LODWORD(correlationId.m_ptr) )
  {
    v26.ptr_ = 0LL;
    ptr = this->m_shellItemArray.ptr_;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v26);
    v7 = ptr->GetItemAt(ptr, 0, (IShellItem **)&v26);
    if ( v7 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        0x20Bu,
        "shell\\twinui\\associationlaunch\\lib\\desktopappxexecutecommand.cpp",
        v7);
      __debugbreak();
    }
    DesktopAppXExecuteCommandBase::GetUriStringFromShellItem(
      retaddr,
      (std::wstring *)&arguments._Bx._Alias[8],
      (IShellItem *)v26.ptr_);
    if ( this->m_useParameterTemplate )
    {
      v8 = &arguments._Bx._Buf[4];
      if ( v34 >= 8 )
        v8 = *(const wchar_t **)&arguments._Bx._Alias[8];
      v9 = DesktopAppXExecuteCommandBase::SubstituteParameterTemplate(this, &result, v8, (IShellItem *)v26.ptr_, 0LL);
      std::wstring::assign((std::wstring *)&arguments._Bx._Alias[8], v9);
      std::wstring::_Tidy(&result, 1, 0LL);
    }
    LaunchExecuteCommandBase::GetCallerPackageFamilyName(this, &shellItemArraySize);
    shellItem.ptr_ = 0LL;
    if ( this->m_launchType == Protocol )
    {
      v10 = (wchar_t *)L"Windows.Protocol";
    }
    else
    {
      if ( this->m_launchType != 2 )
      {
LABEL_15:
        callerPackageFamilyName.hstr_ = 0LL;
        activatedEventArgs.ptr_ = 0LL;
        contractId = WindowsGetStringRawBuffer(shellItemArraySize.hstr_, 0LL);
        initEventArgs.ptr_ = (Windows::ApplicationModel::Activation::IInitializeActivatedEventArgs *)this->m_shellItemArray.ptr_;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&callerPackageFamilyName);
        v11 = Microsoft::WRL::Details::MakeAndInitialize<CProtocolActivatedEventArgs,Windows::ApplicationModel::Activation::IActivatedEventArgs,IShellItemArray *,unsigned short const *>(
                (Windows::ApplicationModel::Activation::IActivatedEventArgs **)&callerPackageFamilyName,
                (IShellItemArray **)&initEventArgs,
                &contractId);
        if ( v11 < 0 )
        {
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            0x224u,
            "shell\\twinui\\associationlaunch\\lib\\desktopappxexecutecommand.cpp",
            v11);
          __debugbreak();
        }
        v12 = Microsoft::WRL::ComPtr<Windows::ApplicationModel::Activation::IActivatedEventArgs>::As<Windows::ApplicationModel::Activation::IInitializeActivatedEventArgs>(
                (Microsoft::WRL::ComPtr<Windows::ApplicationModel::Activation::IActivatedEventArgs> *)&callerPackageFamilyName,
                (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::ApplicationModel::Activation::IInitializeActivatedEventArgs> >)&activatedEventArgs);
        if ( v12 < 0 )
        {
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            0x225u,
            "shell\\twinui\\associationlaunch\\lib\\desktopappxexecutecommand.cpp",
            v12);
          __debugbreak();
        }
        SessionLoggedUserToken = DesktopAppXExecuteCommandBase::GetSessionLoggedUserToken(retaddr);
        v14 = activatedEventArgs.ptr_;
        Microsoft::WRL::Wrappers::HStringReference::HStringReference(
          (Microsoft::WRL::Wrappers::HStringReference *)&result,
          (const wchar_t **)&shellItem,
          v15);
        LOBYTE(v23) = 0;
        v17 = ((__int64 (__fastcall *)(Windows::ApplicationModel::Activation::IActivatedEventArgs *, unsigned __int64, _QWORD, _QWORD, int, char))v14->get_Kind)(
                v14,
                SessionLoggedUserToken,
                *(_QWORD *)(v16 + 24),
                0LL,
                v23,
                1);
        if ( v17 < 0 )
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            0x228u,
            "shell\\twinui\\associationlaunch\\lib\\desktopappxexecutecommand.cpp",
            v17);
        result._Myres = 0LL;
        initEventArgs.ptr_ = (Windows::ApplicationModel::Activation::IInitializeActivatedEventArgs *)WindowsGetStringRawBuffer(this->m_appUserModelId.hstr_, 0LL);
        contractId = WindowsGetStringRawBuffer(shellItemArraySize.hstr_, 0LL);
        LauncherDesktopProvider::Execute::ActivateTarget<unsigned short const *,unsigned short const * &,unsigned short const *>(
          &v36,
          &contractId,
          (const wchar_t **)&shellItem,
          (const wchar_t **)&initEventArgs);
        v18 = activatedEventArgs.ptr_;
        v19 = &arguments._Bx._Buf[4];
        if ( v34 >= 8 )
          v19 = *(const wchar_t **)&arguments._Bx._Alias[8];
        StringRawBuffer = WindowsGetStringRawBuffer(this->m_packageRelativeExecutable.hstr_, 0LL);
        v21 = WindowsGetStringRawBuffer(this->m_appUserModelId.hstr_, 0LL);
        v22 = activationManager->ActivateWithOptionsAndArgs(
                activationManager,
                v21,
                StringRawBuffer,
                v19,
                96u,
                0,
                v18,
                0LL);
        LODWORD(contractId) = v22;
        TelemetryCorrelationVectorServiceProvider::Increment(&v32, this->_spunkSite.ptr_);
        initEventArgs.ptr_ = (Windows::ApplicationModel::Activation::IInitializeActivatedEventArgs *)v32.m_ptr;
        LauncherDesktopProvider::Execute::ActivationResult<long &,unsigned short const *,char *>(
          &v36,
          (HRESULT *)&contractId,
          (const wchar_t **)&shellItem,
          (const char **)&initEventArgs);
        if ( v22 < 0 )
        {
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            0x236u,
            "shell\\twinui\\associationlaunch\\lib\\desktopappxexecutecommand.cpp",
            v22);
          __debugbreak();
        }
        wil::ActivityBase<LauncherDesktopProvider,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
          &v36,
          0);
        if ( v32.m_ptr )
          CoTaskMemFree(v32.m_ptr);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&activatedEventArgs);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&callerPackageFamilyName);
        WindowsDeleteString(shellItemArraySize.hstr_);
        shellItemArraySize.hstr_ = 0LL;
        std::wstring::_Tidy((std::wstring *)&arguments._Bx._Alias[8], 1, 0LL);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v26);
        goto LABEL_28;
      }
      v10 = (wchar_t *)L"Windows.AppUriHandler";
    }
    shellItem.ptr_ = (IShellItem *)v10;
    goto LABEL_15;
  }
LABEL_28:
  LauncherDesktopProvider::Execute::~Execute(&v36);
}
