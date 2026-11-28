/*
 * XREFs of ??1_CancellationTokenRegistration@details@Concurrency@@MEAA@XZ @ 0x1801446BC
 * Callers:
 *     ??_E?$_CancellationTokenCallback@V_lambda_587216548e3b8d1418eb1bcf5a55c590_@@@details@Concurrency@@UEAAPEAXI@Z @ 0x180144640 (--_E-$_CancellationTokenCallback@V_lambda_587216548e3b8d1418eb1bcf5a55c590_@@@details@Concurrenc.c)
 *     Concurrency::details::_CancellationTokenCallback__lambda_c080420080903c962c8bf4da2a88a51e___::_scalar_deleting_destructor_ @ 0x180144680 (Concurrency--details--_CancellationTokenCallback__lambda_c080420080903c962c8bf4da2a88a51e___--_s.c)
 *     ??_G_CancellationTokenRegistration@details@Concurrency@@MEAAPEAXI@Z @ 0x1801828D0 (--_G_CancellationTokenRegistration@details@Concurrency@@MEAAPEAXI@Z.c)
 *     ??_G?$_CancellationTokenCallback@V_lambda_be3e5d9dce35d2c8dbfa8485373731d5_@@@details@Concurrency@@UEAAPEAXI@Z @ 0x1801DACD0 (--_G-$_CancellationTokenCallback@V_lambda_be3e5d9dce35d2c8dbfa8485373731d5_@@@details@Concurrenc.c)
 * Callees:
 *     <none>
 */

void __fastcall Concurrency::details::_CancellationTokenRegistration::~_CancellationTokenRegistration(
        Concurrency::details::_CancellationTokenRegistration *this)
{
  *(_QWORD *)this = &Concurrency::details::_CancellationTokenRegistration::`vftable';
  _Mtx_destroy_in_situ((Concurrency::details::_CancellationTokenRegistration *)((char *)this + 96));
  _Cnd_destroy_in_situ((Concurrency::details::_CancellationTokenRegistration *)((char *)this + 24));
  *(_QWORD *)this = &Concurrency::details::_RefCounter::`vftable';
}
