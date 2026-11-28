/*
 * XREFs of ?GetBannerHandlerClsid@CStorageProviderInfo@@UEAAJPEAU_GUID@@@Z @ 0x1800AAA20
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CStorageProviderInfo::GetBannerHandlerClsid(struct _GUID *this, struct _GUID *a2)
{
  __int64 result; // rax

  result = 0LL;
  *a2 = this[11];
  return result;
}
