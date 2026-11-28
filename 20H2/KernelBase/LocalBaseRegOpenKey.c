/*
 * XREFs of LocalBaseRegOpenKey @ 0x180033EB0
 * Callers:
 *     RegOpenKeyExInternalA @ 0x1800301C0 (RegOpenKeyExInternalA.c)
 *     RegOpenKeyExInternalW @ 0x180033450 (RegOpenKeyExInternalW.c)
 * Callees:
 *     BaseRegOpenKeyInternal @ 0x1800B4614 (BaseRegOpenKeyInternal.c)
 */

__int64 LocalBaseRegOpenKey()
{
  return BaseRegOpenKeyInternal();
}
