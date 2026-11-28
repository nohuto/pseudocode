/*
 * XREFs of ?_RegisterCancellation@_Task_impl_base@details@Concurrency@@QEAAXXZ @ 0x18004CB94
 * Callers:
 *     ?_CreateImpl@?$task@E@Concurrency@@QEAAXPEAV_CancellationTokenState@details@pplx@@Uscheduler_ptr@2@@Z @ 0x18004F6E4 (-_CreateImpl@-$task@E@Concurrency@@QEAAXPEAV_CancellationTokenState@details@pplx@@Uscheduler_ptr.c)
 *     ??$?0V_lambda_e0fd177ccb7d24a079d2a555b7ad3de5_@@@?$task@V?$cloud_store_data@USettings@BlueLightReduction@Data@Windows@@@wil@@@Concurrency@@QEAA@V_lambda_e0fd177ccb7d24a079d2a555b7ad3de5_@@@Z @ 0x18005420C (--$-0V_lambda_e0fd177ccb7d24a079d2a555b7ad3de5_@@@-$task@V-$cloud_store_data@USettings@BlueLight.c)
 *     ??$?0V_lambda_afe60091c43ed97ea6525f763b68dadb_@@@?$task@V?$cloud_store_data@UBlueLightReductionState@BlueLightReduction@Data@Windows@@@wil@@@Concurrency@@QEAA@V_lambda_afe60091c43ed97ea6525f763b68dadb_@@@Z @ 0x180054A68 (--$-0V_lambda_afe60091c43ed97ea6525f763b68dadb_@@@-$task@V-$cloud_store_data@UBlueLightReduction.c)
 *     ?_CreateImpl@?$task@Vcloud_store_save_result@wil@@@Concurrency@@QEAAXPEAV_CancellationTokenState@details@pplx@@Uscheduler_ptr@2@@Z @ 0x1800E9284 (-_CreateImpl@-$task@Vcloud_store_save_result@wil@@@Concurrency@@QEAAXPEAV_CancellationTokenState.c)
 *     ?_CreateImpl@?$task@J@Concurrency@@QEAAXPEAV_CancellationTokenState@details@pplx@@Uscheduler_ptr@2@@Z @ 0x1801421D0 (-_CreateImpl@-$task@J@Concurrency@@QEAAXPEAV_CancellationTokenState@details@pplx@@Uscheduler_ptr.c)
 *     ??$?0V_lambda_1c1e762971aec1b5368d5fda6d3537c1_@@@?$task@V?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@@Concurrency@@QEAA@V_lambda_1c1e762971aec1b5368d5fda6d3537c1_@@@Z @ 0x1801AA5A4 (--$-0V_lambda_1c1e762971aec1b5368d5fda6d3537c1_@@@-$task@V-$cloud_store_data@URadialControllerSe.c)
 *     ??$?0V_lambda_9ec3d86887f4be16a2220abaeed64b3b_@@@?$task@V?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@@Concurrency@@QEAA@V_lambda_9ec3d86887f4be16a2220abaeed64b3b_@@@Z @ 0x1801AAE00 (--$-0V_lambda_9ec3d86887f4be16a2220abaeed64b3b_@@@-$task@V-$cloud_store_data@URadialControllerSe.c)
 * Callees:
 *     ?_RegisterCallback@_CancellationTokenState@details@pplx@@QEAAXPEAV_CancellationTokenRegistration@23@@Z @ 0x18004C1A8 (-_RegisterCallback@_CancellationTokenState@details@pplx@@QEAAXPEAV_CancellationTokenRegistration.c)
 *     ??2@YAPEAX_K@Z @ 0x180234A18 (--2@YAPEAX_K@Z.c)
 */

void __fastcall Concurrency::details::_Task_impl_base::_RegisterCancellation(
        Concurrency::details::_Task_impl_base *this)
{
  pplx::details::_CancellationTokenState *v1; // rsi
  volatile __int32 *v3; // rax
  struct pplx::details::_CancellationTokenRegistration *v4; // rbx

  v1 = (pplx::details::_CancellationTokenState *)*((_QWORD *)this + 14);
  v3 = (volatile __int32 *)operator new(0x38uLL);
  v4 = (struct pplx::details::_CancellationTokenRegistration *)v3;
  if ( v3 )
  {
    *(_QWORD *)v3 = &pplx::details::_RefCounterBase::`vftable';
    _InterlockedExchange(v3 + 2, 1);
    *(_QWORD *)v3 = &pplx::details::_CancellationTokenRegistration::`vftable';
    _InterlockedExchange(v3 + 4, 3);
    *((_QWORD *)v3 + 4) = 0LL;
    *(_QWORD *)v3 = &pplx::details::CancellationTokenRegistration_TaskProc::`vftable';
    *((_QWORD *)v3 + 5) = Concurrency::details::_Task_impl_base::_CancelViaToken;
    *((_QWORD *)v3 + 6) = this;
  }
  else
  {
    v4 = 0LL;
  }
  pplx::details::_CancellationTokenState::_RegisterCallback(v1, v4);
  *((_QWORD *)this + 15) = v4;
}
