/*
 * XREFs of ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIVirtualDesktop@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180044060
 * Callers:
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIVirtualDesktop@@VFtmBase@23@@Details@WRL@Microsoft@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180074950 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0_ea_180074950.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIVirtualDesktop@@VFtmBase@23@@Details@WRL@Microsoft@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180074960 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0_ea_180074960.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIVirtualDesktop@@VFtmBase@23@@Details@WRL@Microsoft@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180074970 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0_ea_180074970.c)
 * Callees:
 *     ?AddRef@InternalFeedbackBroker@Feedback@Internal@Windows@@UEAAKXZ @ 0x180029FE0 (-AddRef@InternalFeedbackBroker@Feedback@Internal@Windows@@UEAAKXZ.c)
 *     InlineIsEqualGUID @ 0x18002C630 (InlineIsEqualGUID.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00UIWeakReferenceSource@@VFtmBase@23@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x180093DC8 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00UIWeakRefe_ea_180093DC8.c)
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,IVirtualDesktop,Microsoft::WRL::FtmBase>::QueryInterface(
        Windows::Internal::Feedback::InternalFeedbackBroker *this,
        GUID *rguid1,
        Windows::Internal::Feedback::InternalFeedbackBroker **a3)
{
  GUID *v3; // r9
  Windows::Internal::Feedback::InternalFeedbackBroker *v4; // r10
  __int64 (__fastcall *v5)(Windows::Internal::Feedback::InternalFeedbackBroker *); // rax
  int CanCastTo; // ebx
  const GUID *v8; // rcx
  const GUID *v9; // rcx
  _QWORD *v10; // r8
  __int64 v11; // r10
  __int64 v12; // r9

  *a3 = 0LL;
  v3 = rguid1;
  v4 = this;
  if ( *(_QWORD *)&rguid1->Data1 == __PAIR64__(*(unsigned int *)&GUID_00000000_0000_0000_c000_000000000046.Data2, 0)
    && *(_DWORD *)rguid1->Data4 == *(_DWORD *)GUID_00000000_0000_0000_c000_000000000046.Data4
    && *(_DWORD *)&rguid1->Data4[4] == *(_DWORD *)&GUID_00000000_0000_0000_c000_000000000046.Data4[4]
    || InlineIsEqualGUID(rguid1, &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90) )
  {
    *a3 = v4;
    v5 = *(__int64 (__fastcall **)(Windows::Internal::Feedback::InternalFeedbackBroker *))(*(_QWORD *)v4 + 8LL);
    if ( v5 == Windows::Internal::Feedback::InternalFeedbackBroker::AddRef )
      Windows::Internal::Feedback::InternalFeedbackBroker::AddRef(v4);
    else
      ((void (__fastcall *)(Windows::Internal::Feedback::InternalFeedbackBroker *, GUID *, Windows::Internal::Feedback::InternalFeedbackBroker **, GUID *))v5)(
        v4,
        rguid1,
        a3,
        v3);
    return 0;
  }
  else
  {
    if ( InlineIsEqualGUID(v8, rguid1) || InlineIsEqualGUID(v9, &GUID_ff72ffdd_be7e_43fc_9c03_ad81681e88e4) )
    {
      *v10 = v11;
      CanCastTo = 0;
    }
    else
    {
      CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IWeakReferenceSource,Microsoft::WRL::FtmBase>::CanCastTo(
                    v11 + 8,
                    v12);
      if ( CanCastTo < 0 )
        return (unsigned int)CanCastTo;
    }
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v10 + 8LL))(*v10);
  }
  return (unsigned int)CanCastTo;
}
