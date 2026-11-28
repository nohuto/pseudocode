/*
 * XREFs of NtOfsCreateAttribute @ 0x1C0151DF0
 * Callers:
 *     NtfsInitializeRepairLog @ 0x1C002B844 (NtfsInitializeRepairLog.c)
 * Callees:
 *     NtOfsCreateAttributeEx @ 0x1C0155494 (NtOfsCreateAttributeEx.c)
 */

__int64 __fastcall NtOfsCreateAttribute(int a1, __int64 a2, __int64 a3, int a4, int a5, __int64 a6)
{
  return NtOfsCreateAttributeEx(a1, a4, a5, a6);
}
