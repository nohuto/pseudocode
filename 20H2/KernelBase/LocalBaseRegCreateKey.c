/*
 * XREFs of LocalBaseRegCreateKey @ 0x1800321C8
 * Callers:
 *     RegCreateKeyExInternalW @ 0x1800303C0 (RegCreateKeyExInternalW.c)
 *     RegCreateKeyExInternalA @ 0x1800624A0 (RegCreateKeyExInternalA.c)
 * Callees:
 *     BaseRegCreateKeyInternal @ 0x1800B40A8 (BaseRegCreateKeyInternal.c)
 */

__int64 __fastcall LocalBaseRegCreateKey(__int64 a1, __int64 a2)
{
  return BaseRegCreateKeyInternal(a1, a2);
}
