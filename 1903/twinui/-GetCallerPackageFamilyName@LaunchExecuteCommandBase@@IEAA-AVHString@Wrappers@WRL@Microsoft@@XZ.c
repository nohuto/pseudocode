/*
 * XREFs of ?GetCallerPackageFamilyName@LaunchExecuteCommandBase@@IEAA?AVHString@Wrappers@WRL@Microsoft@@XZ @ 0x18004D784
 * Callers:
 *     ?Execute@CAssociationLaunchExecuteCommand@@UEAAJXZ @ 0x18004B0D0 (-Execute@CAssociationLaunchExecuteCommand@@UEAAJXZ.c)
 *     ?ActivateApplication@CDesktopAppXFileTypeExecuteCommand@@MEAAXPEAUIDesktopAppXActivator@@@Z @ 0x18014B8B0 (-ActivateApplication@CDesktopAppXFileTypeExecuteCommand@@MEAAXPEAUIDesktopAppXActivator@@@Z.c)
 *     ?ActivateApplication@CDesktopAppXProtocolExecuteCommand@@MEAAXPEAUIDesktopAppXActivator@@@Z @ 0x18014C5F0 (-ActivateApplication@CDesktopAppXProtocolExecuteCommand@@MEAAXPEAUIDesktopAppXActivator@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009890 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18002D668 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Set@HString@Wrappers@WRL@Microsoft@@QEAAJPEBGI@Z @ 0x18005C2DC (-Set@HString@Wrappers@WRL@Microsoft@@QEAAJPEBGI@Z.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18014A280 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

// local variable allocation has failed, the output may be wrong!
// Hidden C++ exception states: #wind=4
Microsoft::WRL::Wrappers::HString *__fastcall LaunchExecuteCommandBase::GetCallerPackageFamilyName(
        LaunchExecuteCommandBase *this,
        Microsoft::WRL::Wrappers::HString *result)
{
  ICallingProcessInfo *ptr; // rbx
  unsigned __int64 v5; // rsi
  HRESULT v6; // eax
  HSTRING__ *v7; // rax
  HRESULT v9; // eax
  HRESULT v10; // eax
  HSTRING string; // [rsp+38h] [rbp-D0h] BYREF
  Microsoft::WRL::ComPtr<ILaunchSourceAppUserModelId> sourceAppUserModelId; // [rsp+40h] [rbp-C8h]
  Microsoft::WRL::ComPtr<ICallingProcessInfo> appRelativeApplicationIdLength; // [rsp+48h] [rbp-C0h] OVERLAPPED BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > appId; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v15; // [rsp+68h] [rbp-A0h]
  __int64 v16; // [rsp+70h] [rbp-98h]
  Microsoft::WRL::Wrappers::HString *v17; // [rsp+78h] [rbp-90h]
  wchar_t appPackageFamilyNameString[72]; // [rsp+80h] [rbp-88h] BYREF
  wchar_t relativeApplicationId[76]; // [rsp+110h] [rbp+8h] BYREF
  void *retaddr; // [rsp+1D0h] [rbp+C8h]

  v16 = -2LL;
  v17 = result;
  LODWORD(sourceAppUserModelId.ptr_) = 0;
  string = 0LL;
  appRelativeApplicationIdLength.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&appRelativeApplicationIdLength);
  if ( IUnknown_QueryService(
         this->_spunkSite.ptr_,
         (const GUID *const)&SID_LaunchSourceAppUserModelId,
         &GUID_989191ac_28ff_4cf0_9584_e0d078bc2396,
         (void **)&appRelativeApplicationIdLength.ptr_) < 0 )
  {
    result->hstr_ = string;
    string = 0LL;
    LODWORD(sourceAppUserModelId.ptr_) = 1;
  }
  else
  {
    appId._cchStringData = 0LL;
    appId._cchStringDataCapacity = 0LL;
    v15 = 0LL;
    ptr = appRelativeApplicationIdLength.ptr_;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&appId._cchStringData);
    v5 = -1LL;
    appId._cchStringDataCapacity = -1LL;
    v15 = -1LL;
    v6 = ((__int64 (__fastcall *)(ICallingProcessInfo *, unsigned __int64 *))ptr->OpenCallerProcessHandle)(
           ptr,
           &appId._cchStringData);
    if ( v6 == -2147023728 )
      v6 = 0;
    if ( v6 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        0x180u,
        "shell\\twinui\\associationlaunch\\lib\\launchexecutecommand.cpp",
        v6);
      __debugbreak();
    }
    if ( appId._cchStringData && *(_WORD *)appId._cchStringData )
    {
      appId._pszStringData = (wchar_t *)0x4100000042LL;
      v9 = ParseApplicationUserModelId(
             (PCWSTR)appId._cchStringData,
             (UINT32 *)&appId._pszStringData + 1,
             &appPackageFamilyNameString[4],
             (UINT32 *)&appId,
             &relativeApplicationId[4]);
      if ( v9 > 0 )
        v9 = (unsigned __int16)v9 | 0x80070000;
      if ( v9 < 0 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          0x18Cu,
          "shell\\twinui\\associationlaunch\\lib\\launchexecutecommand.cpp",
          v9);
        __debugbreak();
      }
      do
        ++v5;
      while ( appPackageFamilyNameString[v5 + 4] );
      if ( v5 > 0xFFFFFFFF )
        v10 = -2147024362;
      else
        v10 = Microsoft::WRL::Wrappers::HString::Set(
                (Microsoft::WRL::Wrappers::HString *)&string,
                &appPackageFamilyNameString[4],
                v5);
      if ( v10 < 0 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          0x18Du,
          "shell\\twinui\\associationlaunch\\lib\\launchexecutecommand.cpp",
          v10);
        __debugbreak();
      }
    }
    v7 = string;
    LODWORD(sourceAppUserModelId.ptr_) = 1;
    string = 0LL;
    result->hstr_ = v7;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&appId._cchStringData);
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&appRelativeApplicationIdLength);
  WindowsDeleteString(string);
  string = 0LL;
  return result;
}
