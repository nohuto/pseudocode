/*
 * XREFs of NtfsFspClose @ 0x1C011E0C0
 * Callers:
 *     <none>
 * Callees:
 *     NtfsFspCloseInternal @ 0x1C011E0E0 (NtfsFspCloseInternal.c)
 */

__int64 __fastcall NtfsFspClose(__int64 a1, __int64 a2, __int64 a3)
{
  LOBYTE(a3) = 1;
  LOBYTE(a2) = 1;
  return NtfsFspCloseInternal(a1, a2, a3, 0LL);
}
