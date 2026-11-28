/*
 * XREFs of ??1?$unique_storage@U?$resource_policy@PEAUPMGroup@@P6AJPEAU1@@Z$1?PolicyManager_FreeGroupAreaPolicyCollection@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x1801B5A20
 * Callers:
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUPMGroup@@P6AJPEAU1@@Z$1?PolicyManager_FreeGroupAreaPolicyCollection@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1801B5A14 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUPMGroup@@P6AJPEAU1@@Z$1-PolicyManager.c)
 *     ?PopulateProgramFlags@EnterpriseData@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801B5A88 (-PopulateProgramFlags@EnterpriseData@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall wil::details::unique_storage<wil::details::resource_policy<PMGroup *,long (*)(PMGroup *),&long PolicyManager_FreeGroupAreaPolicyCollection(PMGroup *),wistd::integral_constant<unsigned __int64,0>,PMGroup *,PMGroup *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<PMGroup *,long (*)(PMGroup *),&long PolicyManager_FreeGroupAreaPolicyCollection(PMGroup *),wistd::integral_constant<unsigned __int64,0>,PMGroup *,PMGroup *,0,std::nullptr_t>>(
        _QWORD *a1)
{
  __int64 result; // rax

  if ( *a1 )
    return PolicyManager_FreeGroupAreaPolicyCollection();
  return result;
}
