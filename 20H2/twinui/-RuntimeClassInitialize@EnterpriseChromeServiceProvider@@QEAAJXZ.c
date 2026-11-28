/*
 * XREFs of ?RuntimeClassInitialize@EnterpriseChromeServiceProvider@@QEAAJXZ @ 0x18005F6B4
 * Callers:
 *     ??$MakeAndInitialize@VEnterpriseChromeServiceProvider@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x18005F584 (--$MakeAndInitialize@VEnterpriseChromeServiceProvider@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJ.c)
 * Callees:
 *     ?RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z @ 0x1800283AC (-RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180042920 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$MakeAndInitialize@VCreationThreadDispatcher@@V1@$$V@Details@WRL@Microsoft@@YAJPEAPEAVCreationThreadDispatcher@@@Z @ 0x18005A228 (--$MakeAndInitialize@VCreationThreadDispatcher@@V1@$$V@Details@WRL@Microsoft@@YAJPEAPEAVCreation.c)
 *     ?InitApartmentId@CObjectWithThreadUseDetection@@QEAAJXZ @ 0x18005FA1C (-InitApartmentId@CObjectWithThreadUseDetection@@QEAAJXZ.c)
 *     ?InternalRelease@?$ComPtr@VCreationThreadDispatcher@@@WRL@Microsoft@@IEAAKXZ @ 0x18008D218 (-InternalRelease@-$ComPtr@VCreationThreadDispatcher@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1800B6D40 (__security_check_cookie.c)
 */

__int64 __fastcall EnterpriseChromeServiceProvider::RuntimeClassInitialize(CreationThreadDispatcher **this)
{
  int inited; // ebx
  __int64 v4; // rdx
  int v5[4]; // [rsp+20h] [rbp-38h] BYREF
  __int128 v6; // [rsp+30h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  inited = CObjectWithThreadUseDetection::InitApartmentId((CObjectWithThreadUseDetection *)(this + 13));
  if ( inited < 0 )
  {
    v4 = 62LL;
  }
  else
  {
    *(GUID *)v5 = GUID_b41c09aa_0e12_4da0_829e_0ba17fca01ba;
    v6 = 0LL;
    inited = CImmersiveShellComponent::RegisterServiceInformation(
               (CImmersiveShellComponent *)(this + 3),
               (__int64)v5,
               1uLL);
    if ( inited < 0 )
    {
      v4 = 65LL;
    }
    else
    {
      Microsoft::WRL::ComPtr<CreationThreadDispatcher>::InternalRelease(this + 22);
      inited = Microsoft::WRL::Details::MakeAndInitialize<CreationThreadDispatcher,CreationThreadDispatcher,>(this + 22);
      if ( inited >= 0 )
        return 0LL;
      v4 = 69LL;
    }
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v4,
    (__int64)"shell\\twinui\\enterprisechrome\\lib\\enterprisechromeserviceprovider.cpp",
    (const char *)(unsigned int)inited);
  return (unsigned int)inited;
}
