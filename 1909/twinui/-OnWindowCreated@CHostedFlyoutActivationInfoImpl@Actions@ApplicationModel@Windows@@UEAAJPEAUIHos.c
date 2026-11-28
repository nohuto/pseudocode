/*
 * XREFs of ?OnWindowCreated@CHostedFlyoutActivationInfoImpl@Actions@ApplicationModel@Windows@@UEAAJPEAUIHostedFlyoutOperation@234@@Z @ 0x180144350
 * Callers:
 *     ?OnWindowCreated@CAppointmentHostedWindowActivationInfo@@UEAAJPEAUIHostedFlyoutOperation@Actions@ApplicationModel@Windows@@@Z @ 0x180144340 (-OnWindowCreated@CAppointmentHostedWindowActivationInfo@@UEAAJPEAUIHostedFlyoutOperation@Actions.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007A34 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Initialize@AgileGitPtr@@QEAAJW4AgileReferenceOptions@@AEBU_GUID@@PEAUIUnknown@@@Z @ 0x180071EE4 (-Initialize@AgileGitPtr@@QEAAJW4AgileReferenceOptions@@AEBU_GUID@@PEAUIUnknown@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Windows::ApplicationModel::Actions::CHostedFlyoutActivationInfoImpl::OnWindowCreated(
        Windows::ApplicationModel::Actions::CHostedFlyoutActivationInfoImpl *this,
        struct IUnknown *a2)
{
  int v4; // ebx
  __int64 v5; // rbx
  enum AgileReferenceOptions v6; // edx
  enum AgileReferenceOptions v7; // edx
  struct IUnknown *v9; // [rsp+48h] [rbp+10h] BYREF
  __int64 v10; // [rsp+50h] [rbp+18h] BYREF

  v10 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v10);
  v4 = ((__int64 (__fastcall *)(struct IUnknown *, GUID *, __int64 *))a2->QueryInterface)(
         a2,
         &GUID_a6087428_3be3_4d73_b308_7c04a540bf1a,
         &v10);
  if ( v4 >= 0 )
  {
    v9 = 0LL;
    v5 = v10;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v9);
    v4 = (*(__int64 (__fastcall **)(__int64, GUID *, GUID *, struct IUnknown **))(*(_QWORD *)v5 + 24LL))(
           v5,
           &GUID_d91c3051_7d72_4196_848a_3662d0d6d2d7,
           &GUID_4c747ac4_149c_46f6_b313_3f25e22ef67e,
           &v9);
    if ( v4 >= 0 )
      v4 = AgileGitPtr::Initialize(
             (Windows::ApplicationModel::Actions::CHostedFlyoutActivationInfoImpl *)((char *)this + 16),
             v6,
             &GUID_4c747ac4_149c_46f6_b313_3f25e22ef67e,
             v9);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v9);
    if ( v4 >= 0 )
      v4 = AgileGitPtr::Initialize(
             (Windows::ApplicationModel::Actions::CHostedFlyoutActivationInfoImpl *)((char *)this + 24),
             v7,
             &GUID_51e25ffb_b912_486a_a461_9d25cf6b8b4a,
             a2);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v10);
  return (unsigned int)v4;
}
