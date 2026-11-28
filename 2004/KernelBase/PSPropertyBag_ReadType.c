/*
 * XREFs of PSPropertyBag_ReadType @ 0x18010FEB0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall PSPropertyBag_ReadType(IPropertyBag *propBag, LPCWSTR propName, VARIANT *var, VARTYPE type)
{
  *(_OWORD *)&var->vt = 0LL;
  var->pRecInfo = 0LL;
  return -2147024769;
}
