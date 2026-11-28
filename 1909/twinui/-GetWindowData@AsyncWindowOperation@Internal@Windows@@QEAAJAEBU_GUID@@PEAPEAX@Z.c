/*
 * XREFs of ?GetWindowData@AsyncWindowOperation@Internal@Windows@@QEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800A328C
 * Callers:
 *     _lambda_debac5d2ce5babf63d9cdf85d005e197_::operator() @ 0x1800A3758 (_lambda_debac5d2ce5babf63d9cdf85d005e197_--operator().c)
 *     _lambda_3304ecf0c97b6fc806dabc3de854b302_::operator() @ 0x1800BBA2C (_lambda_3304ecf0c97b6fc806dabc3de854b302_--operator().c)
 *     _lambda_81f65fd12401e7d0ada18c72800aa28a_::operator() @ 0x1800BBD10 (_lambda_81f65fd12401e7d0ada18c72800aa28a_--operator().c)
 *     _lambda_f179b4159c2b73a5a463d90cf7673ee8_::operator() @ 0x1800BBFAC (_lambda_f179b4159c2b73a5a463d90cf7673ee8_--operator().c)
 *     _lambda_5fa38f3941713045adb8e19e19129c50_::operator() @ 0x180155CB8 (_lambda_5fa38f3941713045adb8e19e19129c50_--operator().c)
 *     _lambda_9c18203234107a5c0baa162ee5bcbecf_::operator() @ 0x180155ED4 (_lambda_9c18203234107a5c0baa162ee5bcbecf_--operator().c)
 * Callees:
 *     ?EnsureWindowData@AsyncWindowOperation@Internal@Windows@@AEAAJXZ @ 0x1800A3354 (-EnsureWindowData@AsyncWindowOperation@Internal@Windows@@AEAAJXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Windows::Internal::AsyncWindowOperation::GetWindowData(
        Windows::Internal::AsyncWindowOperation *this,
        const struct _GUID *a2,
        void **a3)
{
  __int64 result; // rax

  *a3 = 0LL;
  result = Windows::Internal::AsyncWindowOperation::EnsureWindowData(this);
  if ( (int)result >= 0 )
    return (***((__int64 (__fastcall ****)(_QWORD, GUID *, void **))this + 2))(
             *((_QWORD *)this + 2),
             &GUID_f023a4aa_aa29_4e31_beac_d0244519d81a,
             a3);
  return result;
}
