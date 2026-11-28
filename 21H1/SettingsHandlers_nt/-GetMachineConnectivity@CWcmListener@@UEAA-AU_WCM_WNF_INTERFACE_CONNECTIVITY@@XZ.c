/*
 * XREFs of ?GetMachineConnectivity@CWcmListener@@UEAA?AU_WCM_WNF_INTERFACE_CONNECTIVITY@@XZ @ 0x1801ED240
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

_OWORD *__fastcall CWcmListener::GetMachineConnectivity(__int64 a1, _OWORD *a2)
{
  _RTL_CRITICAL_SECTION *v2; // rdi

  v2 = (_RTL_CRITICAL_SECTION *)(a1 + 144);
  EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 144));
  *a2 = *(_OWORD *)(a1 + 236);
  if ( v2 )
    LeaveCriticalSection(v2);
  return a2;
}
