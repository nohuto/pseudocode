/*
 * XREFs of ?Create@ApplicationIdentityInfo@@SA?AV?$ComPtr@VApplicationIdentityInfo@@@WRL@Microsoft@@PEAUHSTRING__@@KK@Z @ 0x18011C7BC
 * Callers:
 *     ?InnerActivate@DesktopAppXActivator@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@PEAUHSTRING__@@PEBG1KK@Z @ 0x18011D5F0 (-InnerActivate@DesktopAppXActivator@@AEAA-AV-$unique_any_t@V-$unique_storage@U-$handle_null_reso.c)
 * Callees:
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     memset_0 @ 0x18005950E (memset_0.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D3A00 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x1800EFC5C (-_Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 *     ??$Make@VApplicationIdentityInfo@@AEAPEAUHSTRING__@@AEAY0EC@GAEAY0IA@GAEAY0EB@GAEAKAEAK@Details@WRL@Microsoft@@YA?AV?$ComPtr@VApplicationIdentityInfo@@@12@AEAPEAUHSTRING__@@AEAY0EC@GAEAY0IA@GAEAY0EB@GAEAK4@Z @ 0x18011BD80 (--$Make@VApplicationIdentityInfo@@AEAPEAUHSTRING__@@AEAY0EC@GAEAY0IA@GAEAY0EB@GAEAKAEAK@Details@.c)
 *     ??0?$ActivityBase@VDesktopAppXProvider@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x18011BF50 (--0-$ActivityBase@VDesktopAppXProvider@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@.c)
 *     ??1?$ActivityBase@VDesktopAppXProvider@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x18011C240 (--1-$ActivityBase@VDesktopAppXProvider@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@.c)
 *     ?Destroy@?$ActivityBase@VDesktopAppXProvider@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x18011CB18 (-Destroy@-$ActivityBase@VDesktopAppXProvider@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@.c)
 *     ?StartActivity@CreateApplicationIdentityInfo@DesktopAppXProvider@@QEAAXXZ @ 0x18011E3D4 (-StartActivity@CreateApplicationIdentityInfo@DesktopAppXProvider@@QEAAXXZ.c)
 *     ?Stop@?$ActivityBase@VDesktopAppXProvider@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18011E66C (-Stop@-$ActivityBase@VDesktopAppXProvider@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@w.c)
 */

// Hidden C++ exception states: #wind=2
__int64 *__fastcall ApplicationIdentityInfo::Create(__int64 *a1, HSTRING a2, unsigned int a3, unsigned int a4)
{
  const WCHAR *StringRawBuffer; // rax
  unsigned __int32 v7; // eax
  int v8; // eax
  unsigned int PackageStatus; // eax
  int v11; // [rsp+40h] [rbp-C0h] BYREF
  UINT32 packageRelativeApplicationIdLength; // [rsp+44h] [rbp-BCh] BYREF
  UINT32 packageFamilyNameLength; // [rsp+48h] [rbp-B8h] BYREF
  int v14; // [rsp+4Ch] [rbp-B4h] BYREF
  int v15; // [rsp+50h] [rbp-B0h]
  HSTRING v16[3]; // [rsp+58h] [rbp-A8h] BYREF
  _QWORD v17[40]; // [rsp+70h] [rbp-90h] BYREF
  WCHAR packageFamilyName[72]; // [rsp+1B0h] [rbp+B0h] BYREF
  WCHAR packageRelativeApplicationId[72]; // [rsp+240h] [rbp+140h] BYREF
  unsigned __int16 v20[128]; // [rsp+2D0h] [rbp+1D0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+408h] [rbp+308h]
  unsigned int v22; // [rsp+420h] [rbp+320h] BYREF
  unsigned int v23; // [rsp+428h] [rbp+328h] BYREF

  v23 = a4;
  v22 = a3;
  v16[1] = (HSTRING)-2LL;
  v16[2] = (HSTRING)a1;
  v16[0] = a2;
  v15 = 0;
  wil::ActivityBase<DesktopAppXProvider,0,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<DesktopAppXProvider,0,0,5,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v17,
    (__int64)"CreateApplicationIdentityInfo");
  v17[0] = &DesktopAppXProvider::CreateApplicationIdentityInfo::`vftable';
  DesktopAppXProvider::CreateApplicationIdentityInfo::StartActivity((DesktopAppXProvider::CreateApplicationIdentityInfo *)v17);
  memset_0(packageFamilyName, 0, 0x82uLL);
  packageFamilyNameLength = 65;
  memset_0(packageRelativeApplicationId, 0, 0x84uLL);
  packageRelativeApplicationIdLength = 66;
  StringRawBuffer = WindowsGetStringRawBuffer(a2, 0LL);
  v7 = ParseApplicationUserModelId(
         StringRawBuffer,
         &packageFamilyNameLength,
         packageFamilyName,
         &packageRelativeApplicationIdLength,
         packageRelativeApplicationId);
  if ( v7 )
  {
    wil::details::in1diag3::_Throw_Win32(
      retaddr,
      67LL,
      (__int64)"shell\\twinui\\centennial\\centennialactivation.cpp",
      (const char *)v7);
    __debugbreak();
  }
  memset_0(v20, 0, sizeof(v20));
  v14 = 128;
  v8 = RegisterDesktopAppXPackageFamilyIfNecessary(packageFamilyName, &v14, v20, 0LL);
  if ( v8 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      74LL,
      (__int64)"shell\\twinui\\centennial\\centennialactivation.cpp",
      (const char *)(unsigned int)v8);
    __debugbreak();
  }
  v11 = 0;
  PackageStatus = GetPackageStatus(v20, &v11);
  if ( PackageStatus )
  {
    wil::details::in1diag3::_Throw_Win32(
      retaddr,
      81LL,
      (__int64)"shell\\twinui\\centennial\\centennialactivation.cpp",
      (const char *)PackageStatus);
    __debugbreak();
  }
  if ( (v11 & 0x98) != 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      84LL,
      (__int64)"shell\\twinui\\centennial\\centennialactivation.cpp",
      (const char *)0x80073D5ALL);
    __debugbreak();
  }
  if ( (v11 & 0x347) != 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      87LL,
      (__int64)"shell\\twinui\\centennial\\centennialactivation.cpp",
      (const char *)0x80073CFCLL);
    __debugbreak();
  }
  Microsoft::WRL::Details::Make<ApplicationIdentityInfo,HSTRING__ * &,unsigned short (&)[66],unsigned short (&)[128],unsigned short (&)[65],unsigned long &,unsigned long &>(
    a1,
    v16,
    (const unsigned __int16 *)packageRelativeApplicationId,
    v20,
    (unsigned __int16 *)packageFamilyName,
    &v22,
    &v23);
  v15 = 1;
  if ( !*a1 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      90LL,
      (__int64)"shell\\twinui\\centennial\\centennialactivation.cpp",
      (const char *)0x8007000ELL);
    __debugbreak();
  }
  wil::ActivityBase<DesktopAppXProvider,0,0,5,_TlgReflectorTag_Param0IsProviderType>::Stop(v17);
  v17[0] = &DesktopAppXProvider::CreateApplicationIdentityInfo::`vftable';
  wil::ActivityBase<DesktopAppXProvider,0,0,5,_TlgReflectorTag_Param0IsProviderType>::Destroy(v17);
  wil::ActivityBase<DesktopAppXProvider,0,0,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<DesktopAppXProvider,0,0,5,_TlgReflectorTag_Param0IsProviderType>((__int64)v17);
  return a1;
}
