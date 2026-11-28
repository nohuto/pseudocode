/*
 * XREFs of _lambda_d9beaebfc8fe35e59e53a743661a79c1_::__lambda_d9beaebfc8fe35e59e53a743661a79c1_ @ 0x1801BEAA8
 * Callers:
 *     ?EscalateScenario@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEB_W0HHW4__MIDL_UtcApiStructures_0004@@KPEAPEB_W2PEAPEAUtagDIAGTRACK_ESCALATION_RESULT@@PEAK@Z @ 0x1801C17EC (-EscalateScenario@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEB_W0HHW4__MIDL_UtcApiStructures_00.c)
 *     std::_Func_impl_no_alloc__lambda_d9beaebfc8fe35e59e53a743661a79c1__void_long__GUID__GUID_::_Delete_this @ 0x1801D2510 (std--_Func_impl_no_alloc__lambda_d9beaebfc8fe35e59e53a743661a79c1__void_long__GUID__GUID_--_Dele.c)
 *     _Microsoft::Diagnostics::UtcApiManager::EscalateScenario_::_1_::dtor$16 @ 0x1802BBE2D (_Microsoft--Diagnostics--UtcApiManager--EscalateScenario_--_1_--dtor$16.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180090600 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 */

void __fastcall lambda_d9beaebfc8fe35e59e53a743661a79c1_::__lambda_d9beaebfc8fe35e59e53a743661a79c1_(_QWORD *a1)
{
  std::_Ref_count_base *v2; // rcx
  std::_Ref_count_base *v3; // rcx
  std::_Ref_count_base *v4; // rcx
  std::_Ref_count_base *v5; // rcx
  std::_Ref_count_base *v6; // rcx

  v2 = (std::_Ref_count_base *)a1[11];
  if ( v2 )
    std::_Ref_count_base::_Decref(v2);
  v3 = (std::_Ref_count_base *)a1[9];
  if ( v3 )
    std::_Ref_count_base::_Decref(v3);
  v4 = (std::_Ref_count_base *)a1[7];
  if ( v4 )
    std::_Ref_count_base::_Decref(v4);
  v5 = (std::_Ref_count_base *)a1[5];
  if ( v5 )
    std::_Ref_count_base::_Decref(v5);
  v6 = (std::_Ref_count_base *)a1[3];
  if ( v6 )
    std::_Ref_count_base::_Decref(v6);
  std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>::~shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>(a1);
}
