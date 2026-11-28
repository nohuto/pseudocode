/*
 * XREFs of _anonymous_namespace_::CleanupContextForChildProcess @ 0x1800CFB34
 * Callers:
 *     ?LoadContextForChildProcess@CreateProcessExtensions@ARI@@YAJPEAXPEAU_APPX_PROCESS_CONTEXT@@@Z @ 0x1800235D8 (-LoadContextForChildProcess@CreateProcessExtensions@ARI@@YAJPEAXPEAU_APPX_PROCESS_CONTEXT@@@Z.c)
 * Callees:
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x180023E34 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     _anonymous_namespace_::CleanupContextForChildProcess_0 @ 0x1800CFB78 (_anonymous_namespace_--CleanupContextForChildProcess_0.c)
 */

void __fastcall anonymous_namespace_::CleanupContextForChildProcess(ARI *this, __int64 a2, __int64 a3, void *a4)
{
  void *v7; // rdx

  Common::GlobalHeap::Free(a4);
  anonymous_namespace_::CleanupContextForChildProcess_0(a2, a3);
  ARI::Free(this, v7);
}
