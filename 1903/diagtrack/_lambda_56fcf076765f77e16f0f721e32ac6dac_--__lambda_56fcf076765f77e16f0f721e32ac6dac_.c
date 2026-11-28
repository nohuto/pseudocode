/*
 * XREFs of _lambda_56fcf076765f77e16f0f721e32ac6dac_::__lambda_56fcf076765f77e16f0f721e32ac6dac_ @ 0x1800CBB68
 * Callers:
 *     ?EscalateScenario@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEB_W0HHW4__MIDL_UtcApiStructures_0004@@KPEAPEB_W2PEAPEAUtagDIAGTRACK_ESCALATION_RESULT@@PEAK@Z @ 0x1800CDC68 (-EscalateScenario@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEB_W0HHW4__MIDL_UtcApiStructures_00.c)
 *     _Microsoft::Diagnostics::UtcApiManager::EscalateScenario_::_1_::dtor$38 @ 0x1800CF3A3 (_Microsoft--Diagnostics--UtcApiManager--EscalateScenario_--_1_--dtor$38.c)
 *     std::_Func_impl_no_alloc__lambda_56fcf076765f77e16f0f721e32ac6dac__void_long__GUID__GUID_::_Delete_this @ 0x1800DD0D0 (std--_Func_impl_no_alloc__lambda_56fcf076765f77e16f0f721e32ac6dac__void_long__GUID__GUID_--_Dele.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000B38C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 */

void __fastcall lambda_56fcf076765f77e16f0f721e32ac6dac_::__lambda_56fcf076765f77e16f0f721e32ac6dac_(_QWORD *a1)
{
  std::_Ref_count_base *v2; // rcx
  std::_Ref_count_base *v3; // rcx
  std::_Ref_count_base *v4; // rcx
  std::_Ref_count_base *v5; // rcx
  std::_Ref_count_base *v6; // rcx
  std::_Ref_count_base *v7; // rcx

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
  v7 = (std::_Ref_count_base *)a1[1];
  if ( v7 )
    std::_Ref_count_base::_Decref(v7);
}
