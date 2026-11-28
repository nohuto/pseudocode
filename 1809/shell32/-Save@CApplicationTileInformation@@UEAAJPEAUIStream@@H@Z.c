/*
 * XREFs of ?Save@CApplicationTileInformation@@UEAAJPEAUIStream@@H@Z @ 0x1803E1760
 * Callers:
 *     <none>
 * Callees:
 *     ?_EnsureValidDefaultProperties@CApplicationTileInformation@@AEAAJAEAVCPropertyStoreHelper@@@Z @ 0x1803E2428 (-_EnsureValidDefaultProperties@CApplicationTileInformation@@AEAAJAEAVCPropertyStoreHelper@@@Z.c)
 *     ?_SerializeAppInfo@CApplicationTileInformation@@AEAAJPEAUIStream@@W4SERIALIZE_INFO_TYPE@1@@Z @ 0x1803E2BCC (-_SerializeAppInfo@CApplicationTileInformation@@AEAAJPEAUIStream@@W4SERIALIZE_INFO_TYPE@1@@Z.c)
 */

__int64 __fastcall CApplicationTileInformation::Save(CApplicationTileInformation *this, struct IStream *a2)
{
  __int64 result; // rax

  result = CApplicationTileInformation::_EnsureValidDefaultProperties(
             this,
             (CApplicationTileInformation *)((char *)this + 48));
  if ( (int)result >= 0 )
    return CApplicationTileInformation::_SerializeAppInfo((char *)this - 32, a2);
  return result;
}
