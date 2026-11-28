/*
 * XREFs of ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$0N@@WRL@Microsoft@@$0A@UIActivationFactory@@UIBackgroundExecutionManagerStatics@Background@ApplicationModel@Windows@@VNil@Details@23@V9Details@23@V9Details@23@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x1802BFD7C
 * Callers:
 *     ??$CreateActivationFactory@VCLockScreenStatics@@@Details@WRL@Microsoft@@YAJPEAIPEBUCreatorMap@012@AEBU_GUID@@PEAPEAUIUnknown@@@Z @ 0x1802BF050 (--$CreateActivationFactory@VCLockScreenStatics@@@Details@WRL@Microsoft@@YAJPEAIPEBUCreatorMap@01.c)
 *     ?QueryInterface@?$ActivationFactory@UIBackgroundExecutionManagerStatics@Background@ApplicationModel@Windows@@VNil@Details@WRL@Microsoft@@V5678@$0A@@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1802C0660 (-QueryInterface@-$ActivationFactory@UIBackgroundExecutionManagerStatics@Background@_ea_1802C0660.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x180076190 (InlineIsEqualGUID.c)
 */

__int64 __fastcall Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<13>,0,IActivationFactory,Windows::ApplicationModel::Background::IBackgroundExecutionManagerStatics,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::CanCastTo(
        Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<13>,0,IActivationFactory,Windows::ApplicationModel::Background::IBackgroundExecutionManagerStatics,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil> *this,
        const _GUID *riid,
        void **ppv,
        bool *a4)
{
  const _GUID *v4; // rcx
  _QWORD *v5; // r8
  __int64 v6; // r10
  _QWORD *v8; // r8
  unsigned int v9; // r9d
  __int64 v10; // r10

  if ( InlineIsEqualGUID(riid, &GUID_00000035_0000_0000_c000_000000000046) )
  {
    *v5 = v6;
    return 0LL;
  }
  else
  {
    if ( InlineIsEqualGUID(v4, &GUID_e826ea58_66a9_4d41_83d4_b4c18c87b846) )
      *v8 = v10 + 8;
    else
      return (unsigned int)-2147467262;
    return v9;
  }
}
