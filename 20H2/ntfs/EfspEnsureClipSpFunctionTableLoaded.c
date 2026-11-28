/*
 * XREFs of EfspEnsureClipSpFunctionTableLoaded @ 0x1C028D6D4
 * Callers:
 *     EfspClipSpDecryptFek @ 0x1C028D3F8 (EfspClipSpDecryptFek.c)
 *     EfspClipSpFree @ 0x1C028D5DC (EfspClipSpFree.c)
 *     EfspCreateFileLicenseHeaderAndKey @ 0x1C028D648 (EfspCreateFileLicenseHeaderAndKey.c)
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
