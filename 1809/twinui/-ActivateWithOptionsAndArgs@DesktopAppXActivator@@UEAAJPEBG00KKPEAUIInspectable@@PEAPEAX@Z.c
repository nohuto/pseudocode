/*
 * XREFs of ?ActivateWithOptionsAndArgs@DesktopAppXActivator@@UEAAJPEBG00KKPEAUIInspectable@@PEAPEAX@Z @ 0x18016F840
 * Callers:
 *     ?ActivateWithOptions@DesktopAppXActivator@@UEAAJPEBG00KKPEAPEAX@Z @ 0x18016F7C0 (-ActivateWithOptions@DesktopAppXActivator@@UEAAJPEBG00KKPEAPEAX@Z.c)
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x180058538 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     __security_check_cookie @ 0x18009C4C0 (__security_check_cookie.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180129964 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$ActivityBase@VDesktopAppXProvider@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x18016F04C (--0-$ActivityBase@VDesktopAppXProvider@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderT.c)
 *     ??1?$ActivityBase@VDesktopAppXProvider@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x18016F3F4 (--1-$ActivityBase@VDesktopAppXProvider@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderT.c)
 *     ?Destroy@?$ActivityBase@VDesktopAppXProvider@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x18016FE34 (-Destroy@-$ActivityBase@VDesktopAppXProvider@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsPro.c)
 *     ?InnerActivate@DesktopAppXActivator@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@PEAUHSTRING__@@PEBG1KKPEAUIInspectable@@@Z @ 0x180170A98 (-InnerActivate@DesktopAppXActivator@@AEAA-AV-$unique_any_t@V-$unique_storage@U-$handle_null_reso.c)
 *     ?StartActivity@Activation@DesktopAppXProvider@@QEAAXPEBG0@Z @ 0x180171958 (-StartActivity@Activation@DesktopAppXProvider@@QEAAXPEBG0@Z.c)
 *     ?Stop@?$ActivityBase@VDesktopAppXProvider@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180171CD8 (-Stop@-$ActivityBase@VDesktopAppXProvider@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProvid.c)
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
  char *hObject; // [rsp+40h] [rbp-1C8h]
  const WCHAR *v19; // [rsp+48h] [rbp-1C0h] BYREF
  int v20[2]; // [rsp+50h] [rbp-1B8h]
  __int64 v21; // [rsp+58h] [rbp-1B0h]
  _BYTE v22[32]; // [rsp+60h] [rbp-1A8h] BYREF
  _QWORD v23[40]; // [rsp+80h] [rbp-188h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+208h] [rbp+0h]

  v21 = -2LL;
  v19 = a2;
  *(_QWORD *)v20 = a7;
  v12 = (a5 & 6) == 0 || a3;
  try
  {
    if ( !v12 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        267LL,
        (__int64)"shell\\twinui\\centennial\\centennialactivation.cpp",
        (const char *)0x80070057LL);
    v13 = (const unsigned __int16 *)&word_1804A8493[1];
    if ( a3 )
      v13 = a3;
    wil::ActivityBase<DesktopAppXProvider,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<DesktopAppXProvider,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>(
      (struct wil::details::IFailureCallback *)v23,
      (__int64)"Activation");
    v23[0] = &DesktopAppXProvider::Activation::`vftable';
    DesktopAppXProvider::Activation::StartActivity(
      (DesktopAppXProvider::Activation *)v23,
      (const unsigned __int16 *)a2,
      v13);
    if ( a8 )
      *a8 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::HStringReference((__int64)v22, &v19, v14);
    DesktopAppXActivator::InnerActivate(this, (__int64)a4, a5, a6, v20[0]);
    if ( a8 )
    {
      v15 = hObject;
      hObject = 0LL;
      *a8 = v15;
    }
    wil::ActivityBase<DesktopAppXProvider,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::Stop(v23);
    if ( (unsigned __int64)(hObject - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
      CloseHandle(hObject);
    v23[0] = &DesktopAppXProvider::Activation::`vftable';
    wil::ActivityBase<DesktopAppXProvider,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::Destroy(v23);
    wil::ActivityBase<DesktopAppXProvider,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<DesktopAppXProvider,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>((__int64)v23);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x115,
                           (__int64)"shell\\twinui\\centennial\\centennialactivation.cpp",
                           v16);
  }
  return result;
}
