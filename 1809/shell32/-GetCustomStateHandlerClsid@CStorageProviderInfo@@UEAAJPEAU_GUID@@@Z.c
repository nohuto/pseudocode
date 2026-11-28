/*
 * XREFs of ?GetCustomStateHandlerClsid@CStorageProviderInfo@@UEAAJPEAU_GUID@@@Z @ 0x1800D4CC0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CStorageProviderInfo::GetCustomStateHandlerClsid(struct _GUID *this, struct _GUID *a2)
{
  __int64 result; // rax

  result = 0LL;
  *a2 = this[12];
  return result;
}
