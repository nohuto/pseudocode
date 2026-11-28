/*
 * XREFs of sub_18025EBD0 @ 0x18025EBD0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall sub_18025EBD0(__int64 a1, __int64 a2, IPropertyBag *a3)
{
  return PSPropertyBag_ReadGUID(a3, L"RemoveDeviceHandler", (GUID *)(a1 + 20));
}
