/*
 * XREFs of ??1?$Scope@PEAUSC_HANDLE__@@VScopedServiceHandlePolicy@@@@QEAA@XZ @ 0x180014A14
 * Callers:
 *     _CServiceModule::_SetServiceTypeAutoStart_::_1_::dtor$0 @ 0x18001CC0B (_CServiceModule--_SetServiceTypeAutoStart_--_1_--dtor$0.c)
 *     _CServiceModule::_SetServiceTypeAutoStart_::_1_::dtor$1 @ 0x18001CC17 (_CServiceModule--_SetServiceTypeAutoStart_--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

BOOL __fastcall Scope<SC_HANDLE__ *,ScopedServiceHandlePolicy>::~Scope<SC_HANDLE__ *,ScopedServiceHandlePolicy>(
        SC_HANDLE *a1)
{
  SC_HANDLE v1; // rcx
  BOOL result; // eax

  v1 = *a1;
  if ( v1 )
    return CloseServiceHandle(v1);
  return result;
}
