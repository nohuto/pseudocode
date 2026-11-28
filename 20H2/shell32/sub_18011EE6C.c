/*
 * XREFs of sub_18011EE6C @ 0x18011EE6C
 * Callers:
 *     SHOpenFolderAndSelectItems @ 0x18022E1A0 (SHOpenFolderAndSelectItems.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18011EE6C(__int64 a1)
{
  DWORD CurrentThreadId; // eax
  __int64 v3; // rcx

  CurrentThreadId = GetCurrentThreadId();
  return sub_18011EE98(v3, CurrentThreadId, a1);
}
