/*
 * XREFs of _CServiceModule::_SetServiceTypeAutoStart_::_1_::dtor$0 @ 0x18001CC0B
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __fastcall CServiceModule::_SetServiceTypeAutoStart_::_1_::dtor_0(__int64 a1, __int64 a2)
{
  return Scope<SC_HANDLE__ *,ScopedServiceHandlePolicy>::~Scope<SC_HANDLE__ *,ScopedServiceHandlePolicy>((SC_HANDLE *)(a2 + 168));
}
