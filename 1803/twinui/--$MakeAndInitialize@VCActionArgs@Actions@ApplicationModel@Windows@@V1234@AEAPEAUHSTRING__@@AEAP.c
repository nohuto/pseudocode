/*
 * XREFs of ??$MakeAndInitialize@VCActionArgs@Actions@ApplicationModel@Windows@@V1234@AEAPEAUHSTRING__@@AEAPEAUIActivatedEventArgs@Activation@34@PEAUIActionActivationInfo@234@@Details@WRL@Microsoft@@YAJPEAPEAVCActionArgs@Actions@ApplicationModel@Windows@@AEAPEAUHSTRING__@@AEAPEAUIActivatedEventArgs@Activation@56@$$QEAPEAUIActionActivationInfo@456@@Z @ 0x180166BFC
 * Callers:
 *     ?_ExecuteAppointmentAction@CBrokeredAppointmentsManager@@CAJPEAUIActivatedEventArgs@Activation@ApplicationModel@Windows@@PEBGPEAUIActionActivationInfo@Actions@45@@Z @ 0x1800CE704 (-_ExecuteAppointmentAction@CBrokeredAppointmentsManager@@CAJPEAUIActivatedEventArgs@Activation@A.c)
 *     ?_ExecuteActionThroughActivationFramework@ContactActionControlItemBase@Internal@Contacts@ApplicationModel@Windows@@IEAAJPEAUIActivatedEventArgs@Activation@45@PEAUHSTRING__@@W4APPLICATION_VIEW_SIZE_PREFERENCE@@_KW4ActivationSource@2345@1PEAUHWND__@@1@Z @ 0x18016B510 (-_ExecuteActionThroughActivationFramework@ContactActionControlItemBase@Internal@Contacts@Applica.c)
 * Callees:
 *     ?Set@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAUHSTRING__@@@Z @ 0x180010E1C (-Set@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAUHSTRING__@@@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Initialize@AgileGitPtr@@QEAAJW4AgileReferenceOptions@@AEBU_GUID@@PEAUIUnknown@@@Z @ 0x180042770 (-Initialize@AgileGitPtr@@QEAAJW4AgileReferenceOptions@@AEBU_GUID@@PEAUIUnknown@@@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180057D0C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ?Attach@?$ComPtr@VCMessageNotificationHolder@@@WRL@Microsoft@@QEAAXPEAVCMessageNotificationHolder@@@Z @ 0x180097044 (-Attach@-$ComPtr@VCMessageNotificationHolder@@@WRL@Microsoft@@QEAAXPEAVCMessageNotificationHolde.c)
 *     ??0CActionArgs@Actions@ApplicationModel@Windows@@QEAA@XZ @ 0x1800C7D1C (--0CActionArgs@Actions@ApplicationModel@Windows@@QEAA@XZ.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<Windows::ApplicationModel::Actions::CActionArgs,Windows::ApplicationModel::Actions::CActionArgs,HSTRING__ * &,Windows::ApplicationModel::Activation::IActivatedEventArgs * &,Windows::ApplicationModel::Actions::IActionActivationInfo *>(
        __int64 *a1,
        HSTRING *a2,
        struct IUnknown **a3,
        struct IUnknown **a4)
{
  unsigned int v4; // edi
  Windows::ApplicationModel::Actions::CActionArgs *v9; // rax
  Windows::ApplicationModel::Actions::CActionArgs *v10; // rax
  HSTRING v11; // rax
  __int64 v12; // rbx
  struct IUnknown *v13; // r14
  struct IUnknown *v14; // rbp
  int v15; // eax
  enum AgileReferenceOptions v16; // edx
  enum AgileReferenceOptions v17; // edx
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
    Microsoft::WRL::ComPtr<CMessageNotificationHolder>::Attach(&v20, (__int64)v10);
    v11 = *a2;
    v12 = v20;
    v13 = *a4;
    v14 = *a3;
    v19 = v11;
    v15 = Microsoft::WRL::Wrappers::HString::Set((HSTRING *)(v20 + 48), &v19);
    if ( v15 < 0
      || (v15 = AgileGitPtr::Initialize((AgileGitPtr *)(v12 + 72), v16, &GUID_cf651713_cd08_4fd8_b697_a281b6544e2e, v14),
          v15 < 0)
      || (v15 = AgileGitPtr::Initialize((AgileGitPtr *)(v12 + 80), v17, &GUID_8b97f5ac_023f_43c2_ad4b_d94aa08582bd, v13),
          v15 < 0) )
    {
      v4 = v15;
    }
    else
    {
      if ( v12 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 8LL))(v12);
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
