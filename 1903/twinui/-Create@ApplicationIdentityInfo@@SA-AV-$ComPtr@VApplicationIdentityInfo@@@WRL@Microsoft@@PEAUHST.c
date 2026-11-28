/*
 * XREFs of ?Create@ApplicationIdentityInfo@@SA?AV?$ComPtr@VApplicationIdentityInfo@@@WRL@Microsoft@@PEAUHSTRING__@@KKPEAUIInspectable@@@Z @ 0x18018F688
 * Callers:
 *     ?InnerActivate@DesktopAppXActivator@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@PEAUHSTRING__@@PEBG1KKPEAUIInspectable@@VActivation@DesktopAppXProvider@@@Z @ 0x180190684 (-InnerActivate@DesktopAppXActivator@@AEAA-AV-$unique_any_t@V-$unique_storage@U-$handle_null_reso.c)
 * Callees:
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     memset_0 @ 0x1800B0293 (memset_0.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18014A280 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x18014EFD4 (-Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 *     ??$Make@VApplicationIdentityInfo@@AEAPEAUHSTRING__@@AEAY0EC@GAEAY0IA@GAEAY0EB@GAEAKAEAKAEAPEAUIInspectable@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VApplicationIdentityInfo@@@12@AEAPEAUHSTRING__@@AEAY0EC@GAEAY0IA@GAEAY0EB@GAEAK4AEAPEAUIInspectable@@@Z @ 0x18018E43C (--$Make@VApplicationIdentityInfo@@AEAPEAUHSTRING__@@AEAY0EC@GAEAY0IA@GAEAY0EB@GAEAKAEAKAEAPEAUII.c)
 *     ??0?$ActivityBase@VDesktopAppXProvider@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x18018EA00 (--0-$ActivityBase@VDesktopAppXProvider@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@.c)
 *     ??1?$ActivityBase@VDesktopAppXProvider@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x18018EDE0 (--1-$ActivityBase@VDesktopAppXProvider@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@.c)
 *     ?Destroy@?$ActivityBase@VDesktopAppXProvider@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x18018FAC4 (-Destroy@-$ActivityBase@VDesktopAppXProvider@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderT.c)
 *     ?StartActivity@CreateApplicationIdentityInfo@DesktopAppXProvider@@QEAAXXZ @ 0x1801918F4 (-StartActivity@CreateApplicationIdentityInfo@DesktopAppXProvider@@QEAAXXZ.c)
 *     ?Stop@?$ActivityBase@VDesktopAppXProvider@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180191C14 (-Stop@-$ActivityBase@VDesktopAppXProvider@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType.c)
 */

// Hidden C++ exception states: #wind=2
Microsoft::WRL::ComPtr<ApplicationIdentityInfo> *__fastcall ApplicationIdentityInfo::Create(
        Microsoft::WRL::ComPtr<ApplicationIdentityInfo> *result,
        HSTRING aumid,
        unsigned int options,
        unsigned int parentProcessId,
        IInspectable *activatedEventArgs)
{
  const wchar_t *StringRawBuffer; // rax
  unsigned int v9; // eax
  HRESULT v10; // eax
  unsigned int PackageStatus; // eax
  HRESULT v12; // edx
  unsigned int machinePackageStatus; // [rsp+40h] [rbp-C0h] BYREF
  unsigned int praidCch; // [rsp+44h] [rbp-BCh] BYREF
  unsigned int packageFamilyNameCch; // [rsp+48h] [rbp-B8h] BYREF
  unsigned int packageFullNameCch; // [rsp+4Ch] [rbp-B4h] BYREF
  int v18; // [rsp+50h] [rbp-B0h]
  IInspectable *v19; // [rsp+58h] [rbp-A8h] BYREF
  HSTRING__ *v20[4]; // [rsp+60h] [rbp-A0h] BYREF
  wil::ActivityBase<DesktopAppXProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType> v21; // [rsp+80h] [rbp-80h] BYREF
  wchar_t packageFamilyName[65]; // [rsp+1C0h] [rbp+C0h] BYREF
  wchar_t praid[66]; // [rsp+250h] [rbp+150h] BYREF
  wchar_t packageFullName[128]; // [rsp+2E0h] [rbp+1E0h] BYREF
  void *retaddr; // [rsp+418h] [rbp+318h]
  unsigned int v26; // [rsp+430h] [rbp+330h] BYREF
  unsigned int v27; // [rsp+438h] [rbp+338h] BYREF

  v27 = parentProcessId;
  v26 = options;
  v20[1] = (HSTRING__ *)-2LL;
  v20[2] = (HSTRING__ *)result;
  v20[0] = aumid;
  v19 = activatedEventArgs;
  v18 = 0;
  wil::ActivityBase<DesktopAppXProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<DesktopAppXProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
    &v21,
    "CreateApplicationIdentityInfo",
    options);
  v21.__vftable = (wil::ActivityBase<DesktopAppXProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>_vtbl *)DesktopAppXProvider::CreateApplicationIdentityInfo::`vftable';
  DesktopAppXProvider::CreateApplicationIdentityInfo::StartActivity((DesktopAppXProvider::CreateApplicationIdentityInfo *)&v21);
  memset_0(packageFamilyName, 0, sizeof(packageFamilyName));
  packageFamilyNameCch = 65;
  memset_0(praid, 0, sizeof(praid));
  praidCch = 66;
  StringRawBuffer = WindowsGetStringRawBuffer(aumid, 0LL);
  v9 = ParseApplicationUserModelId(StringRawBuffer, &packageFamilyNameCch, packageFamilyName, &praidCch, praid);
  if ( v9 )
  {
    wil::details::in1diag3::Throw_Win32(
      retaddr,
      0x48u,
      "shell\\twinui\\centennial\\centennialactivation.cpp",
      (const char *)v9);
    __debugbreak();
  }
  memset_0(packageFullName, 0, sizeof(packageFullName));
  packageFullNameCch = 128;
  v10 = RegisterDesktopAppXPackageFamilyIfNecessary(
          packageFamilyName,
          (options >> 6) & 1,
          &packageFullNameCch,
          packageFullName,
          0LL);
  if ( v10 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(retaddr, 0x50u, "shell\\twinui\\centennial\\centennialactivation.cpp", v10);
    __debugbreak();
  }
  machinePackageStatus = 0;
  PackageStatus = GetPackageStatus(packageFullName, &machinePackageStatus);
  if ( PackageStatus )
  {
    wil::details::in1diag3::Throw_Win32(
      retaddr,
      0x57u,
      "shell\\twinui\\centennial\\centennialactivation.cpp",
      (const char *)PackageStatus);
    __debugbreak();
  }
  if ( (machinePackageStatus & 0x98) != 0 )
  {
    wil::details::in1diag3::Throw_Hr(retaddr, 0x5Au, "shell\\twinui\\centennial\\centennialactivation.cpp", -2147009190);
    __debugbreak();
  }
  if ( (machinePackageStatus & 0x347) != 0 )
  {
    wil::details::in1diag3::Throw_Hr(retaddr, 0x5Du, "shell\\twinui\\centennial\\centennialactivation.cpp", -2147009284);
    __debugbreak();
  }
  Microsoft::WRL::Details::Make<ApplicationIdentityInfo,HSTRING__ * &,unsigned short (&)[66],unsigned short (&)[128],unsigned short (&)[65],unsigned long &,unsigned long &,IInspectable * &>(
    result,
    v20,
    (wchar_t (*)[66])praid,
    (wchar_t (*)[128])packageFullName,
    (wchar_t (*)[65])packageFamilyName,
    &v26,
    &v27,
    &v19);
  v18 = 1;
  if ( !result->ptr_ )
  {
    wil::details::in1diag3::Throw_Hr(retaddr, 0x60u, "shell\\twinui\\centennial\\centennialactivation.cpp", -2147024882);
    __debugbreak();
  }
  wil::ActivityBase<DesktopAppXProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(&v21, v12);
  v21.__vftable = (wil::ActivityBase<DesktopAppXProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>_vtbl *)DesktopAppXProvider::CreateApplicationIdentityInfo::`vftable';
  wil::ActivityBase<DesktopAppXProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(&v21);
  wil::ActivityBase<DesktopAppXProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<DesktopAppXProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>(&v21);
  return result;
}
