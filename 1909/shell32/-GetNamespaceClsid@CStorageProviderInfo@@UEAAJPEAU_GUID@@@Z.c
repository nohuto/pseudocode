/*
 * XREFs of ?GetNamespaceClsid@CStorageProviderInfo@@UEAAJPEAU_GUID@@@Z @ 0x1800D0730
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CStorageProviderInfo::GetNamespaceClsid(struct _GUID *this, struct _GUID *a2)
{
  __int64 result; // rax

  result = 0LL;
  *a2 = this[16];
  return result;
}
