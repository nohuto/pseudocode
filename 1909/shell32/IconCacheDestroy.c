/*
 * XREFs of IconCacheDestroy @ 0x180033494
 * Callers:
 *     SHELL32_IconCacheDestroy @ 0x180032E40 (SHELL32_IconCacheDestroy.c)
 *     ?_ShellImageListTerm@@YAX_N@Z @ 0x18003343C (-_ShellImageListTerm@@YAX_N@Z.c)
 *     ?FileIconInitInternal@@YAHW4FILE_ICON_INIT_FLAGS@@@Z @ 0x18005F4C4 (-FileIconInitInternal@@YAHW4FILE_ICON_INIT_FLAGS@@@Z.c)
 * Callees:
 *     ?Detach@CIconCache@@QEAAXXZ @ 0x180245F14 (-Detach@CIconCache@@QEAAXXZ.c)
 *     ?Release@CIconCache@@UEAAKXZ @ 0x1802465C0 (-Release@CIconCache@@UEAAKXZ.c)
 */

unsigned int IconCacheDestroy()
{
  unsigned int result; // eax

  if ( g_pIconCache )
  {
    CIconCache::Detach(g_pIconCache);
    result = CIconCache::Release(g_pIconCache);
    g_pIconCache = 0LL;
  }
  return result;
}
