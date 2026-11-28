/*
 * XREFs of ?_Destroy@?$_Ref_count_resource@PEAVSnapFileBackedTraceActionDef@Diagnostics@Microsoft@@U?$default_delete@VSnapFileBackedTraceActionDef@Diagnostics@Microsoft@@@std@@@std@@EEAAXXZ @ 0x18015C640
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall std::_Ref_count_resource<Microsoft::Diagnostics::SnapFileBackedTraceActionDef *,std::default_delete<Microsoft::Diagnostics::SnapFileBackedTraceActionDef>>::_Destroy(
        __int64 a1)
{
  return std::default_delete<Microsoft::Diagnostics::StopTimeTravelDebuggingActionDef>::operator()(
           a1,
           *(_QWORD *)(a1 + 16));
}
