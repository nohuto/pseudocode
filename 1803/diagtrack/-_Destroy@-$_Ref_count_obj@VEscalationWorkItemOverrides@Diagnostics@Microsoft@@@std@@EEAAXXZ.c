/*
 * XREFs of ?_Destroy@?$_Ref_count_obj@VEscalationWorkItemOverrides@Diagnostics@Microsoft@@@std@@EEAAXXZ @ 0x1800C2590
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall std::_Ref_count_obj<Microsoft::Diagnostics::EscalationWorkItemOverrides>::_Destroy(__int64 a1)
{
  return std::wstring::_Tidy_deallocate(a1 + 24);
}
