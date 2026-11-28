/*
 * XREFs of EfspEnsureClipSpFunctionTableLoaded @ 0x1C022C010
 * Callers:
 *     EfspClipSpDecryptFek @ 0x1C022BCD8 (EfspClipSpDecryptFek.c)
 *     EfspClipSpFree @ 0x1C022BF24 (EfspClipSpFree.c)
 *     EfspCreateFileLicenseHeaderAndKey @ 0x1C022BF88 (EfspCreateFileLicenseHeaderAndKey.c)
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
