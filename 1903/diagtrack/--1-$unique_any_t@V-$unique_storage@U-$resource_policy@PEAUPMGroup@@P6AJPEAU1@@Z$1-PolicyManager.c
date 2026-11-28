/*
 * XREFs of ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUPMGroup@@P6AJPEAU1@@Z$1?PolicyManager_FreeGroupAreaPolicyCollection@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180017D1C
 * Callers:
 *     _Microsoft::Diagnostics::EnterpriseData::PopulateProgramFlags_::_1_::dtor$0 @ 0x180018090 (_Microsoft--Diagnostics--EnterpriseData--PopulateProgramFlags_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<PMGroup *,long (*)(PMGroup *),&long PolicyManager_FreeGroupAreaPolicyCollection(PMGroup *),wistd::integral_constant<unsigned __int64,0>,PMGroup *,PMGroup *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<PMGroup *,long (*)(PMGroup *),&long PolicyManager_FreeGroupAreaPolicyCollection(PMGroup *),wistd::integral_constant<unsigned __int64,0>,PMGroup *,PMGroup *,0,std::nullptr_t>>>(
        _QWORD *a1)
{
  __int64 result; // rax

  if ( *a1 )
    return PolicyManager_FreeGroupAreaPolicyCollection();
  return result;
}
