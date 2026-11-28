/*
 * XREFs of _wil::cloud_store::RunWithTelemetry__lambda_793992b49a688545ecd6f7dcc930ed22____::_1_::dtor$4 @ 0x18002FCBB
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$cloud_store_data@UBlueLightReductionState@BlueLightReduction@Data@Windows@@@wil@@QEAA@XZ @ 0x18003312C (--1-$cloud_store_data@UBlueLightReductionState@BlueLightReduction@Data@Windows@@@wil@@QEAA@XZ.c)
 */

__int64 __fastcall wil::cloud_store::RunWithTelemetry__lambda_793992b49a688545ecd6f7dcc930ed22____::_1_::dtor_4(
        __int64 a1,
        __int64 a2)
{
  __int64 result; // rax

  result = *(_DWORD *)(a2 + 32) & 4;
  if ( (_DWORD)result )
  {
    *(_DWORD *)(a2 + 32) &= ~4u;
    return wil::cloud_store_data<Windows::Data::BlueLightReduction::BlueLightReductionState>::~cloud_store_data<Windows::Data::BlueLightReduction::BlueLightReductionState>(*(_QWORD *)(a2 + 72));
  }
  return result;
}
