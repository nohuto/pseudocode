/*
 * XREFs of ?ActivateWithOptionsAndArgs@DesktopAppXActivator@@UEAAJPEBG00KKPEAUIInspectable@@PEAPEAX@Z @ 0x18018F370
 * Callers:
 *     ?ActivateWithOptions@DesktopAppXActivator@@UEAAJPEBG00KKPEAPEAX@Z @ 0x18018F2F0 (-ActivateWithOptions@DesktopAppXActivator@@UEAAJPEBG00KKPEAPEAX@Z.c)
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x180064C70 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18014A280 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$ActivityBase@VDesktopAppXProvider@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@AEBV01@@Z @ 0x18018E8A4 (--0-$ActivityBase@VDesktopAppXProvider@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProvi.c)
 *     ??0?$ActivityBase@VDesktopAppXProvider@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x18018E958 (--0-$ActivityBase@VDesktopAppXProvider@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag__ea_18018E958.c)
 *     ??1Activation@DesktopAppXProvider@@QEAA@XZ @ 0x18018EFC8 (--1Activation@DesktopAppXProvider@@QEAA@XZ.c)
 *     ?InnerActivate@DesktopAppXActivator@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@PEAUHSTRING__@@PEBG1KKPEAUIInspectable@@VActivation@DesktopAppXProvider@@@Z @ 0x180190684 (-InnerActivate@DesktopAppXActivator@@AEAA-AV-$unique_any_t@V-$unique_storage@U-$handle_null_reso.c)
 *     ?StartActivity@Activation@DesktopAppXProvider@@QEAAXPEBG0@Z @ 0x1801916C0 (-StartActivity@Activation@DesktopAppXProvider@@QEAAXPEBG0@Z.c)
 *     ?Stop@?$ActivityBase@VDesktopAppXProvider@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180191ABC (-Stop@-$ActivityBase@VDesktopAppXProvider@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsPr.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall DesktopAppXActivator::ActivateWithOptionsAndArgs(
        DesktopAppXActivator *this,
        wchar_t *applicationUserModelId,
        const wchar_t *executable,
        const wchar_t *arguments,
        unsigned int options,
        unsigned int parentProcessId,
        IInspectable *activatedEventArgs,
        void **processHandle)
{
  bool v12; // al
  const wchar_t *v13; // rbx
  Microsoft::WRL::Details::Dummy v14; // r8
  __int64 v15; // rax
  HRESULT v16; // edx
  void *m_ptr; // rax
  const char *v18; // r9
  __int64 result; // rax
  wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (__cdecl*)(void *),&CloseHandle> > > activatedProcessHandle; // [rsp+58h] [rbp-310h] BYREF
  wchar_t *strRef; // [rsp+60h] [rbp-308h] BYREF
  IInspectable *v22; // [rsp+68h] [rbp-300h]
  __int64 v23; // [rsp+70h] [rbp-2F8h]
  wil::ActivityBase<DesktopAppXProvider,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType> v24; // [rsp+80h] [rbp-2E8h] BYREF
  Microsoft::WRL::Wrappers::HStringReference v25; // [rsp+1B8h] [rbp-1B0h] BYREF
  DesktopAppXProvider::Activation activity; // [rsp+1E0h] [rbp-188h] BYREF
  void *retaddr; // [rsp+368h] [rbp+0h]

  v23 = -2LL;
  strRef = applicationUserModelId;
  v22 = activatedEventArgs;
  v12 = (options & 6) == 0 || executable;
  try
  {
    if ( !v12 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        0x110u,
        "shell\\twinui\\centennial\\centennialactivation.cpp",
        -2147024809);
    v13 = pszStatus;
    if ( executable )
      v13 = executable;
    wil::ActivityBase<DesktopAppXProvider,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<DesktopAppXProvider,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>(
      &activity,
      "Activation",
      (bool)executable);
    activity.__vftable = (DesktopAppXProvider::Activation_vtbl *)DesktopAppXProvider::Activation::`vftable';
    DesktopAppXProvider::Activation::StartActivity(&activity, applicationUserModelId, v13);
    if ( processHandle )
      *processHandle = 0LL;
    wil::ActivityBase<DesktopAppXProvider,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<DesktopAppXProvider,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>(
      &v24,
      &activity);
    v24.__vftable = (wil::ActivityBase<DesktopAppXProvider,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>_vtbl *)DesktopAppXProvider::Activation::`vftable';
    Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v25, (const wchar_t **)&strRef, v14);
    DesktopAppXActivator::InnerActivate(
      this,
      &activatedProcessHandle,
      *(HSTRING__ **)(v15 + 24),
      executable,
      arguments,
      options,
      parentProcessId,
      v22,
      (DesktopAppXProvider::Activation *)&v24);
    if ( processHandle )
    {
      m_ptr = activatedProcessHandle.m_ptr;
      activatedProcessHandle.m_ptr = 0LL;
      *processHandle = m_ptr;
    }
    wil::ActivityBase<DesktopAppXProvider,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
      &activity,
      v16);
    if ( (unsigned __int64)activatedProcessHandle.m_ptr - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
      CloseHandle(activatedProcessHandle.m_ptr);
    DesktopAppXProvider::Activation::~Activation(&activity);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           0x11Au,
                           "shell\\twinui\\centennial\\centennialactivation.cpp",
                           v18);
  }
  return result;
}
