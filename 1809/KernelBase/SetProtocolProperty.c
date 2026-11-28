/*
 * XREFs of SetProtocolProperty @ 0x1800E2920
 * Callers:
 *     <none>
 * Callees:
 *     SetExtensionProperty @ 0x1800E16D0 (SetExtensionProperty.c)
 */

__int64 __fastcall SetProtocolProperty(
        WCHAR *a1,
        const WCHAR *a2,
        const unsigned __int16 *a3,
        unsigned __int16 *a4,
        unsigned __int16 *a5)
{
  return SetExtensionProperty(a1, a2, L"windows.protocol", a3, a4, a5);
}
