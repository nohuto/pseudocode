/*
 * XREFs of sub_1802EEEF0 @ 0x1802EEEF0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall sub_1802EEEF0(__int64 a1, PWSTR *a2)
{
  return PSFormatForDisplayAlloc(
           (const PROPERTYKEY *const)(a1 + 12),
           (const PROPVARIANT *const)(a1 + 72),
           *(PROPDESC_FORMAT_FLAGS *)(a1 + 32),
           a2);
}
