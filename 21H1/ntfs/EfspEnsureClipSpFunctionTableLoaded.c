/*
 * XREFs of EfspEnsureClipSpFunctionTableLoaded @ 0x1C028DC34
 * Callers:
 *     EfspClipSpDecryptFek @ 0x1C028D958 (EfspClipSpDecryptFek.c)
 *     EfspClipSpFree @ 0x1C028DB3C (EfspClipSpFree.c)
 *     EfspCreateFileLicenseHeaderAndKey @ 0x1C028DBA8 (EfspCreateFileLicenseHeaderAndKey.c)
 * Callees:
 *     <none>
 */

__int64 EfspEnsureClipSpFunctionTableLoaded()
{
  __int64 result; // rax

  result = 0LL;
  if ( !g_kernelCallbacks )
    return ClipSpInitialize(0LL, &g_kernelCallbacks);
  return result;
}
