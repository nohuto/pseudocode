/*
 * XREFs of IconCacheDestroy @ 0x1800900E8
 * Callers:
 *     ?FileIconInitInternal@@YAHW4FILE_ICON_INIT_FLAGS@@@Z @ 0x18008E9F0 (-FileIconInitInternal@@YAHW4FILE_ICON_INIT_FLAGS@@@Z.c)
 *     SHELL32_IconCacheDestroy @ 0x18008F120 (SHELL32_IconCacheDestroy.c)
 *     ?_ShellImageListTerm@@YAX_N@Z @ 0x18009009C (-_ShellImageListTerm@@YAX_N@Z.c)
 * Callees:
 *     ?Release@CIconCache@@UEAAKXZ @ 0x18005F100 (-Release@CIconCache@@UEAAKXZ.c)
 *     ?Detach@CIconCache@@QEAAXXZ @ 0x1801F782C (-Detach@CIconCache@@QEAAXXZ.c)
 */

__int64 IconCacheDestroy()
{
  __int64 result; // rax

  if ( g_pIconCache )
  {
    CIconCache::Detach(g_pIconCache);
    result = CIconCache::Release(g_pIconCache);
    g_pIconCache = 0LL;
  }
  return result;
}
