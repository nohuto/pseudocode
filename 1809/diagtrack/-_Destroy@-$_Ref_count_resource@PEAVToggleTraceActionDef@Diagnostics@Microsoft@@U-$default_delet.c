/*
 * XREFs of ?_Destroy@?$_Ref_count_resource@PEAVToggleTraceActionDef@Diagnostics@Microsoft@@U?$default_delete@VToggleTraceActionDef@Diagnostics@Microsoft@@@std@@@std@@EEAAXXZ @ 0x18013F7E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall std::_Ref_count_resource<Microsoft::Diagnostics::ToggleTraceActionDef *,std::default_delete<Microsoft::Diagnostics::ToggleTraceActionDef>>::_Destroy(
        __int64 a1)
{
  std::default_delete<Microsoft::Diagnostics::StopTimeTravelDebuggingActionDef>::operator()(a1, *(_QWORD *)(a1 + 16));
}
