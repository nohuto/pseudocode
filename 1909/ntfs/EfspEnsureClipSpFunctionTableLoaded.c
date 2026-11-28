/*
 * XREFs of EfspEnsureClipSpFunctionTableLoaded @ 0x1C0261998
 * Callers:
 *     EfspClipSpDecryptFek @ 0x1C0261650 (EfspClipSpDecryptFek.c)
 *     EfspClipSpFree @ 0x1C02618A4 (EfspClipSpFree.c)
 *     EfspCreateFileLicenseHeaderAndKey @ 0x1C0261910 (EfspCreateFileLicenseHeaderAndKey.c)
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
