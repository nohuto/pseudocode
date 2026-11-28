/*
 * XREFs of ?GetSyncProviderId@CSyncStatusProviderInfo@@UEAAJPEAU_GUID@@@Z @ 0x1800DE5C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CSyncStatusProviderInfo::GetSyncProviderId(CSyncStatusProviderInfo *this, struct _GUID *a2)
{
  __int64 result; // rax

  result = 0LL;
  *a2 = *(struct _GUID *)((char *)this + 56);
  return result;
}
