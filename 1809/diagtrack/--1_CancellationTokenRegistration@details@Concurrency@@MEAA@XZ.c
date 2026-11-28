/*
 * XREFs of ??1_CancellationTokenRegistration@details@Concurrency@@MEAA@XZ @ 0x1800786B0
 * Callers:
 *     ??_G?$_CancellationTokenCallback@V_lambda_70fab0f4e2f248101cdff795102251bf_@@@details@Concurrency@@UEAAPEAXI@Z @ 0x180078E70 (--_G-$_CancellationTokenCallback@V_lambda_70fab0f4e2f248101cdff795102251bf_@@@details@Concurrenc.c)
 *     ??_G_CancellationTokenRegistration@details@Concurrency@@MEAAPEAXI@Z @ 0x180078ED0 (--_G_CancellationTokenRegistration@details@Concurrency@@MEAAPEAXI@Z.c)
 *     ??_G?$_CancellationTokenCallback@V_lambda_cef198b90b48c5c98bd59f7c1dcac0b2_@@@details@Concurrency@@UEAAPEAXI@Z @ 0x180081600 (--_G-$_CancellationTokenCallback@V_lambda_cef198b90b48c5c98bd59f7c1dcac0b2_@@@details@Concurrenc.c)
 *     ??_G?$_CancellationTokenCallback@V_lambda_be3e5d9dce35d2c8dbfa8485373731d5_@@@details@Concurrency@@UEAAPEAXI@Z @ 0x1800F4D30 (--_G-$_CancellationTokenCallback@V_lambda_be3e5d9dce35d2c8dbfa8485373731d5_@@@details@Concurrenc.c)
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
