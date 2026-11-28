/*
 * XREFs of ?ActivateWithOptionsAndArgs@DesktopAppXActivator@@UEAAJPEBG00KKPEAUIInspectable@@PEAPEAX@Z @ 0x18018E180
 * Callers:
 *     ?ActivateWithOptions@DesktopAppXActivator@@UEAAJPEBG00KKPEAPEAX@Z @ 0x18018E100 (-ActivateWithOptions@DesktopAppXActivator@@UEAAJPEBG00KKPEAPEAX@Z.c)
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x18003F970 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     __security_check_cookie @ 0x1800B0020 (__security_check_cookie.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18014B010 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$ActivityBase@VDesktopAppXProvider@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@AEBV01@@Z @ 0x18018D6D4 (--0-$ActivityBase@VDesktopAppXProvider@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProvi.c)
 *     ??0?$ActivityBase@VDesktopAppXProvider@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x18018D788 (--0-$ActivityBase@VDesktopAppXProvider@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag__ea_18018D788.c)
 *     ??1Activation@DesktopAppXProvider@@QEAA@XZ @ 0x18018DDD4 (--1Activation@DesktopAppXProvider@@QEAA@XZ.c)
 *     ?InnerActivate@DesktopAppXActivator@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@PEAUHSTRING__@@PEBG1KKPEAUIInspectable@@VActivation@DesktopAppXProvider@@@Z @ 0x18018F494 (-InnerActivate@DesktopAppXActivator@@AEAA-AV-$unique_any_t@V-$unique_storage@U-$handle_null_reso.c)
 *     ?StartActivity@Activation@DesktopAppXProvider@@QEAAXPEBG0@Z @ 0x180190488 (-StartActivity@Activation@DesktopAppXProvider@@QEAAXPEBG0@Z.c)
 *     ?Stop@?$ActivityBase@VDesktopAppXProvider@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180190884 (-Stop@-$ActivityBase@VDesktopAppXProvider@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsPr.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall DesktopAppXActivator::ActivateWithOptionsAndArgs(
        DesktopAppXActivator *this,
        const WCHAR *a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4,
        unsigned int a5,
        unsigned int a6,
        struct IInspectable *a7,
        void **a8)
{
  bool v12; // al
  const unsigned __int16 *v13; // rbx
  unsigned int v14; // r8d
  void *v15; // rax
  const char *v16; // r9
  __int64 result; // rax
  char *hObject; // [rsp+58h] [rbp-310h]
  const WCHAR *v19; // [rsp+60h] [rbp-308h] BYREF
  int v20[2]; // [rsp+68h] [rbp-300h]
  __int64 v21; // [rsp+70h] [rbp-2F8h]
  _QWORD v22[39]; // [rsp+80h] [rbp-2E8h] BYREF
  _BYTE v23[40]; // [rsp+1B8h] [rbp-1B0h] BYREF
  _QWORD v24[40]; // [rsp+1E0h] [rbp-188h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+368h] [rbp+0h]

  v21 = -2LL;
  v19 = a2;
  *(_QWORD *)v20 = a7;
  v12 = (a5 & 6) == 0 || a3;
  try
  {
    if ( !v12 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x10F,
        (__int64)"shell\\twinui\\centennial\\centennialactivation.cpp",
        (const char *)0x80070057LL);
    v13 = (const unsigned __int16 *)&pszDefault;
    if ( a3 )
      v13 = a3;
    wil::ActivityBase<DesktopAppXProvider,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<DesktopAppXProvider,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>(
      (struct wil::details::IFailureCallback *)v24,
      (__int64)"Activation");
    v24[0] = &DesktopAppXProvider::Activation::`vftable';
    DesktopAppXProvider::Activation::StartActivity(
      (DesktopAppXProvider::Activation *)v24,
      (const unsigned __int16 *)a2,
      v13);
    if ( a8 )
      *a8 = 0LL;
    wil::ActivityBase<DesktopAppXProvider,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<DesktopAppXProvider,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>(
      (struct wil::details::IFailureCallback *)v22,
      (__int64)v24);
    v22[0] = &DesktopAppXProvider::Activation::`vftable';
    Microsoft::WRL::Wrappers::HStringReference::HStringReference((__int64)v23, &v19, v14);
    DesktopAppXActivator::InnerActivate(this, (__int64)a4, a5, a6, v20[0], (DesktopAppXProvider::Activation *)v22);
    if ( a8 )
    {
      v15 = hObject;
      hObject = 0LL;
      *a8 = v15;
    }
    wil::ActivityBase<DesktopAppXProvider,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(v24);
    if ( (unsigned __int64)(hObject - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
      CloseHandle(hObject);
    DesktopAppXProvider::Activation::~Activation((DesktopAppXProvider::Activation *)v24);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x119,
                           (__int64)"shell\\twinui\\centennial\\centennialactivation.cpp",
                           v16);
  }
  return result;
}
