/*
 * XREFs of ?RudeWindowManager_CreateInstance@@YAJPEAUIRudeWindowWin32Functions@@AEBU_GUID@@PEAPEAX@Z @ 0x1802E211C
 * Callers:
 *     ?CreateInstance@RudeWindowManagerClassFactory@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1802E23D0 (-CreateInstance@RudeWindowManagerClassFactory@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     InlineIsEqualGUID @ 0x18002C630 (InlineIsEqualGUID.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$0A@U?$ImplementsMarker@VCImmersiveShellComponentWithGITSite@@@Details@23@U?$ChainInterfaces@UIRudeWindowManagerPriv@@UIRudeWindowManager@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@23@VFtmBase@23@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x180093BC8 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$0A@U-$Implem_ea_180093BC8.c)
 *     ??$MakeAndInitialize@VCRudeWindowManager@@V1@AEAPEAUIRudeWindowWin32Functions@@@Details@WRL@Microsoft@@YAJPEAPEAVCRudeWindowManager@@AEAPEAUIRudeWindowWin32Functions@@@Z @ 0x1802E1AE8 (--$MakeAndInitialize@VCRudeWindowManager@@V1@AEAPEAUIRudeWindowWin32Functions@@@Details@WRL@Micr.c)
 *     ?InternalRelease@?$ComPtr@VCRudeWindowManager@@@WRL@Microsoft@@IEAAKXZ @ 0x1802E209C (-InternalRelease@-$ComPtr@VCRudeWindowManager@@@WRL@Microsoft@@IEAAKXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall RudeWindowManager_CreateInstance(
        struct IRudeWindowWin32Functions *a1,
        const struct _GUID *a2,
        void **a3)
{
  int v5; // eax
  int CanCastTo; // ebx
  unsigned __int64 v7; // r9
  __int64 v8; // rdx
  int IsEqualGUID; // eax
  CRudeWindowManager *v10; // rcx
  __int64 v12[3]; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  CRudeWindowManager *v14; // [rsp+50h] [rbp+18h] BYREF

  v12[1] = -2LL;
  v12[0] = (__int64)&RudeWindowWin32Functions::s_instance;
  *a3 = 0LL;
  v14 = 0LL;
  Microsoft::WRL::ComPtr<CRudeWindowManager>::InternalRelease((volatile int **)&v14);
  v5 = Microsoft::WRL::Details::MakeAndInitialize<CRudeWindowManager,CRudeWindowManager,IRudeWindowWin32Functions * &>(
         &v14,
         v12);
  CanCastTo = v5;
  if ( v5 < 0 )
  {
    v7 = (unsigned int)v5;
    v8 = 127LL;
LABEL_9:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v8,
      (__int64)"shell\\twinui\\rudewindowmanager\\lib\\rudewindowmanager.cpp",
      (const char *)v7);
    goto LABEL_10;
  }
  *a3 = 0LL;
  IsEqualGUID = InlineIsEqualGUID(a2, &GUID_00000000_0000_0000_c000_000000000046);
  v10 = v14;
  if ( IsEqualGUID )
  {
    *a3 = v14;
    (*(void (__fastcall **)(CRudeWindowManager *))(*(_QWORD *)v10 + 8LL))(v10);
    CanCastTo = 0;
  }
  else
  {
    CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<CImmersiveShellComponentWithGITSite>,Microsoft::WRL::ChainInterfaces<IRudeWindowManagerPriv,IRudeWindowManager,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::FtmBase>::CanCastTo(
                  (__int64)v14,
                  (__int64)a2,
                  a3);
    if ( CanCastTo >= 0 )
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*a3 + 8LL))(*a3);
  }
  if ( CanCastTo < 0 )
  {
    v7 = (unsigned int)CanCastTo;
    v8 = 128LL;
    goto LABEL_9;
  }
LABEL_10:
  Microsoft::WRL::ComPtr<CRudeWindowManager>::InternalRelease((volatile int **)&v14);
  return (unsigned int)CanCastTo;
}
