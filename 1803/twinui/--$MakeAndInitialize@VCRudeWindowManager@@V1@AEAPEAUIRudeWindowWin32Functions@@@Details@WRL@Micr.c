/*
 * XREFs of ??$MakeAndInitialize@VCRudeWindowManager@@V1@AEAPEAUIRudeWindowWin32Functions@@@Details@WRL@Microsoft@@YAJPEAPEAVCRudeWindowManager@@AEAPEAUIRudeWindowWin32Functions@@@Z @ 0x1802E1AE8
 * Callers:
 *     ?RudeWindowManager_CreateInstance@@YAJPEAUIRudeWindowWin32Functions@@AEBU_GUID@@PEAPEAX@Z @ 0x1802E211C (-RudeWindowManager_CreateInstance@@YAJPEAUIRudeWindowWin32Functions@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180057D0C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z @ 0x18009CF50 (-RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z.c)
 *     ??4?$ComPtr@UIAppointment@Appointments@ApplicationModel@Windows@@@WRL@Microsoft@@QEAAAEAV012@PEAUIAppointment@Appointments@ApplicationModel@Windows@@@Z @ 0x1800C88DC (--4-$ComPtr@UIAppointment@Appointments@ApplicationModel@Windows@@@WRL@Microsoft@@QEAAAEAV012@PEA.c)
 *     ??0CRudeWindowManager@@QEAA@XZ @ 0x1802E1D74 (--0CRudeWindowManager@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@VCRudeWindowManager@@@WRL@Microsoft@@IEAAKXZ @ 0x1802E209C (-InternalRelease@-$ComPtr@VCRudeWindowManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithGITSite@@U?$ChainInterfaces@UIRudeWindowManagerPriv@@UIRudeWindowManager@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@23@VFtmBase@23@@Details@WRL@Microsoft@@IEAAKXZ @ 0x1802EFEF0 (-InternalAddRef@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$_ea_1802EFEF0.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CRudeWindowManager,CRudeWindowManager,IRudeWindowWin32Functions * &>(
        CRudeWindowManager **a1,
        __int64 *a2)
{
  CRudeWindowManager *v4; // rax
  int v5; // edi
  CRudeWindowManager *v6; // rbx
  CRudeWindowManager *v8; // [rsp+20h] [rbp-58h] BYREF
  CRudeWindowManager *v9; // [rsp+28h] [rbp-50h]
  __int64 v10; // [rsp+30h] [rbp-48h]
  CRudeWindowManager *v11; // [rsp+38h] [rbp-40h]
  GUID v12; // [rsp+40h] [rbp-38h] BYREF
  __int64 v13; // [rsp+50h] [rbp-28h]
  __int64 v14; // [rsp+58h] [rbp-20h]

  v10 = -2LL;
  *a1 = 0LL;
  v4 = (CRudeWindowManager *)operator new(0x108uLL, (const struct std::nothrow_t *)&std::nothrow);
  v9 = v4;
  v8 = v4;
  if ( v4 )
  {
    v11 = v4;
    v6 = CRudeWindowManager::CRudeWindowManager(v4);
    v8 = v6;
    v9 = 0LL;
    Microsoft::WRL::ComPtr<Windows::ApplicationModel::Appointments::IAppointment>::operator=((__int64 *)v6 + 30, *a2);
    v12 = IID_IRudeWindowManager;
    v13 = 0LL;
    v14 = 0LL;
    v5 = CImmersiveShellComponent::RegisterServiceInformation(
           (CRudeWindowManager *)((char *)v6 + 40),
           (const struct CImmersiveShellComponent::ISC_SERVICE *)&v12,
           1LL);
    if ( v5 >= 0 )
    {
      if ( v6 )
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,Microsoft::WRL::ChainInterfaces<IRudeWindowManagerPriv,IRudeWindowManager,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::FtmBase>::InternalAddRef(v6);
      *a1 = v6;
      v5 = 0;
    }
    Microsoft::WRL::ComPtr<CRudeWindowManager>::InternalRelease(&v8);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v5;
}
