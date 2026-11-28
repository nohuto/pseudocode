/*
 * XREFs of ?DefaultFindCloseCallback@DirectoryTreeWalker@Common@@CAJPEAX0@Z @ 0x1800D2C60
 * Callers:
 *     <none>
 * Callees:
 *     FindClose @ 0x18001CA00 (FindClose.c)
 */

__int64 __fastcall Common::DirectoryTreeWalker::DefaultFindCloseCallback(void *a1, void *a2)
{
  FindClose(a2);
  return 0LL;
}
