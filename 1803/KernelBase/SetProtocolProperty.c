/*
 * XREFs of SetProtocolProperty @ 0x1800CFAA0
 * Callers:
 *     <none>
 * Callees:
 *     SetExtensionProperty @ 0x1800CDF20 (SetExtensionProperty.c)
 */

__int64 __fastcall SetProtocolProperty(
        unsigned __int16 *a1,
        unsigned __int16 *a2,
        unsigned __int16 *a3,
        unsigned __int16 *a4,
        unsigned __int16 *a5)
{
  return SetExtensionProperty(a1, a2, L"windows.protocol", a3, a4, a5);
}
