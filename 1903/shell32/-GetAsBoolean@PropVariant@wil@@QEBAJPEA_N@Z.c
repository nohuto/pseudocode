/*
 * XREFs of ?GetAsBoolean@PropVariant@wil@@QEBAJPEA_N@Z @ 0x18007F004
 * Callers:
 *     ??$GetAsBoolWithDefault@U_tagpropertykey@@@?$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEBAJU_tagpropertykey@@_NPEA_N@Z @ 0x18007EECC (--$GetAsBoolWithDefault@U_tagpropertykey@@@-$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEBA.c)
 *     ??$GetAsBoolWithDefault@PEBG@?$PropertyStoreHelperBase@UINamedPropertyStore@@@wil@@QEBAJPEBG_NPEA_N@Z @ 0x18041C9A4 (--$GetAsBoolWithDefault@PEBG@-$PropertyStoreHelperBase@UINamedPropertyStore@@@wil@@QEBAJPEBG_NPE.c)
 *     ?IsPlaceholderPin@TaskbarPinHelper@@YA_NPEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x18044FC98 (-IsPlaceholderPin@TaskbarPinHelper@@YA_NPEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 */

HRESULT __fastcall wil::PropVariant::GetAsBoolean(const PROPVARIANT *this, bool *a2)
{
  HRESULT result; // eax
  BOOL pfRet; // [rsp+20h] [rbp-18h] BYREF

  *a2 = 0;
  pfRet = 0;
  if ( !this->vt )
    return -2147023728;
  result = PropVariantToBoolean(this, &pfRet);
  if ( result >= 0 )
    *a2 = pfRet;
  return result;
}
