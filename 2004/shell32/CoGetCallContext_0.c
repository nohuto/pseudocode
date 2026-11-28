/*
 * XREFs of CoGetCallContext_0 @ 0x18011424B
 * Callers:
 *     ?GetCallingProcessHandle@CallerIdentity@@YAJKW4RUNTIMEBROKER_CALLERIDENTITY_CHECK@@PEAPEAX@Z @ 0x18055624C (-GetCallingProcessHandle@CallerIdentity@@YAJKW4RUNTIMEBROKER_CALLERIDENTITY_CHECK@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
HRESULT __stdcall CoGetCallContext_0(const IID *const riid, void **ppInterface)
{
  return CoGetCallContext(riid, ppInterface);
}
