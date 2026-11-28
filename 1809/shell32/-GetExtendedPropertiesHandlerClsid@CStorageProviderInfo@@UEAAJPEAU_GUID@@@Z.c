/*
 * XREFs of ?GetExtendedPropertiesHandlerClsid@CStorageProviderInfo@@UEAAJPEAU_GUID@@@Z @ 0x1800D4CE0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CStorageProviderInfo::GetExtendedPropertiesHandlerClsid(struct _GUID *this, struct _GUID *a2)
{
  __int64 result; // rax

  result = 0LL;
  *a2 = this[14];
  return result;
}
