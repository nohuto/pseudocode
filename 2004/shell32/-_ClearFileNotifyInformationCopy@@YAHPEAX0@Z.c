/*
 * XREFs of ?_ClearFileNotifyInformationCopy@@YAHPEAX0@Z @ 0x180024A90
 * Callers:
 *     ?QueueDirectoryChangesAndCheckDeleting@FileSystemInterruptSource@@AEAA_NXZ @ 0x18027EA00 (-QueueDirectoryChangesAndCheckDeleting@FileSystemInterruptSource@@AEAA_NXZ.c)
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
