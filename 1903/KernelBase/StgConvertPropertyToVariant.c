/*
 * XREFs of StgConvertPropertyToVariant @ 0x1801042C0
 * Callers:
 *     <none>
 * Callees:
 *     RaiseException @ 0x180043AC0 (RaiseException.c)
 */

BOOLEAN __cdecl StgConvertPropertyToVariant(
        const SERIALIZEDPROPERTYVALUE *pprop,
        USHORT CodePage,
        PROPVARIANT *pvar,
        PMemoryAllocator *pma)
{
  RaiseException(0xC0000139, 1u, 0, 0LL);
  return 0;
}
