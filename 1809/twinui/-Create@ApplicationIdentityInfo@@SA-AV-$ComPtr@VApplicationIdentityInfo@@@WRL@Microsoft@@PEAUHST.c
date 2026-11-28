/*
 * XREFs of ?Create@ApplicationIdentityInfo@@SA?AV?$ComPtr@VApplicationIdentityInfo@@@WRL@Microsoft@@PEAUHSTRING__@@KKPEAUIInspectable@@@Z @ 0x18016FB48
 * Callers:
 *     ?InnerActivate@DesktopAppXActivator@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@PEAUHSTRING__@@PEBG1KKPEAUIInspectable@@@Z @ 0x180170A98 (-InnerActivate@DesktopAppXActivator@@AEAA-AV-$unique_any_t@V-$unique_storage@U-$handle_null_reso.c)
 * Callees:
 *     __security_check_cookie @ 0x18009C4C0 (__security_check_cookie.c)
 *     memset_0 @ 0x18009EA3F (memset_0.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180129964 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x18012E6EC (-_Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 *     ??$Make@VApplicationIdentityInfo@@AEAPEAUHSTRING__@@AEAY0EC@GAEAY0IA@GAEAY0EB@GAEAKAEAKAEAPEAUIInspectable@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VApplicationIdentityInfo@@@12@AEAPEAUHSTRING__@@AEAY0EC@GAEAY0IA@GAEAY0EB@GAEAK4AEAPEAUIInspectable@@@Z @ 0x18016EEFC (--$Make@VApplicationIdentityInfo@@AEAPEAUHSTRING__@@AEAY0EC@GAEAY0IA@GAEAY0EB@GAEAKAEAKAEAPEAUII.c)
 *     ??0?$ActivityBase@VDesktopAppXProvider@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x18016F0F4 (--0-$ActivityBase@VDesktopAppXProvider@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@.c)
 *     ??1?$ActivityBase@VDesktopAppXProvider@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x18016F430 (--1-$ActivityBase@VDesktopAppXProvider@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@.c)
 *     ?Destroy@?$ActivityBase@VDesktopAppXProvider@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x18016FEE0 (-Destroy@-$ActivityBase@VDesktopAppXProvider@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@.c)
 *     ?StartActivity@CreateApplicationIdentityInfo@DesktopAppXProvider@@QEAAXXZ @ 0x180171B50 (-StartActivity@CreateApplicationIdentityInfo@DesktopAppXProvider@@QEAAXXZ.c)
 *     ?Stop@?$ActivityBase@VDesktopAppXProvider@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180171E10 (-Stop@-$ActivityBase@VDesktopAppXProvider@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@w.c)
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
  unsigned __int32 v8; // eax
  int v9; // eax
  unsigned int PackageStatus; // eax
  int v12; // [rsp+40h] [rbp-C0h] BYREF
  UINT32 packageRelativeApplicationIdLength; // [rsp+44h] [rbp-BCh] BYREF
  UINT32 packageFamilyNameLength; // [rsp+48h] [rbp-B8h] BYREF
  int v15; // [rsp+4Ch] [rbp-B4h] BYREF
  int v16; // [rsp+50h] [rbp-B0h]
  struct IInspectable *v17; // [rsp+58h] [rbp-A8h] BYREF
  HSTRING v18[4]; // [rsp+60h] [rbp-A0h] BYREF
  _QWORD v19[40]; // [rsp+80h] [rbp-80h] BYREF
  WCHAR packageFamilyName[72]; // [rsp+1C0h] [rbp+C0h] BYREF
  WCHAR packageRelativeApplicationId[72]; // [rsp+250h] [rbp+150h] BYREF
  unsigned __int16 v22[128]; // [rsp+2E0h] [rbp+1E0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+418h] [rbp+318h]
  unsigned int v24; // [rsp+430h] [rbp+330h] BYREF
  unsigned int v25; // [rsp+438h] [rbp+338h] BYREF

  v25 = a4;
  v24 = a3;
  v18[1] = (HSTRING)-2LL;
  v18[2] = (HSTRING)a1;
  v18[0] = a2;
  v17 = a5;
  v16 = 0;
  wil::ActivityBase<DesktopAppXProvider,0,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<DesktopAppXProvider,0,0,5,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v19,
    (__int64)"CreateApplicationIdentityInfo");
  v19[0] = &DesktopAppXProvider::CreateApplicationIdentityInfo::`vftable';
  DesktopAppXProvider::CreateApplicationIdentityInfo::StartActivity((DesktopAppXProvider::CreateApplicationIdentityInfo *)v19);
  memset_0(packageFamilyName, 0, 0x82uLL);
  packageFamilyNameLength = 65;
  memset_0(packageRelativeApplicationId, 0, 0x84uLL);
  packageRelativeApplicationIdLength = 66;
  StringRawBuffer = WindowsGetStringRawBuffer(a2, 0LL);
  v8 = ParseApplicationUserModelId(
         StringRawBuffer,
         &packageFamilyNameLength,
         packageFamilyName,
         &packageRelativeApplicationIdLength,
         packageRelativeApplicationId);
  if ( v8 )
  {
    wil::details::in1diag3::_Throw_Win32(
      retaddr,
      68LL,
      (__int64)"shell\\twinui\\centennial\\centennialactivation.cpp",
      (const char *)v8);
    __debugbreak();
  }
  memset_0(v22, 0, sizeof(v22));
  v15 = 128;
  v9 = RegisterDesktopAppXPackageFamilyIfNecessary(packageFamilyName, &v15, v22, 0LL);
  if ( v9 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      75LL,
      (__int64)"shell\\twinui\\centennial\\centennialactivation.cpp",
      (const char *)(unsigned int)v9);
    __debugbreak();
  }
  v12 = 0;
  PackageStatus = GetPackageStatus(v22, &v12);
  if ( PackageStatus )
  {
    wil::details::in1diag3::_Throw_Win32(
      retaddr,
      82LL,
      (__int64)"shell\\twinui\\centennial\\centennialactivation.cpp",
      (const char *)PackageStatus);
    __debugbreak();
  }
  if ( (v12 & 0x98) != 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      85LL,
      (__int64)"shell\\twinui\\centennial\\centennialactivation.cpp",
      (const char *)0x80073D5ALL);
    __debugbreak();
  }
  if ( (v12 & 0x347) != 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      88LL,
      (__int64)"shell\\twinui\\centennial\\centennialactivation.cpp",
      (const char *)0x80073CFCLL);
    __debugbreak();
  }
  Microsoft::WRL::Details::Make<ApplicationIdentityInfo,HSTRING__ * &,unsigned short (&)[66],unsigned short (&)[128],unsigned short (&)[65],unsigned long &,unsigned long &,IInspectable * &>(
    a1,
    v18,
    (const unsigned __int16 *)packageRelativeApplicationId,
    v22,
    (unsigned __int16 *)packageFamilyName,
    &v24,
    &v25,
    &v17);
  v16 = 1;
  if ( !*a1 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      91LL,
      (__int64)"shell\\twinui\\centennial\\centennialactivation.cpp",
      (const char *)0x8007000ELL);
    __debugbreak();
  }
  wil::ActivityBase<DesktopAppXProvider,0,0,5,_TlgReflectorTag_Param0IsProviderType>::Stop(v19);
  v19[0] = &DesktopAppXProvider::CreateApplicationIdentityInfo::`vftable';
  wil::ActivityBase<DesktopAppXProvider,0,0,5,_TlgReflectorTag_Param0IsProviderType>::Destroy(v19);
  wil::ActivityBase<DesktopAppXProvider,0,0,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<DesktopAppXProvider,0,0,5,_TlgReflectorTag_Param0IsProviderType>((__int64)v19);
  return a1;
}
