/*
 * XREFs of ??$MakeAndInitialize@VCReplaceAppointmentOperation@@UIReplaceAppointmentOperation@AppointmentsProvider@Appointments@ApplicationModel@Windows@@AEAV?$CMemString@UCMemString_PolicyCoTaskMem@@@@PEAUIAppointment@456@AEAUDateTime@Foundation@6@AEAV7@PEAVCAppointmentHostedWindowActivationInfo@@@Details@WRL@Microsoft@@YAJPEAPEAUIReplaceAppointmentOperation@AppointmentsProvider@Appointments@ApplicationModel@Windows@@AEAV?$CMemString@UCMemString_PolicyCoTaskMem@@@@$$QEAPEAUIAppointment@567@AEAUDateTime@Foundation@7@1$$QEAPEAVCAppointmentHostedWindowActivationInfo@@@Z @ 0x18013D774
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
 *     ?RuntimeClassInitialize@CReplaceAppointmentOperation@@QEAAJPEBGPEAUIAppointment@Appointments@ApplicationModel@Windows@@UDateTime@Foundation@5@0PEAVCAppointmentHostedWindowActivationInfo@@@Z @ 0x18014506C (-RuntimeClassInitialize@CReplaceAppointmentOperation@@QEAAJPEBGPEAUIAppointment@App_ea_18014506C.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CReplaceAppointmentOperation,Windows::ApplicationModel::Appointments::AppointmentsProvider::IReplaceAppointmentOperation,CMemString<CMemString_PolicyCoTaskMem> &,Windows::ApplicationModel::Appointments::IAppointment *,Windows::Foundation::DateTime &,CMemString<CMemString_PolicyCoTaskMem> &,CAppointmentHostedWindowActivationInfo *>(
        Windows::ApplicationModel::Appointments::AppointmentsProvider::IReplaceAppointmentOperation **result,
        CMemString<CMemString_PolicyCoTaskMem> *<args_0>,
        Windows::ApplicationModel::Appointments::IAppointment **<args_1>,
        Windows::Foundation::DateTime *<args_2>,
        CMemString<CMemString_PolicyCoTaskMem> *<args_3>,
        CAppointmentHostedWindowActivationInfo **<args_4>)
{
  CReplaceAppointmentOperation *v10; // rax
  int CanCastTo; // edi
  CReplaceAppointmentOperation *v12; // rax
  __int64 UniversalTime; // r9
  CReplaceAppointmentOperation *ptr; // rbx
  const _GUID *v15; // rcx
  const _GUID *v16; // rcx
  const _GUID *v17; // r9
  const _GUID *v18; // rdx
  bool *v19; // r9
  Microsoft::WRL::ComPtr<CReplaceAppointmentOperation> object; // [rsp+40h] [rbp+8h] BYREF

  *result = 0LL;
  v10 = (CReplaceAppointmentOperation *)operator new(0x70uLL, &std::nothrow);
  if ( !v10 )
    return (unsigned int)-2147024882;
  CReplaceAppointmentOperation::CReplaceAppointmentOperation(v10);
  object.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<CReplaceAppointmentOperation>::Attach(&object, v12);
  UniversalTime = <args_2>->UniversalTime;
  ptr = object.ptr_;
  CanCastTo = CReplaceAppointmentOperation::RuntimeClassInitialize(
                object.ptr_,
                <args_0>->_psz,
                *<args_1>,
                (Windows::Foundation::DateTime)UniversalTime,
                <args_3>->_psz,
                *<args_4>);
  if ( CanCastTo >= 0 )
  {
    *result = 0LL;
    if ( InlineIsEqualGUID(&GUID_f4903d9b_9e61_4de2_a732_2687c07d1de8, &GUID_00000000_0000_0000_c000_000000000046)
      || InlineIsEqualGUID(v15, &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90) )
    {
      *result = ptr;
      ptr->AddRef(ptr);
      CanCastTo = 0;
    }
    else
    {
      if ( InlineIsEqualGUID(v16, v17) )
      {
        *result = ptr;
        CanCastTo = 0;
      }
      else
      {
        CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IWeakReferenceSource,Microsoft::WRL::FtmBase>::CanCastTo(
                      (Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IWeakReferenceSource,Microsoft::WRL::FtmBase> *)&ptr->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,Microsoft::WRL::FtmBase>,
                      v18,
                      (void **)result,
                      v19);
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
