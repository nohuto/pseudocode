/*
 * XREFs of ?RuntimeClassInitialize@EnterpriseChromeServiceProvider@@QEAAJXZ @ 0x180188AB0
 * Callers:
 *     ??$MakeAndInitialize@VEnterpriseChromeServiceProvider@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x180187D54 (--$MakeAndInitialize@VEnterpriseChromeServiceProvider@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     ?InternalRelease@?$ComPtr@VCreationThreadDispatcher@@@WRL@Microsoft@@IEAAKXZ @ 0x180096D90 (-InternalRelease@-$ComPtr@VCreationThreadDispatcher@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z @ 0x18009CF50 (-RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z.c)
 *     ?InitApartmentId@CObjectWithThreadUseDetection@@QEAAJXZ @ 0x1800B42CC (-InitApartmentId@CObjectWithThreadUseDetection@@QEAAJXZ.c)
 *     ??$MakeAndInitialize@VCreationThreadDispatcher@@V1@$$V@Details@WRL@Microsoft@@YAJPEAPEAVCreationThreadDispatcher@@@Z @ 0x180107CE8 (--$MakeAndInitialize@VCreationThreadDispatcher@@V1@$$V@Details@WRL@Microsoft@@YAJPEAPEAVCreation.c)
 */

__int64 __fastcall EnterpriseChromeServiceProvider::RuntimeClassInitialize(volatile int **this)
{
  int inited; // ebx
  __int64 v3; // rdx
  GUID v5; // [rsp+20h] [rbp-38h] BYREF
  __int64 v6; // [rsp+30h] [rbp-28h]
  __int64 v7; // [rsp+38h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  inited = CObjectWithThreadUseDetection::InitApartmentId((CObjectWithThreadUseDetection *)(this + 13));
  if ( inited < 0 )
  {
    v3 = 62LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v3,
      (__int64)"shell\\twinui\\enterprisechrome\\lib\\enterprisechromeserviceprovider.cpp",
      (const char *)(unsigned int)inited);
    return (unsigned int)inited;
  }
  v6 = 0LL;
  v5 = GUID_b41c09aa_0e12_4da0_829e_0ba17fca01ba;
  v7 = 0LL;
  inited = CImmersiveShellComponent::RegisterServiceInformation(
             (CImmersiveShellComponent *)(this + 3),
             (const struct CImmersiveShellComponent::ISC_SERVICE *)&v5,
             1LL);
  if ( inited < 0 )
  {
    v3 = 65LL;
    goto LABEL_3;
  }
  Microsoft::WRL::ComPtr<CreationThreadDispatcher>::InternalRelease(this + 22);
  inited = Microsoft::WRL::Details::MakeAndInitialize<CreationThreadDispatcher,CreationThreadDispatcher,>((CreationThreadDispatcher **)this + 22);
  if ( inited < 0 )
  {
    v3 = 69LL;
    goto LABEL_3;
  }
  return 0LL;
}
