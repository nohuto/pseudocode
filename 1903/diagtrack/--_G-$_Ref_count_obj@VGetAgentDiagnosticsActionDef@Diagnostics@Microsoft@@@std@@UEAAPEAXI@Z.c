/*
 * XREFs of ??_G?$_Ref_count_obj@VGetAgentDiagnosticsActionDef@Diagnostics@Microsoft@@@std@@UEAAPEAXI@Z @ 0x180141A80
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000BCDC (--3@YAXPEAX_K@Z.c)
 */

void *__fastcall std::_Ref_count_obj<Microsoft::Diagnostics::GetAgentDiagnosticsActionDef>::`scalar deleting destructor'(
        void *a1,
        char a2)
{
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
