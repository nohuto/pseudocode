/*
 * XREFs of ?SetExtendedPropertiesHandlerClsid@CStorageProviderInfo@@UEAAJAEBU_GUID@@@Z @ 0x1800D07B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CStorageProviderInfo::SetExtendedPropertiesHandlerClsid(struct _GUID *this, const struct _GUID *a2)
{
  __int64 result; // rax

  result = 0LL;
  this[14] = *a2;
  return result;
}
