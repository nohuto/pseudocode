/*
 * XREFs of GetProtocolProperty @ 0x1800CFA60
 * Callers:
 *     <none>
 * Callees:
 *     GetExtensionProperty @ 0x1800CD9B0 (GetExtensionProperty.c)
 */

__int64 __fastcall GetProtocolProperty(
        unsigned __int16 *a1,
        unsigned __int16 *a2,
        unsigned __int16 *a3,
        unsigned __int16 *a4,
        unsigned int a5,
        unsigned __int16 *a6)
{
  return GetExtensionProperty(a1, a2, L"windows.protocol", a3, a4, a5, a6);
}
