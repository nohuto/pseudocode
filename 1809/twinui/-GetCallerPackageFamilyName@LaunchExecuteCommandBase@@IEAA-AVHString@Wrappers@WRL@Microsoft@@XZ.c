/*
 * XREFs of ?GetCallerPackageFamilyName@LaunchExecuteCommandBase@@IEAA?AVHString@Wrappers@WRL@Microsoft@@XZ @ 0x18001A41C
 * Callers:
 *     ?Execute@CAssociationLaunchExecuteCommand@@UEAAJXZ @ 0x180019250 (-Execute@CAssociationLaunchExecuteCommand@@UEAAJXZ.c)
 *     ?ActivateApplication@CDesktopAppXFileTypeExecuteCommand@@MEAAXPEAUIDesktopAppXActivator@@@Z @ 0x18012B030 (-ActivateApplication@CDesktopAppXFileTypeExecuteCommand@@MEAAXPEAUIDesktopAppXActivator@@@Z.c)
 *     ?ActivateApplication@CDesktopAppXProtocolExecuteCommand@@MEAAXPEAUIDesktopAppXActivator@@@Z @ 0x18012BD80 (-ActivateApplication@CDesktopAppXProtocolExecuteCommand@@MEAAXPEAUIDesktopAppXActivator@@@Z.c)
 * Callees:
 *     ?Set@HString@Wrappers@WRL@Microsoft@@QEAAJPEBGI@Z @ 0x18002A174 (-Set@HString@Wrappers@WRL@Microsoft@@QEAAJPEBGI@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18007F9B0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x18009C4C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180129964 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

// Hidden C++ exception states: #wind=4
HSTRING *__fastcall LaunchExecuteCommandBase::GetCallerPackageFamilyName(__int64 a1, HSTRING *a2)
{
  void *v3; // rcx
  void (*v5)(void); // rax
  void *v6; // rbx
  unsigned __int64 v7; // rsi
  int v8; // eax
  int v9; // eax
  unsigned int v10; // r8d
  signed int v11; // eax
  HSTRING v12; // rax
  void *v13; // rcx
  int packageRelativeApplicationId; // [rsp+28h] [rbp-E0h]
  int packageRelativeApplicationIda; // [rsp+28h] [rbp-E0h]
  HSTRING string; // [rsp+38h] [rbp-D0h] BYREF
  void *ppvOut; // [rsp+40h] [rbp-C8h] BYREF
  int v18; // [rsp+48h] [rbp-C0h]
  UINT32 packageRelativeApplicationIdLength; // [rsp+4Ch] [rbp-BCh] BYREF
  UINT32 packageFamilyNameLength[2]; // [rsp+50h] [rbp-B8h] BYREF
  PCWSTR applicationUserModelId; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v22; // [rsp+60h] [rbp-A8h]
  __int64 v23; // [rsp+68h] [rbp-A0h]
  __int64 v24; // [rsp+70h] [rbp-98h]
  HSTRING *v25; // [rsp+78h] [rbp-90h]
  WCHAR packageFamilyName[72]; // [rsp+88h] [rbp-80h] BYREF
  WCHAR v27[72]; // [rsp+118h] [rbp+10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1D0h] [rbp+C8h]

  v24 = -2LL;
  v25 = a2;
  v18 = 0;
  string = 0LL;
  ppvOut = 0LL;
  if ( IUnknown_QueryService(
         *(IUnknown **)(a1 + 32),
         (const GUID *const)&SID_LaunchSourceAppUserModelId,
         &GUID_989191ac_28ff_4cf0_9584_e0d078bc2396,
         &ppvOut) < 0 )
  {
    *a2 = string;
    string = 0LL;
    v18 = 1;
    v3 = ppvOut;
    if ( !ppvOut )
      goto LABEL_3;
    ppvOut = 0LL;
    v5 = *(void (**)(void))(*(_QWORD *)v3 + 16LL);
LABEL_24:
    v5();
    goto LABEL_3;
  }
  applicationUserModelId = 0LL;
  v22 = 0LL;
  v23 = 0LL;
  v6 = ppvOut;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&applicationUserModelId);
  v7 = -1LL;
  v22 = -1LL;
  v23 = -1LL;
  v8 = (*(__int64 (__fastcall **)(void *, PCWSTR *))(*(_QWORD *)v6 + 24LL))(v6, &applicationUserModelId);
  if ( v8 == -2147023728 )
    v8 = 0;
  if ( v8 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x185,
      (unsigned int)"shell\\twinui\\associationlaunch\\lib\\launchexecutecommand.cpp",
      (const char *)(unsigned int)v8,
      packageRelativeApplicationId);
    __debugbreak();
  }
  if ( applicationUserModelId && *applicationUserModelId )
  {
    packageFamilyNameLength[0] = 65;
    packageRelativeApplicationIdLength = 66;
    v9 = ParseApplicationUserModelId(
           applicationUserModelId,
           packageFamilyNameLength,
           packageFamilyName,
           &packageRelativeApplicationIdLength,
           v27);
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
      ++v7;
    while ( packageFamilyName[v7] );
    v10 = -1;
    if ( v7 <= 0xFFFFFFFF )
      v10 = v7;
    v11 = v7 > 0xFFFFFFFF ? 0x80070216 : 0;
    if ( v7 <= 0xFFFFFFFF )
      v11 = Microsoft::WRL::Wrappers::HString::Set(
              (Microsoft::WRL::Wrappers::HString *)&string,
              (const unsigned __int16 *)packageFamilyName,
              v10);
    if ( v11 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x192,
        (unsigned int)"shell\\twinui\\associationlaunch\\lib\\launchexecutecommand.cpp",
        (const char *)(unsigned int)v11,
        packageRelativeApplicationIda);
      __debugbreak();
    }
  }
  v12 = string;
  v18 = 1;
  string = 0LL;
  *a2 = v12;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&applicationUserModelId);
  v13 = ppvOut;
  if ( ppvOut )
  {
    ppvOut = 0LL;
    v5 = *(void (**)(void))(*(_QWORD *)v13 + 16LL);
    goto LABEL_24;
  }
LABEL_3:
  WindowsDeleteString(string);
  string = 0LL;
  return a2;
}
