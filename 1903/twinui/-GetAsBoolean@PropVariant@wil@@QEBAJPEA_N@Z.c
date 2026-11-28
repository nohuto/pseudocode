/*
 * XREFs of ?GetAsBoolean@PropVariant@wil@@QEBAJPEA_N@Z @ 0x1803361C0
 * Callers:
 *     ??$GetAsBoolWithDefault@PEBG@?$PropertyStoreHelperBase@UINamedPropertyStore@@@wil@@QEBAJPEBG_NPEA_N@Z @ 0x180334994 (--$GetAsBoolWithDefault@PEBG@-$PropertyStoreHelperBase@UINamedPropertyStore@@@wil@@QEBAJPEBG_NPE.c)
 *     ??$GetAsBoolWithDefault@U_tagpropertykey@@@?$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEBAJU_tagpropertykey@@_NPEA_N@Z @ 0x180334A18 (--$GetAsBoolWithDefault@U_tagpropertykey@@@-$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEBA.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall wil::PropVariant::GetAsBoolean(wil::PropVariant *this, bool *value)
{
  HRESULT result; // eax
  int boolValue; // [rsp+30h] [rbp+8h] BYREF

  *value = 0;
  boolValue = 0;
  if ( !this->vt )
    return -2147023728;
  result = PropVariantToBoolean(this, &boolValue);
  if ( result >= 0 )
    *value = boolValue != 0;
  return result;
}
