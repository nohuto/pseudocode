/*
 * XREFs of ??$MakeAndInitialize@VCActionArgs@Actions@ApplicationModel@Windows@@V1234@AEAPEAUHSTRING__@@AEAPEAUIActivatedEventArgs@Activation@34@PEAUIActionActivationInfo@234@@Details@WRL@Microsoft@@YAJPEAPEAVCActionArgs@Actions@ApplicationModel@Windows@@AEAPEAUHSTRING__@@AEAPEAUIActivatedEventArgs@Activation@56@$$QEAPEAUIActionActivationInfo@456@@Z @ 0x18011B4F0
 * Callers:
 *     ?_ExecuteAppointmentAction@CBrokeredAppointmentsManager@@CAJPEAUIActivatedEventArgs@Activation@ApplicationModel@Windows@@PEBGPEAUIActionActivationInfo@Actions@45@@Z @ 0x180125858 (-_ExecuteAppointmentAction@CBrokeredAppointmentsManager@@CAJPEAUIActivatedEventArgs@Activation@A.c)
 *     ?_ExecuteActionThroughActivationFramework@ContactActionControlItemBase@Internal@Contacts@ApplicationModel@Windows@@IEAAJPEAUIActivatedEventArgs@Activation@45@PEAUHSTRING__@@W4APPLICATION_VIEW_SIZE_PREFERENCE@@_KW4ActivationSource@2345@1PEAUHWND__@@1@Z @ 0x1801C0510 (-_ExecuteActionThroughActivationFramework@ContactActionControlItemBase@Internal@Contacts@Applica.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Set@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAUHSTRING__@@@Z @ 0x180055EC8 (-Set@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAUHSTRING__@@@Z.c)
 *     ?Initialize@AgileGitPtr@@QEAAJW4AgileReferenceOptions@@AEBU_GUID@@PEAUIUnknown@@@Z @ 0x180078234 (-Initialize@AgileGitPtr@@QEAAJW4AgileReferenceOptions@@AEBU_GUID@@PEAUIUnknown@@@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18009C8D8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?Attach@?$ComPtr@VCMessageNotificationHolder@@@WRL@Microsoft@@QEAAXPEAVCMessageNotificationHolder@@@Z @ 0x1800B1884 (-Attach@-$ComPtr@VCMessageNotificationHolder@@@WRL@Microsoft@@QEAAXPEAVCMessageNotificationHolde.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     ??0CActionArgs@Actions@ApplicationModel@Windows@@QEAA@XZ @ 0x18011D724 (--0CActionArgs@Actions@ApplicationModel@Windows@@QEAA@XZ.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<Windows::ApplicationModel::Actions::CActionArgs,Windows::ApplicationModel::Actions::CActionArgs,HSTRING__ * &,Windows::ApplicationModel::Activation::IActivatedEventArgs * &,Windows::ApplicationModel::Actions::IActionActivationInfo *>(
        IAgileReference ***a1,
        HSTRING *a2,
        struct IUnknown **a3,
        struct IUnknown **a4)
{
  unsigned int v4; // edi
  Windows::ApplicationModel::Actions::CActionArgs *v9; // rax
  __int64 v10; // rax
  HSTRING v11; // rax
  IAgileReference **v12; // rbx
  struct IUnknown *v13; // r14
  struct IUnknown *v14; // rbp
  int v15; // eax
  __int64 v16; // rdx
  __int64 v17; // rdx
  HSTRING v19; // [rsp+20h] [rbp-28h] BYREF
  __int64 v20; // [rsp+50h] [rbp+8h] BYREF

  v4 = 0;
  *a1 = 0LL;
  v9 = (Windows::ApplicationModel::Actions::CActionArgs *)operator new(
                                                            0x70uLL,
                                                            (const struct std::nothrow_t *)&std::nothrow);
  if ( v9 )
  {
    v10 = Windows::ApplicationModel::Actions::CActionArgs::CActionArgs(v9);
    v20 = 0LL;
    Microsoft::WRL::ComPtr<CMessageNotificationHolder>::Attach(&v20, v10);
    v11 = *a2;
    v12 = (IAgileReference **)v20;
    v13 = *a4;
    v14 = *a3;
    v19 = v11;
    v15 = Microsoft::WRL::Wrappers::HString::Set((HSTRING *)(v20 + 48), &v19);
    if ( v15 < 0
      || (v15 = AgileGitPtr::Initialize(v12 + 9, v16, &GUID_cf651713_cd08_4fd8_b697_a281b6544e2e, v14), v15 < 0)
      || (v15 = AgileGitPtr::Initialize(v12 + 10, v17, &GUID_8b97f5ac_023f_43c2_ad4b_d94aa08582bd, v13), v15 < 0) )
    {
      v4 = v15;
    }
    else
    {
      if ( v12 )
        ((void (__fastcall *)(IAgileReference **))(*v12)[1].__vftable)(v12);
      *a1 = v12;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v20);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v4;
}
