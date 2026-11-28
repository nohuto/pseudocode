/*
 * XREFs of PciPmeInterface_GetPmeControl @ 0x1C0002C80
 * Callers:
 *     <none>
 * Callees:
 *     PciDeviceSupportsNativeExpressPme @ 0x1C0002CA4 (PciDeviceSupportsNativeExpressPme.c)
 */

bool __fastcall PciPmeInterface_GetPmeControl(__int64 a1)
{
  bool result; // al
  bool *v2; // r8

  result = (unsigned __int8)PciDeviceSupportsNativeExpressPme(*(_QWORD *)(a1 + 64)) == 0;
  *v2 = result;
  return result;
}
