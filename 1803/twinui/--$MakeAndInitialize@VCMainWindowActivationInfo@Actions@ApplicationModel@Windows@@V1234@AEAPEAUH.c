/*
 * XREFs of ??$MakeAndInitialize@VCMainWindowActivationInfo@Actions@ApplicationModel@Windows@@V1234@AEAPEAUHWND__@@PEAUHSTRING__@@W4ViewSizePreference@ViewManagement@UI@4@@Details@WRL@Microsoft@@YAJPEAPEAVCMainWindowActivationInfo@Actions@ApplicationModel@Windows@@AEAPEAUHWND__@@$$QEAPEAUHSTRING__@@$$QEAW4ViewSizePreference@ViewManagement@UI@6@@Z @ 0x1801670BC
 * Callers:
 *     _lambda_89e344e629c2e847f9f4afd989ccabd0_::operator() @ 0x1800C8C8C (_lambda_89e344e629c2e847f9f4afd989ccabd0_--operator().c)
 *     ?_ExecuteActionThroughActivationFramework@ContactActionControlItemBase@Internal@Contacts@ApplicationModel@Windows@@IEAAJPEAUIActivatedEventArgs@Activation@45@PEAUHSTRING__@@W4APPLICATION_VIEW_SIZE_PREFERENCE@@_KW4ActivationSource@2345@1PEAUHWND__@@1@Z @ 0x18016B510 (-_ExecuteActionThroughActivationFramework@ContactActionControlItemBase@Internal@Contacts@Applica.c)
 * Callees:
 *     ?Set@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAUHSTRING__@@@Z @ 0x180010E1C (-Set@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAUHSTRING__@@@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180057D0C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ?Attach@?$ComPtr@VCMessageNotificationHolder@@@WRL@Microsoft@@QEAAXPEAVCMessageNotificationHolder@@@Z @ 0x180097044 (-Attach@-$ComPtr@VCMessageNotificationHolder@@@WRL@Microsoft@@QEAAXPEAVCMessageNotificationHolde.c)
 *     ??0CMainWindowActivationInfo@Actions@ApplicationModel@Windows@@QEAA@XZ @ 0x1800C817C (--0CMainWindowActivationInfo@Actions@ApplicationModel@Windows@@QEAA@XZ.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<Windows::ApplicationModel::Actions::CMainWindowActivationInfo,Windows::ApplicationModel::Actions::CMainWindowActivationInfo,HWND__ * &,HSTRING__ *,enum Windows::UI::ViewManagement::ViewSizePreference>(
        _QWORD *a1,
        __int64 *a2,
        HSTRING *a3,
        int *a4)
{
  unsigned int v6; // edi
  Windows::ApplicationModel::Actions::CMainWindowActivationInfo *v9; // rax
  Windows::ApplicationModel::Actions::CMainWindowActivationInfo *v10; // rax
  __int64 v11; // rbp
  int v12; // eax
  _QWORD *v13; // rbx
  HSTRING *v14; // rcx
  int v15; // eax
  HSTRING v17; // [rsp+20h] [rbp-28h] BYREF
  __int64 v18; // [rsp+50h] [rbp+8h] BYREF

  v6 = 0;
  *a1 = 0LL;
  v9 = (Windows::ApplicationModel::Actions::CMainWindowActivationInfo *)operator new(
                                                                          0xA8uLL,
                                                                          (const struct std::nothrow_t *)&std::nothrow);
  if ( v9 )
  {
    v10 = Windows::ApplicationModel::Actions::CMainWindowActivationInfo::CMainWindowActivationInfo(v9);
    v18 = 0LL;
    Microsoft::WRL::ComPtr<CMessageNotificationHolder>::Attach(&v18, (__int64)v10);
    v11 = *a2;
    v17 = *a3;
    v12 = *a4;
    v13 = (_QWORD *)v18;
    v14 = (HSTRING *)(v18 + 120);
    *(_DWORD *)(v18 + 128) = v12;
    v15 = Microsoft::WRL::Wrappers::HString::Set(v14, &v17);
    if ( v15 < 0 )
    {
      v6 = v15;
    }
    else
    {
      v13[12] = v11;
      (*(void (__fastcall **)(_QWORD *))(*v13 + 8LL))(v13);
      *a1 = v13;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v6;
}
