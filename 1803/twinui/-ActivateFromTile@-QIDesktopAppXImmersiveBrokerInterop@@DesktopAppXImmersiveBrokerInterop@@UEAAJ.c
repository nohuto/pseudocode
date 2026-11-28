/*
 * XREFs of ?ActivateFromTile@?QIDesktopAppXImmersiveBrokerInterop@@DesktopAppXImmersiveBrokerInterop@@UEAAJPEBG00@Z @ 0x180120C30
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x18001BC38 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180023C64 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask@23@PEAPEAUIUnknown@@@Z @ 0x180024830 (-RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask.c)
 *     ?InternalRelease@?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18002F6A8 (-InternalRelease@-$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4MARSHAL_KIND@@@Details@WRL@Microsoft@@YAJPEAPEAVCMarshalStream@CMarshaledInterface@@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4MARSHAL_KIND@@@Z @ 0x180055598 (--$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4M.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180057D0C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D3A00 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$ActivityBase@VDesktopAppXProvider@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x18011BEAC (--0-$ActivityBase@VDesktopAppXProvider@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderT.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_209598155c50607f51ba742ec2ad40fc___::CTaskWrapper__lambda_209598155c50607f51ba742ec2ad40fc_____lambda_209598155c50607f51ba742ec2ad40fc___ @ 0x18012028C (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_209598155c50607f51ba742ec2ad40fc___--CTaskW.c)
 *     ??0?$ActivityBase@VDesktopAppXProvider@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@AEBV01@@Z @ 0x180120708 (--0-$ActivityBase@VDesktopAppXProvider@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Para_ea_180120708.c)
 *     ??1ImmersiveInterop_ActivateFromTile@DesktopAppXProvider@@QEAA@XZ @ 0x18012084C (--1ImmersiveInterop_ActivateFromTile@DesktopAppXProvider@@QEAA@XZ.c)
 *     ?StartActivity@ImmersiveInterop_ActivateFromTile@DesktopAppXProvider@@QEAAXPEBG@Z @ 0x18012107C (-StartActivity@ImmersiveInterop_ActivateFromTile@DesktopAppXProvider@@QEAAXPEBG@Z.c)
 *     ?CreateAppLaunchUriFromComponents@@YA?AV?$ComPtr@UIUriRuntimeClass@Foundation@Windows@@@WRL@Microsoft@@PEBG00@Z @ 0x180121400 (-CreateAppLaunchUriFromComponents@@YA-AV-$ComPtr@UIUriRuntimeClass@Foundation@Windows@@@WRL@Micr.c)
 */

// Hidden C++ exception states: #wind=10
__int64 __fastcall _ActivateFromTile__QIDesktopAppXImmersiveBrokerInterop__DesktopAppXImmersiveBrokerInterop__UEAAJPEBG00_Z(
        __int64 a1,
        const unsigned __int16 *a2,
        __int64 a3,
        __int64 a4)
{
  __int64 v7; // rbx
  int v8; // eax
  const WCHAR *StringRawBuffer; // rax
  HRESULT v10; // eax
  int v11; // eax
  DWORD CurrentThreadId; // edi
  struct Windows::Internal::IComPoolTask *v13; // rbx
  _QWORD *v14; // rax
  int v15; // ebx
  const char *v16; // r9
  __int64 result; // rax
  unsigned int v18; // [rsp+30h] [rbp-2E8h] BYREF
  HSTRING string; // [rsp+38h] [rbp-2E0h] BYREF
  __int64 v20; // [rsp+40h] [rbp-2D8h] BYREF
  void *ppv; // [rsp+48h] [rbp-2D0h] BYREF
  int v22[2]; // [rsp+50h] [rbp-2C8h] BYREF
  __int64 v23; // [rsp+58h] [rbp-2C0h] BYREF
  _QWORD v24[2]; // [rsp+60h] [rbp-2B8h] BYREF
  __int64 v25; // [rsp+70h] [rbp-2A8h] BYREF
  _QWORD v26[39]; // [rsp+78h] [rbp-2A0h] BYREF
  _QWORD v27[40]; // [rsp+1B0h] [rbp-168h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+318h] [rbp+0h]

  v24[1] = -2LL;
  try
  {
    wil::ActivityBase<DesktopAppXProvider,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<DesktopAppXProvider,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>(
      (struct wil::details::IFailureCallback *)v27,
      (__int64)"ImmersiveInterop_ActivateFromTile");
    v27[0] = &DesktopAppXProvider::ImmersiveInterop_ActivateFromTile::`vftable';
    DesktopAppXProvider::ImmersiveInterop_ActivateFromTile::StartActivity(
      (DesktopAppXProvider::ImmersiveInterop_ActivateFromTile *)v27,
      a2);
    CreateAppLaunchUriFromComponents(&v23, a2, a3, a4 & -(__int64)(a4 != 0));
    v7 = v23;
    WindowsDeleteString(0LL);
    string = 0LL;
    v8 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v7 + 48LL))(v7, &string);
    if ( v8 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        22LL,
        (__int64)"shell\\twinui\\centennial\\immersivebrokerinterop.cpp",
        (const char *)(unsigned int)v8);
    ppv = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
    StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
    v10 = SHCreateItemFromParsingName(StringRawBuffer, 0LL, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
    if ( v10 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        24LL,
        (__int64)"shell\\twinui\\centennial\\immersivebrokerinterop.cpp",
        (const char *)(unsigned int)v10);
    v20 = 0LL;
    v18 = 2;
    v24[0] = ppv;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v20);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v20);
    v11 = Microsoft::WRL::Details::MakeAndInitialize<CMarshaledInterface::CMarshalStream,CMarshaledInterface::CMarshalStream,_GUID const &,IUnknown * &,enum MARSHAL_KIND &>(
            &v20,
            (__int64)&GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
            v24,
            &v18);
    if ( v11 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        26LL,
        (__int64)"shell\\twinui\\centennial\\immersivebrokerinterop.cpp",
        (const char *)(unsigned int)v11);
    v25 = v20;
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v25);
    wil::ActivityBase<DesktopAppXProvider,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<DesktopAppXProvider,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>(
      (struct wil::details::IFailureCallback *)v26,
      (__int64)v27);
    v26[0] = &DesktopAppXProvider::ImmersiveInterop_ActivateFromTile::`vftable';
    CurrentThreadId = GetCurrentThreadId();
    v13 = 0LL;
    v14 = operator new(0x150uLL, (const struct std::nothrow_t *)&std::nothrow);
    if ( v14 )
      v13 = (struct Windows::Internal::IComPoolTask *)Windows::Internal::ComTaskPool::CTaskWrapper__lambda_209598155c50607f51ba742ec2ad40fc___::CTaskWrapper__lambda_209598155c50607f51ba742ec2ad40fc_____lambda_209598155c50607f51ba742ec2ad40fc___(
                                                        v14,
                                                        &v25);
    *(_QWORD *)v22 = v13;
    v15 = Windows::Internal::ComTaskPool::RunTask(1u, 0x10u, CurrentThreadId, 0, v13, 0LL);
    Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask>::InternalRelease((__int64 *)v22);
    if ( v15 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        51LL,
        (__int64)"shell\\twinui\\centennial\\immersivebrokerinterop.cpp",
        (const char *)(unsigned int)v15);
    DesktopAppXProvider::ImmersiveInterop_ActivateFromTile::~ImmersiveInterop_ActivateFromTile((DesktopAppXProvider::ImmersiveInterop_ActivateFromTile *)v26);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v25);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v20);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
    WindowsDeleteString(string);
    string = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v23);
    DesktopAppXProvider::ImmersiveInterop_ActivateFromTile::~ImmersiveInterop_ActivateFromTile((DesktopAppXProvider::ImmersiveInterop_ActivateFromTile *)v27);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x35,
                           (__int64)"shell\\twinui\\centennial\\immersivebrokerinterop.cpp",
                           v16);
  }
  return result;
}
