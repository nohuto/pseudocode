/*
 * XREFs of EfspEnsureClipSpFunctionTableLoaded @ 0x1C0261FD8
 * Callers:
 *     EfspClipSpDecryptFek @ 0x1C0261C90 (EfspClipSpDecryptFek.c)
 *     EfspClipSpFree @ 0x1C0261EE4 (EfspClipSpFree.c)
 *     EfspCreateFileLicenseHeaderAndKey @ 0x1C0261F50 (EfspCreateFileLicenseHeaderAndKey.c)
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
