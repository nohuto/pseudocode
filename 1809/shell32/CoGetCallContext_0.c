/*
 * XREFs of CoGetCallContext_0 @ 0x18010F600
 * Callers:
 *     ?GetCallingProcessHandle@CallerIdentity@@YAJKW4RUNTIMEBROKER_CALLERIDENTITY_CHECK@@PEAPEAX@Z @ 0x180529BAC (-GetCallingProcessHandle@CallerIdentity@@YAJKW4RUNTIMEBROKER_CALLERIDENTITY_CHECK@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
HRESULT __stdcall CoGetCallContext_0(const IID *const riid, void **ppInterface)
{
  return CoGetCallContext(riid, ppInterface);
}
