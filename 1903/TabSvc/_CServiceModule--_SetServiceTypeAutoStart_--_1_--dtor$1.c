/*
 * XREFs of _CServiceModule::_SetServiceTypeAutoStart_::_1_::dtor$1 @ 0x18001B1E4
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __fastcall CServiceModule::_SetServiceTypeAutoStart_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  return Scope<SC_HANDLE__ *,ScopedServiceHandlePolicy>::~Scope<SC_HANDLE__ *,ScopedServiceHandlePolicy>((SC_HANDLE *)(a2 + 176));
}
