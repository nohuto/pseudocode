/*
 * XREFs of ?GlobalRudeWindowNotifications_CreateInstance@@YAJKAEBU_GUID@@PEAPEAX@Z @ 0x1800616BC
 * Callers:
 *     ?GlobalRudeWindowNotifications_CreateInstance@RudeWindowWin32Functions@@UEAAJKAEBU_GUID@@PEAPEAX@Z @ 0x180061780 (-GlobalRudeWindowNotifications_CreateInstance@RudeWindowWin32Functions@@UEAAJKAEBU_GUID@@PEAPEAX.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@VGlobalRudeWindowNotifications@@@WRL@Microsoft@@IEAAKXZ @ 0x180041244 (-InternalRelease@-$ComPtr@VGlobalRudeWindowNotifications@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$0A@UIGlobalRudeWindowNotificationService@@UIGlobalRudeWindowNotifications@@VFtmBase@23@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x1800516F8 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$0A@UIGlobalRudeWindowNoti.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$MakeAndInitialize@VGlobalRudeWindowNotifications@@V1@AEAK@Details@WRL@Microsoft@@YAJPEAPEAVGlobalRudeWindowNotifications@@AEAK@Z @ 0x18005F438 (--$MakeAndInitialize@VGlobalRudeWindowNotifications@@V1@AEAK@Details@WRL@Microsoft@@YAJPEAPEAVGl.c)
 *     InlineIsEqualGUID @ 0x180076190 (InlineIsEqualGUID.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall GlobalRudeWindowNotifications_CreateInstance(
        unsigned int taskPoolContext,
        const _GUID *riid,
        void **ppv)
{
  int v5; // eax
  int CanCastTo; // ebx
  int IsEqualGUID; // eax
  bool *v8; // r9
  GlobalRudeWindowNotifications *ptr; // rcx
  HRESULT v11; // r9d
  unsigned int v12; // edx
  void *retaddr; // [rsp+38h] [rbp+0h]
  unsigned int v14; // [rsp+40h] [rbp+8h] BYREF
  Microsoft::WRL::ComPtr<GlobalRudeWindowNotifications> spThis; // [rsp+50h] [rbp+18h] BYREF

  v14 = taskPoolContext;
  *ppv = 0LL;
  spThis.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<GlobalRudeWindowNotifications>::InternalRelease(&spThis);
  v5 = Microsoft::WRL::Details::MakeAndInitialize<GlobalRudeWindowNotifications,GlobalRudeWindowNotifications,unsigned long &>(
         &spThis.ptr_,
         &v14);
  CanCastTo = v5;
  if ( v5 < 0 )
  {
    v11 = v5;
    v12 = 79;
LABEL_10:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v12,
      "shell\\twinui\\rudewindowmanager\\lib\\globalrudewindownotifications.cpp",
      v11);
    goto LABEL_6;
  }
  *ppv = 0LL;
  IsEqualGUID = InlineIsEqualGUID(riid, &GUID_00000000_0000_0000_c000_000000000046);
  ptr = spThis.ptr_;
  if ( IsEqualGUID )
  {
    *ppv = spThis.ptr_;
    ptr->AddRef(ptr);
    CanCastTo = 0;
  }
  else
  {
    CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,IGlobalRudeWindowNotificationService,IGlobalRudeWindowNotifications,Microsoft::WRL::FtmBase>::CanCastTo(
                  spThis.ptr_,
                  riid,
                  ppv,
                  v8);
    if ( CanCastTo >= 0 )
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*ppv + 8LL))(*ppv);
  }
  if ( CanCastTo < 0 )
  {
    v11 = CanCastTo;
    v12 = 80;
    goto LABEL_10;
  }
LABEL_6:
  Microsoft::WRL::ComPtr<GlobalRudeWindowNotifications>::InternalRelease(&spThis);
  return (unsigned int)CanCastTo;
}
