/*
 * XREFs of ?Create@ApplicationIdentityInfo@@SA?AV?$ComPtr@VApplicationIdentityInfo@@@WRL@Microsoft@@PEAUHSTRING__@@KKPEAUIInspectable@@@Z @ 0x18018E498
 * Callers:
 *     ?InnerActivate@DesktopAppXActivator@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@PEAUHSTRING__@@PEBG1KKPEAUIInspectable@@VActivation@DesktopAppXProvider@@@Z @ 0x18018F494 (-InnerActivate@DesktopAppXActivator@@AEAA-AV-$unique_any_t@V-$unique_storage@U-$handle_null_reso.c)
 * Callees:
 *     __security_check_cookie @ 0x1800B0020 (__security_check_cookie.c)
 *     memset_0 @ 0x1800B2133 (memset_0.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18014B010 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x18014FDC4 (-Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 *     ??$Make@VApplicationIdentityInfo@@AEAPEAUHSTRING__@@AEAY0EC@GAEAY0IA@GAEAY0EB@GAEAKAEAKAEAPEAUIInspectable@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VApplicationIdentityInfo@@@12@AEAPEAUHSTRING__@@AEAY0EC@GAEAY0IA@GAEAY0EB@GAEAK4AEAPEAUIInspectable@@@Z @ 0x18018D26C (--$Make@VApplicationIdentityInfo@@AEAPEAUHSTRING__@@AEAY0EC@GAEAY0IA@GAEAY0EB@GAEAKAEAKAEAPEAUII.c)
 *     ??0?$ActivityBase@VDesktopAppXProvider@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x18018D830 (--0-$ActivityBase@VDesktopAppXProvider@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@.c)
 *     ??1?$ActivityBase@VDesktopAppXProvider@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x18018DC10 (--1-$ActivityBase@VDesktopAppXProvider@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@.c)
 *     ?Destroy@?$ActivityBase@VDesktopAppXProvider@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x18018E8D4 (-Destroy@-$ActivityBase@VDesktopAppXProvider@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderT.c)
 *     ?StartActivity@CreateApplicationIdentityInfo@DesktopAppXProvider@@QEAAXXZ @ 0x1801906BC (-StartActivity@CreateApplicationIdentityInfo@DesktopAppXProvider@@QEAAXXZ.c)
 *     ?Stop@?$ActivityBase@VDesktopAppXProvider@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1801909DC (-Stop@-$ActivityBase@VDesktopAppXProvider@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType.c)
 */

// Hidden C++ exception states: #wind=2
__int64 *__fastcall ApplicationIdentityInfo::Create(
        __int64 *a1,
        HSTRING a2,
        unsigned int a3,
        unsigned int a4,
        struct IInspectable *a5)
{
  const WCHAR *StringRawBuffer; // rax
  unsigned __int32 v9; // eax
  int v10; // eax
  unsigned int PackageStatus; // eax
  int v13; // [rsp+40h] [rbp-C0h] BYREF
  UINT32 packageRelativeApplicationIdLength; // [rsp+44h] [rbp-BCh] BYREF
  UINT32 packageFamilyNameLength; // [rsp+48h] [rbp-B8h] BYREF
  int v16; // [rsp+4Ch] [rbp-B4h] BYREF
  int v17; // [rsp+50h] [rbp-B0h]
  struct IInspectable *v18; // [rsp+58h] [rbp-A8h] BYREF
  HSTRING v19[4]; // [rsp+60h] [rbp-A0h] BYREF
  _QWORD v20[40]; // [rsp+80h] [rbp-80h] BYREF
  WCHAR packageFamilyName[72]; // [rsp+1C0h] [rbp+C0h] BYREF
  WCHAR packageRelativeApplicationId[72]; // [rsp+250h] [rbp+150h] BYREF
  unsigned __int16 v23[128]; // [rsp+2E0h] [rbp+1E0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+418h] [rbp+318h]
  unsigned int v25; // [rsp+430h] [rbp+330h] BYREF
  unsigned int v26; // [rsp+438h] [rbp+338h] BYREF

  v26 = a4;
  v25 = a3;
  v19[1] = (HSTRING)-2LL;
  v19[2] = (HSTRING)a1;
  v19[0] = a2;
  v18 = a5;
  v17 = 0;
  wil::ActivityBase<DesktopAppXProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<DesktopAppXProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v20,
    (__int64)"CreateApplicationIdentityInfo");
  v20[0] = &DesktopAppXProvider::CreateApplicationIdentityInfo::`vftable';
  DesktopAppXProvider::CreateApplicationIdentityInfo::StartActivity((DesktopAppXProvider::CreateApplicationIdentityInfo *)v20);
  memset_0(packageFamilyName, 0, 0x82uLL);
  packageFamilyNameLength = 65;
  memset_0(packageRelativeApplicationId, 0, 0x84uLL);
  packageRelativeApplicationIdLength = 66;
  StringRawBuffer = WindowsGetStringRawBuffer(a2, 0LL);
  v9 = ParseApplicationUserModelId(
         StringRawBuffer,
         &packageFamilyNameLength,
         packageFamilyName,
         &packageRelativeApplicationIdLength,
         packageRelativeApplicationId);
  if ( v9 )
  {
    wil::details::in1diag3::Throw_Win32(
      retaddr,
      71LL,
      (__int64)"shell\\twinui\\centennial\\centennialactivation.cpp",
      (const char *)v9);
    __debugbreak();
  }
  memset_0(v23, 0, sizeof(v23));
  v16 = 128;
  v10 = RegisterDesktopAppXPackageFamilyIfNecessary(packageFamilyName, (a3 >> 6) & 1, &v16, v23, 0LL);
  if ( v10 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x4F,
      (__int64)"shell\\twinui\\centennial\\centennialactivation.cpp",
      (const char *)(unsigned int)v10);
    __debugbreak();
  }
  v13 = 0;
  PackageStatus = GetPackageStatus(v23, &v13);
  if ( PackageStatus )
  {
    wil::details::in1diag3::Throw_Win32(
      retaddr,
      86LL,
      (__int64)"shell\\twinui\\centennial\\centennialactivation.cpp",
      (const char *)PackageStatus);
    __debugbreak();
  }
  if ( (v13 & 0x98) != 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x59,
      (__int64)"shell\\twinui\\centennial\\centennialactivation.cpp",
      (const char *)0x80073D5ALL);
    __debugbreak();
  }
  if ( (v13 & 0x347) != 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x5C,
      (__int64)"shell\\twinui\\centennial\\centennialactivation.cpp",
      (const char *)0x80073CFCLL);
    __debugbreak();
  }
  Microsoft::WRL::Details::Make<ApplicationIdentityInfo,HSTRING__ * &,unsigned short (&)[66],unsigned short (&)[128],unsigned short (&)[65],unsigned long &,unsigned long &,IInspectable * &>(
    a1,
    v19,
    (const unsigned __int16 *)packageRelativeApplicationId,
    v23,
    (unsigned __int16 *)packageFamilyName,
    &v25,
    &v26,
    &v18);
  v17 = 1;
  if ( !*a1 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x5F,
      (__int64)"shell\\twinui\\centennial\\centennialactivation.cpp",
      (const char *)0x8007000ELL);
    __debugbreak();
  }
  wil::ActivityBase<DesktopAppXProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(v20);
  v20[0] = &DesktopAppXProvider::CreateApplicationIdentityInfo::`vftable';
  wil::ActivityBase<DesktopAppXProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(v20);
  wil::ActivityBase<DesktopAppXProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<DesktopAppXProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>((__int64)v20);
  return a1;
}
