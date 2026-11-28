/*
 * XREFs of ?TryDDEExecFirstTime@DesktopAppXExecuteCommandBase@@IEAA?AW4DDEContinuationState@Storage@Internal@Windows@@PEAUIShellItem@@PEBGPEAUIDDEExecHelper@345@@Z @ 0x18014E830
 * Callers:
 *     ?ActivateApplication@CDesktopAppXFileTypeExecuteCommand@@MEAAXPEAUIDesktopAppXActivator@@@Z @ 0x18014B8B0 (-ActivateApplication@CDesktopAppXFileTypeExecuteCommand@@MEAAXPEAUIDesktopAppXActivator@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?GetSite@LaunchExecuteCommandBase@@IEAA?AV?$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ @ 0x18004D62C (-GetSite@LaunchExecuteCommandBase@@IEAA-AV-$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x180053B00 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     ?length@?$char_traits@G@std@@SA_KPEBG@Z @ 0x180053D60 (-length@-$char_traits@G@std@@SA_KPEBG@Z.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18007FB08 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18014A280 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@$$QEAV12@@Z @ 0x18014B6A0 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@$$QEAV12@@Z.c)
 *     ?GetFileItemStringFromShellItem@DesktopAppXExecuteCommandBase@@IEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAUIShellItem@@@Z @ 0x18014D098 (-GetFileItemStringFromShellItem@DesktopAppXExecuteCommandBase@@IEAA-AV-$basic_string@GU-$char_tr.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z @ 0x18014F224 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z.c)
 *     ?find@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA_KPEBG_K1@Z @ 0x18014F41C (-find@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBA_KPEBG_K1@Z.c)
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall DesktopAppXExecuteCommandBase::TryDDEExecFirstTime(
        DesktopAppXExecuteCommandBase *this,
        IShellItem *shellItem,
        const wchar_t *arguments,
        Windows::Internal::Storage::IDDEExecHelper *ddeExecHelper)
{
  const wchar_t *StringRawBuffer; // rax
  DesktopAppXExecuteCommandBase *v9; // rcx
  unsigned __int64 v10; // rax
  const wchar_t *v11; // rdx
  unsigned __int64 v12; // r8
  unsigned __int64 v13; // rax
  std::wstring *p_m_directory; // rsi
  std::wstring *p_firstFile; // rcx
  const wchar_t *ExtensionW; // rax
  HRESULT v17; // eax
  IDDEInitializerWithAssociationElement *ptr; // rbx
  PCWSTR v19; // r8
  std::wstring *v20; // r9
  std::wstring *p_appId; // rcx
  std::wstring *p_extensionString; // rdx
  HRESULT v23; // eax
  HRESULT v24; // eax
  __int64 v25; // rdx
  HRESULT v26; // eax
  const char *v27; // r9
  Windows::Internal::Storage::DDEContinuationState v28; // ebx
  unsigned __int8 isSet[4]; // [rsp+60h] [rbp-328h] BYREF
  unsigned int length; // [rsp+64h] [rbp-324h] BYREF
  Windows::Internal::Storage::DDEContinuationState tryResult; // [rsp+68h] [rbp-320h] BYREF
  Microsoft::WRL::ComPtr<IDDEInitializerWithAssociationElement> ddeInitializer; // [rsp+70h] [rbp-318h] BYREF
  Microsoft::WRL::ComPtr<IUnknown> pUnkSite; // [rsp+78h] [rbp-310h] BYREF
  __int64 v35; // [rsp+80h] [rbp-308h]
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__cdecl*)(void *),&CoTaskMemFree,wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t> > > filePathString; // [rsp+88h] [rbp-300h]
  std::wstring appId; // [rsp+90h] [rbp-2F8h] BYREF
  std::wstring _Right; // [rsp+B0h] [rbp-2D8h] BYREF
  std::wstring firstFile; // [rsp+D0h] [rbp-2B8h] BYREF
  std::wstring extensionString; // [rsp+F0h] [rbp-298h] BYREF
  std::wstring aumid; // [rsp+110h] [rbp-278h] BYREF
  WCHAR currentProcessDirectory[264]; // [rsp+130h] [rbp-258h] BYREF
  void *retaddr; // [rsp+388h] [rbp+0h]

  v35 = -2LL;
  LaunchExecuteCommandBase::GetSite(this, (Microsoft::WRL::ComPtr<IDCompositionVisual> *)&pUnkSite);
  if ( !this->m_directory._Mysize )
    GetCurrentDirectoryW(0x104u, currentProcessDirectory);
  appId._Myres = 7LL;
  appId._Mysize = 0LL;
  appId._Bx._Buf[0] = 0;
  length = 0;
  StringRawBuffer = WindowsGetStringRawBuffer(this->m_appUserModelId.hstr_, &length);
  if ( length )
  {
    std::wstring::wstring(&aumid, StringRawBuffer);
    v10 = std::char_traits<unsigned short>::length(L"!");
    v13 = std::wstring::find(&aumid, v11, v12, v10);
    _Right._Myres = 7LL;
    _Right._Mysize = 0LL;
    _Right._Bx._Buf[0] = 0;
    std::wstring::assign(&_Right, &aumid, v13 + 1, 0xFFFFFFFFFFFFFFFFuLL);
    std::wstring::assign(&appId, &_Right);
    std::wstring::_Tidy(&_Right, 1, 0LL);
    std::wstring::_Tidy(&aumid, 1, 0LL);
  }
  if ( this->m_directory._Mysize )
  {
    p_m_directory = &this->m_directory;
    if ( this->m_directory._Myres >= 8 )
      p_m_directory = (std::wstring *)p_m_directory->_Bx._Ptr;
  }
  else
  {
    GetCurrentDirectoryW(0x104u, currentProcessDirectory);
    p_m_directory = (std::wstring *)currentProcessDirectory;
  }
  filePathString.m_ptr = 0LL;
  DesktopAppXExecuteCommandBase::GetFileItemStringFromShellItem(v9, &firstFile, shellItem);
  p_firstFile = &firstFile;
  if ( firstFile._Myres >= 8 )
    p_firstFile = (std::wstring *)firstFile._Bx._Ptr;
  ExtensionW = PathFindExtensionW(p_firstFile->_Bx._Buf);
  std::wstring::wstring(&extensionString, ExtensionW);
  tryResult = DDEContinuationState_ContinueUnhandled;
  try
  {
    ddeInitializer.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&ddeInitializer);
    v17 = ddeExecHelper->QueryInterface(
            ddeExecHelper,
            &GUID_2d6d3a33_aaa2_467b_9147_a146963e8066,
            (void **)&ddeInitializer);
    if ( v17 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        0x9Fu,
        "shell\\twinui\\associationlaunch\\lib\\desktopappxexecutecommand.cpp",
        v17);
    ptr = ddeInitializer.ptr_;
    v19 = WindowsGetStringRawBuffer(this->m_verb.hstr_, 0LL);
    v20 = &firstFile;
    if ( firstFile._Myres >= 8 )
      v20 = (std::wstring *)firstFile._Bx._Ptr;
    p_appId = &appId;
    if ( appId._Myres >= 8 )
      p_appId = (std::wstring *)appId._Bx._Ptr;
    p_extensionString = &extensionString;
    if ( extensionString._Myres >= 8 )
      p_extensionString = (std::wstring *)extensionString._Bx._Ptr;
    v23 = ptr->Initialize(
            ptr,
            p_extensionString->_Bx._Buf,
            this->m_assocElement.ptr_,
            CpCreateProcess,
            p_m_directory->_Bx._Buf,
            shellItem,
            pUnkSite.ptr_,
            p_appId->_Bx._Buf,
            v20->_Bx._Buf,
            arguments,
            v19);
    if ( v23 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        0xABu,
        "shell\\twinui\\associationlaunch\\lib\\desktopappxexecutecommand.cpp",
        v23);
    isSet[0] = 0;
    v24 = ddeExecHelper->TrySetDDEInfo(ddeExecHelper, this->m_packageRelativeExecutable.hstr_, isSet);
    if ( v24 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        0xAEu,
        "shell\\twinui\\associationlaunch\\lib\\desktopappxexecutecommand.cpp",
        v24);
    if ( isSet[0] )
    {
      LOBYTE(v25) = 1;
      v26 = ddeExecHelper->DDEExecute(ddeExecHelper, v25, this->m_showCommand, &tryResult);
      if ( v26 < 0 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          0xB2u,
          "shell\\twinui\\associationlaunch\\lib\\desktopappxexecutecommand.cpp",
          v26);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&ddeInitializer);
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      0xB5u,
      "shell\\twinui\\associationlaunch\\lib\\desktopappxexecutecommand.cpp",
      v27);
  }
  v28 = tryResult;
  std::wstring::_Tidy(&extensionString, 1, 0LL);
  std::wstring::_Tidy(&firstFile, 1, 0LL);
  std::wstring::_Tidy(&appId, 1, 0LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&pUnkSite);
  return (unsigned int)v28;
}
