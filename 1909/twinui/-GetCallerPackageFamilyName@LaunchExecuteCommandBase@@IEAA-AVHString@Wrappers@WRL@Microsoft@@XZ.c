/*
 * XREFs of ?GetCallerPackageFamilyName@LaunchExecuteCommandBase@@IEAA?AVHString@Wrappers@WRL@Microsoft@@XZ @ 0x180091794
 * Callers:
 *     ?Execute@CAssociationLaunchExecuteCommand@@UEAAJXZ @ 0x18008F180 (-Execute@CAssociationLaunchExecuteCommand@@UEAAJXZ.c)
 *     ?ActivateApplication@CDesktopAppXFileTypeExecuteCommand@@MEAAXPEAUIDesktopAppXActivator@@@Z @ 0x18014C650 (-ActivateApplication@CDesktopAppXFileTypeExecuteCommand@@MEAAXPEAUIDesktopAppXActivator@@@Z.c)
 *     ?ActivateApplication@CDesktopAppXProtocolExecuteCommand@@MEAAXPEAUIDesktopAppXActivator@@@Z @ 0x18014D390 (-ActivateApplication@CDesktopAppXProtocolExecuteCommand@@MEAAXPEAUIDesktopAppXActivator@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009100 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Set@HString@Wrappers@WRL@Microsoft@@QEAAJPEBGI@Z @ 0x18005255C (-Set@HString@Wrappers@WRL@Microsoft@@QEAAJPEBGI@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800730D8 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1800B0020 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18014B010 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

// Hidden C++ exception states: #wind=4
HSTRING *__fastcall LaunchExecuteCommandBase::GetCallerPackageFamilyName(__int64 a1, HSTRING *a2)
{
  void *v4; // rbx
  unsigned __int64 v5; // rsi
  int v6; // eax
  HSTRING v7; // rax
  int v9; // eax
  HRESULT v10; // eax
  int packageRelativeApplicationId; // [rsp+28h] [rbp-E0h]
  int packageRelativeApplicationIda; // [rsp+28h] [rbp-E0h]
  HSTRING string; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v14; // [rsp+40h] [rbp-C8h]
  void *ppvOut; // [rsp+48h] [rbp-C0h] BYREF
  UINT32 packageFamilyNameLength[2]; // [rsp+50h] [rbp-B8h] BYREF
  PCWSTR applicationUserModelId; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v18; // [rsp+60h] [rbp-A8h]
  __int64 v19; // [rsp+68h] [rbp-A0h]
  __int64 v20; // [rsp+70h] [rbp-98h]
  HSTRING *v21; // [rsp+78h] [rbp-90h]
  WCHAR packageFamilyName[72]; // [rsp+88h] [rbp-80h] BYREF
  WCHAR v23[72]; // [rsp+118h] [rbp+10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1D0h] [rbp+C8h]

  v20 = -2LL;
  v21 = a2;
  LODWORD(v14) = 0;
  string = 0LL;
  ppvOut = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&ppvOut);
  if ( IUnknown_QueryService(
         *(IUnknown **)(a1 + 32),
         (const GUID *const)&SID_LaunchSourceAppUserModelId,
         &GUID_989191ac_28ff_4cf0_9584_e0d078bc2396,
         &ppvOut) < 0 )
  {
    *a2 = string;
    string = 0LL;
    LODWORD(v14) = 1;
  }
  else
  {
    applicationUserModelId = 0LL;
    v18 = 0LL;
    v19 = 0LL;
    v4 = ppvOut;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&applicationUserModelId);
    v5 = -1LL;
    v18 = -1LL;
    v19 = -1LL;
    v6 = (*(__int64 (__fastcall **)(void *, PCWSTR *))(*(_QWORD *)v4 + 24LL))(v4, &applicationUserModelId);
    if ( v6 == -2147023728 )
      v6 = 0;
    if ( v6 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x185,
        (unsigned int)"shell\\twinui\\associationlaunch\\lib\\launchexecutecommand.cpp",
        (const char *)(unsigned int)v6,
        packageRelativeApplicationId);
      __debugbreak();
    }
    if ( applicationUserModelId && *applicationUserModelId )
    {
      packageFamilyNameLength[1] = 65;
      packageFamilyNameLength[0] = 66;
      v9 = ParseApplicationUserModelId(
             applicationUserModelId,
             &packageFamilyNameLength[1],
             packageFamilyName,
             packageFamilyNameLength,
             v23);
      if ( v9 > 0 )
        v9 = (unsigned __int16)v9 | 0x80070000;
      if ( v9 < 0 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x191,
          (unsigned int)"shell\\twinui\\associationlaunch\\lib\\launchexecutecommand.cpp",
          (const char *)(unsigned int)v9,
          packageRelativeApplicationIda);
        __debugbreak();
      }
      do
        ++v5;
      while ( packageFamilyName[v5] );
      if ( v5 > 0xFFFFFFFF )
        v10 = -2147024362;
      else
        v10 = Microsoft::WRL::Wrappers::HString::Set(&string, packageFamilyName, v5);
      if ( v10 < 0 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x192,
          (unsigned int)"shell\\twinui\\associationlaunch\\lib\\launchexecutecommand.cpp",
          (const char *)(unsigned int)v10,
          packageRelativeApplicationIda);
        __debugbreak();
      }
    }
    v7 = string;
    LODWORD(v14) = 1;
    string = 0LL;
    *a2 = v7;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&applicationUserModelId);
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&ppvOut);
  WindowsDeleteString(string);
  string = 0LL;
  return a2;
}
