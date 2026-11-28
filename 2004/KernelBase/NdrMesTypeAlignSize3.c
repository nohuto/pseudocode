/*
 * XREFs of NdrMesTypeAlignSize3 @ 0x180110390
 * Callers:
 *     <none>
 * Callees:
 *     RaiseException @ 0x180034F00 (RaiseException.c)
 */

size_t __stdcall NdrMesTypeAlignSize3(
        handle_t Handle,
        const MIDL_TYPE_PICKLING_INFO *pPicklingInfo,
        const MIDL_STUBLESS_PROXY_INFO *pProxyInfo,
        const unsigned int *ArrTypeOffset[],
        unsigned int nTypeIndex,
        const void *pObject)
{
  MEMORY[0] = 0LL;
  RaiseException(0xEu, 1u, 0, 0LL);
  return 0LL;
}
