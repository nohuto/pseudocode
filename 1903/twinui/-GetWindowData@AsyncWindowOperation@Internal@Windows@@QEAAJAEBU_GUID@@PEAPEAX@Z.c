/*
 * XREFs of ?GetWindowData@AsyncWindowOperation@Internal@Windows@@QEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800A0E8C
 * Callers:
 *     _lambda_debac5d2ce5babf63d9cdf85d005e197_::operator() @ 0x1800A1358 (_lambda_debac5d2ce5babf63d9cdf85d005e197_--operator().c)
 *     _lambda_199f227b294e284310c9e02ecc98f859_::operator() @ 0x180155B0C (_lambda_199f227b294e284310c9e02ecc98f859_--operator().c)
 *     _lambda_5fa38f3941713045adb8e19e19129c50_::operator() @ 0x180155E20 (_lambda_5fa38f3941713045adb8e19e19129c50_--operator().c)
 *     _lambda_7d4fb76ff8c2a8b38a7017456572cf6d_::operator() @ 0x18015603C (_lambda_7d4fb76ff8c2a8b38a7017456572cf6d_--operator().c)
 *     _lambda_9c18203234107a5c0baa162ee5bcbecf_::operator() @ 0x180156334 (_lambda_9c18203234107a5c0baa162ee5bcbecf_--operator().c)
 *     _lambda_c8af12777bbc5017049b37468aff7f9f_::operator() @ 0x18015677C (_lambda_c8af12777bbc5017049b37468aff7f9f_--operator().c)
 * Callees:
 *     ?EnsureWindowData@AsyncWindowOperation@Internal@Windows@@AEAAJXZ @ 0x1800A0F54 (-EnsureWindowData@AsyncWindowOperation@Internal@Windows@@AEAAJXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

HRESULT __fastcall Windows::Internal::AsyncWindowOperation::GetWindowData(
        Windows::Internal::AsyncWindowOperation *this,
        const _GUID *ppvObject,
        void **riid)
{
  HRESULT result; // eax

  *riid = 0LL;
  result = Windows::Internal::AsyncWindowOperation::EnsureWindowData(this);
  if ( result >= 0 )
    return this->_spWindowData.ptr_->QueryInterface(
             this->_spWindowData.ptr_,
             &GUID_f023a4aa_aa29_4e31_beac_d0244519d81a,
             riid);
  return result;
}
