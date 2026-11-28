/*
 * XREFs of ?_ClearFileNotifyInformationCopy@@YAHPEAX0@Z @ 0x1800234E0
 * Callers:
 *     ?QueueDirectoryChangesAndCheckDeleting@FileSystemInterruptSource@@AEAA_NXZ @ 0x18014CB60 (-QueueDirectoryChangesAndCheckDeleting@FileSystemInterruptSource@@AEAA_NXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall _ClearFileNotifyInformationCopy(LPVOID *p, void *pData)
{
  void *v3; // rcx

  if ( p )
  {
    CoTaskMemFree(p[2]);
    v3 = p[1];
    p[2] = 0LL;
    CoTaskMemFree(v3);
    p[1] = 0LL;
  }
  return 1LL;
}
