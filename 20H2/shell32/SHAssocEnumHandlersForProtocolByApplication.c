/*
 * XREFs of SHAssocEnumHandlersForProtocolByApplication @ 0x180287360
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall SHAssocEnumHandlersForProtocolByApplication(
        PCWSTR protocol,
        const IID *const riid,
        void **enumHandlers)
{
  return sub_180014D94((__int64)protocol, 0, (__int64)riid, enumHandlers);
}
