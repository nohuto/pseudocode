/*
 * XREFs of NtOfsCreateAttribute @ 0x1C014C9F4
 * Callers:
 *     NtfsInitializeRepairLog @ 0x1C0028550 (NtfsInitializeRepairLog.c)
 * Callees:
 *     NtOfsCreateAttributeEx @ 0x1C014C60C (NtOfsCreateAttributeEx.c)
 */

__int64 __fastcall NtOfsCreateAttribute(__int64 a1, __int64 a2, UNICODE_STRING *a3, int a4, int a5, __int16 **a6)
{
  return NtOfsCreateAttributeEx(a1, a2, a3, 0x80u, a4, a5, a6);
}
