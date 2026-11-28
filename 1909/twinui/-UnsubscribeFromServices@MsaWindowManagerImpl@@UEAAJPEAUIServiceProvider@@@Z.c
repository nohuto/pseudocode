/*
 * XREFs of ?UnsubscribeFromServices@MsaWindowManagerImpl@@UEAAJPEAUIServiceProvider@@@Z @ 0x1802DA9F0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007A34 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C1A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Stop@?$ActivityBase@VMSAWindowManagerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1800748AC (-Stop@-$ActivityBase@VMSAWindowManagerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0.c)
 *     ??0?$ActivityBase@VMSAWindowManagerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180074A68 (--0-$ActivityBase@VMSAWindowManagerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsP.c)
 *     __security_check_cookie @ 0x1800B0020 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 *     ??1UnsubscribeFromServicesActivity@MSAWindowManagerTelemetry@@QEAA@XZ @ 0x1802D9B28 (--1UnsubscribeFromServicesActivity@MSAWindowManagerTelemetry@@QEAA@XZ.c)
 *     ?StartActivity@UnsubscribeFromServicesActivity@MSAWindowManagerTelemetry@@QEAAXXZ @ 0x1802DA580 (-StartActivity@UnsubscribeFromServicesActivity@MSAWindowManagerTelemetry@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall MsaWindowManagerImpl::UnsubscribeFromServices(
        MsaWindowManagerImpl *this,
        struct IServiceProvider *a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  __int64 v6; // rdx
  __int64 v8[2]; // [rsp+30h] [rbp-168h] BYREF
  _QWORD v9[40]; // [rsp+40h] [rbp-158h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+198h] [rbp+0h]

  v8[1] = -2LL;
  wil::ActivityBase<MSAWindowManagerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<MSAWindowManagerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v9,
    (__int64)"UnsubscribeFromServicesActivity");
  v9[0] = &MSAWindowManagerTelemetry::UnsubscribeFromServicesActivity::`vftable';
  MSAWindowManagerTelemetry::UnsubscribeFromServicesActivity::StartActivity((MSAWindowManagerTelemetry::UnsubscribeFromServicesActivity *)v9);
  v8[0] = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v8);
  v4 = ((__int64 (__fastcall *)(struct IServiceProvider *, void *, GUID *, __int64 *))a2->QueryService)(
         a2,
         &unk_1804C5518,
         &GUID_103231ae_04cb_4e5e_b63d_e3ce47cd0f0a,
         v8);
  v5 = v4;
  if ( v4 >= 0 )
  {
    v4 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v8[0] + 72LL))(v8[0], *((unsigned int *)this + 30));
    v5 = v4;
    if ( v4 >= 0 )
    {
      *((_DWORD *)this + 30) = 0;
      wil::ActivityBase<MSAWindowManagerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop((__int64)v9);
      v5 = 0;
      goto LABEL_7;
    }
    v6 = 66LL;
  }
  else
  {
    v6 = 65LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v6,
    (__int64)"shell\\twinui\\msawindowmanager\\lib\\msawindowmanager.cpp",
    (const char *)(unsigned int)v4);
LABEL_7:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v8);
  MSAWindowManagerTelemetry::UnsubscribeFromServicesActivity::~UnsubscribeFromServicesActivity((MSAWindowManagerTelemetry::UnsubscribeFromServicesActivity *)v9);
  return v5;
}
