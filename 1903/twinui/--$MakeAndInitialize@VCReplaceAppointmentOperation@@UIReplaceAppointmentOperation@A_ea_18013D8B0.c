/*
 * XREFs of ??$MakeAndInitialize@VCReplaceAppointmentOperation@@UIReplaceAppointmentOperation@AppointmentsProvider@Appointments@ApplicationModel@Windows@@AEAV?$CMemString@UCMemString_PolicyCoTaskMem@@@@PEAUIAppointment@456@AEAV7@PEAVCAppointmentHostedWindowActivationInfo@@@Details@WRL@Microsoft@@YAJPEAPEAUIReplaceAppointmentOperation@AppointmentsProvider@Appointments@ApplicationModel@Windows@@AEAV?$CMemString@UCMemString_PolicyCoTaskMem@@@@$$QEAPEAUIAppointment@567@1$$QEAPEAVCAppointmentHostedWindowActivationInfo@@@Z @ 0x18013D8B0
 * Callers:
 *     _lambda_eaab896719c98cf0ae92f5689ab451ad_::operator() @ 0x18013FB40 (_lambda_eaab896719c98cf0ae92f5689ab451ad_--operator().c)
 * Callees:
 *     InlineIsEqualGUID @ 0x180076190 (InlineIsEqualGUID.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??0CReplaceAppointmentOperation@@QEAA@XZ @ 0x18013F0C4 (--0CReplaceAppointmentOperation@@QEAA@XZ.c)
 *     ?Attach@?$ComPtr@VCReplaceAppointmentOperation@@@WRL@Microsoft@@QEAAXPEAVCReplaceAppointmentOperation@@@Z @ 0x180140964 (-Attach@-$ComPtr@VCReplaceAppointmentOperation@@@WRL@Microsoft@@QEAAXPEAVCReplaceAppointmentOper.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00UIWeakReferenceSource@@VFtmBase@23@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x1801409CC (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00UIWeakRefe_ea_1801409CC.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIReplaceAppointmentOperation@AppointmentsProvider@Appointments@ApplicationModel@Windows@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180144420 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIRep_ea_180144420.c)
 *     ?RuntimeClassInitialize@CReplaceAppointmentOperation@@QEAAJPEBGPEAUIAppointment@Appointments@ApplicationModel@Windows@@0PEAVCAppointmentHostedWindowActivationInfo@@@Z @ 0x180144FE4 (-RuntimeClassInitialize@CReplaceAppointmentOperation@@QEAAJPEBGPEAUIAppointment@Appointments@App.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CReplaceAppointmentOperation,Windows::ApplicationModel::Appointments::AppointmentsProvider::IReplaceAppointmentOperation,CMemString<CMemString_PolicyCoTaskMem> &,Windows::ApplicationModel::Appointments::IAppointment *,CMemString<CMemString_PolicyCoTaskMem> &,CAppointmentHostedWindowActivationInfo *>(
        Windows::ApplicationModel::Appointments::AppointmentsProvider::IReplaceAppointmentOperation **result,
        CMemString<CMemString_PolicyCoTaskMem> *<args_0>,
        Windows::ApplicationModel::Appointments::IAppointment **<args_1>,
        CMemString<CMemString_PolicyCoTaskMem> *<args_2>,
        CAppointmentHostedWindowActivationInfo **<args_3>)
{
  CReplaceAppointmentOperation *v9; // rax
  int CanCastTo; // edi
  CReplaceAppointmentOperation *v11; // rax
  wchar_t *psz; // r9
  CReplaceAppointmentOperation *ptr; // rbx
  const _GUID *v14; // rcx
  const _GUID *v15; // rcx
  const _GUID *v16; // r9
  const _GUID *v17; // rdx
  bool *v18; // r9
  Microsoft::WRL::ComPtr<CReplaceAppointmentOperation> object; // [rsp+40h] [rbp+8h] BYREF

  *result = 0LL;
  v9 = (CReplaceAppointmentOperation *)operator new(0x70uLL, &std::nothrow);
  if ( !v9 )
    return (unsigned int)-2147024882;
  CReplaceAppointmentOperation::CReplaceAppointmentOperation(v9);
  object.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<CReplaceAppointmentOperation>::Attach(&object, v11);
  psz = <args_2>->_psz;
  ptr = object.ptr_;
  CanCastTo = CReplaceAppointmentOperation::RuntimeClassInitialize(
                object.ptr_,
                <args_0>->_psz,
                *<args_1>,
                psz,
                *<args_3>);
  if ( CanCastTo >= 0 )
  {
    *result = 0LL;
    if ( InlineIsEqualGUID(&GUID_f4903d9b_9e61_4de2_a732_2687c07d1de8, &GUID_00000000_0000_0000_c000_000000000046)
      || InlineIsEqualGUID(v14, &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90) )
    {
      *result = ptr;
      ptr->AddRef(ptr);
      CanCastTo = 0;
    }
    else
    {
      if ( InlineIsEqualGUID(v15, v16) )
      {
        *result = ptr;
        CanCastTo = 0;
      }
      else
      {
        CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IWeakReferenceSource,Microsoft::WRL::FtmBase>::CanCastTo(
                      (Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IWeakReferenceSource,Microsoft::WRL::FtmBase> *)&ptr->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,Microsoft::WRL::FtmBase>,
                      v17,
                      (void **)result,
                      v18);
        if ( CanCastTo < 0 )
          goto LABEL_11;
      }
      (*result)->AddRef(*result);
    }
  }
LABEL_11:
  if ( ptr )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::ApplicationModel::Appointments::AppointmentsProvider::IReplaceAppointmentOperation,Microsoft::WRL::FtmBase>::Release(ptr);
  return (unsigned int)CanCastTo;
}
