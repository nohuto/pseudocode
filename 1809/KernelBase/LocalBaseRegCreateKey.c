/*
 * XREFs of LocalBaseRegCreateKey @ 0x1800281B8
 * Callers:
 *     RegCreateKeyExInternalA @ 0x18000F4F0 (RegCreateKeyExInternalA.c)
 *     RegCreateKeyExInternalW @ 0x180026020 (RegCreateKeyExInternalW.c)
 * Callees:
 *     BaseRegCreateKeyInternal @ 0x180092EFC (BaseRegCreateKeyInternal.c)
 */

__int64 __fastcall LocalBaseRegCreateKey(__int64 a1, __int64 a2)
{
  return BaseRegCreateKeyInternal(a1, a2);
}
