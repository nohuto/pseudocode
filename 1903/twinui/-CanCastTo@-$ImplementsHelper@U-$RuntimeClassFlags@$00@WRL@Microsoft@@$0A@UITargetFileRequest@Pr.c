/*
 * XREFs of ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$0A@UITargetFileRequest@Provider@Pickers@Storage@Windows@@UIWeakReferenceSource@@V?$CDeferrableRequest@UITargetFileRequestDeferral@Provider@Pickers@Storage@Windows@@@@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x18032C2B4
 * Callers:
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UITargetFileRequest@Provider@Pickers@Storage@Windows@@V?$CDeferrableRequest@UITargetFileRequestDeferral@Provider@Pickers@Storage@Windows@@@@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18032CAE0 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0_ea_18032CAE0.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x180076190 (InlineIsEqualGUID.c)
 */

__int64 __fastcall Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,0,Windows::Storage::Pickers::Provider::ITargetFileRequest,IWeakReferenceSource,CDeferrableRequest<Windows::Storage::Pickers::Provider::ITargetFileRequestDeferral>>::CanCastTo(
        Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,0,Windows::Storage::Pickers::Provider::ITargetFileRequest,IWeakReferenceSource,CDeferrableRequest<Windows::Storage::Pickers::Provider::ITargetFileRequestDeferral> > *this,
        const _GUID *riid,
        void **ppv,
        bool *a4)
{
  const _GUID *v4; // rcx
  _QWORD *v5; // r8
  __int64 v6; // r10
  const _GUID *v8; // rcx
  _QWORD *v9; // r8
  unsigned int v10; // r9d
  __int64 v11; // r10
  _QWORD *v12; // r8
  __int64 v13; // r10

  if ( InlineIsEqualGUID(riid, &GUID_42bd3355_7f88_478b_8e81_690b20340678) )
  {
    *v5 = v6;
    return 0LL;
  }
  else
  {
    if ( InlineIsEqualGUID(v4, &GUID_00000038_0000_0000_c000_000000000046) )
    {
      *v9 = v11;
    }
    else if ( InlineIsEqualGUID(v8, &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90) )
    {
      *v12 = v13 + 8;
    }
    else
    {
      return (unsigned int)-2147467262;
    }
    return v10;
  }
}
