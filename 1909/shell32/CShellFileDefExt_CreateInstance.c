/*
 * XREFs of CShellFileDefExt_CreateInstance @ 0x180089C80
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CShellFileDefExt_CreateInstance(__int64 a1, IID *a2, void **a3)
{
  return CRegistryVerbsContextMenu_CreateInstance(FileSystem_AddPages, a2, a3);
}
