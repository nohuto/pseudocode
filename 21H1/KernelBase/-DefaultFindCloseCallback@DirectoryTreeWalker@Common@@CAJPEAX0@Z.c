/*
 * XREFs of ?DefaultFindCloseCallback@DirectoryTreeWalker@Common@@CAJPEAX0@Z @ 0x1800EF290
 * Callers:
 *     <none>
 * Callees:
 *     FindClose @ 0x1800175B0 (FindClose.c)
 */

__int64 __fastcall Common::DirectoryTreeWalker::DefaultFindCloseCallback(void *a1, void *a2)
{
  FindClose(a2);
  return 0LL;
}
