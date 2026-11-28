/*
 * XREFs of ?SetNamespaceClsid@CStorageProviderInfo@@UEAAJAEBU_GUID@@@Z @ 0x1800D4E20
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CStorageProviderInfo::SetNamespaceClsid(struct _GUID *this, const struct _GUID *a2)
{
  __int64 result; // rax

  result = 0LL;
  this[16] = *a2;
  return result;
}
