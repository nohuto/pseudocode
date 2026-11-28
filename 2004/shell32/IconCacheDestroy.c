/*
 * XREFs of IconCacheDestroy @ 0x1800393FC
 * Callers:
 *     SHELL32_IconCacheDestroy @ 0x1800393F0 (SHELL32_IconCacheDestroy.c)
 *     ?FileIconInitInternal@@YAHW4FILE_ICON_INIT_FLAGS@@@Z @ 0x18003AD8C (-FileIconInitInternal@@YAHW4FILE_ICON_INIT_FLAGS@@@Z.c)
 *     ?_ShellImageListTerm@@YAX_N@Z @ 0x180267868 (-_ShellImageListTerm@@YAX_N@Z.c)
 * Callees:
 *     ?Detach@CIconCache@@QEAAXXZ @ 0x18026C610 (-Detach@CIconCache@@QEAAXXZ.c)
 *     ?Release@CIconCache@@UEAAKXZ @ 0x18026CC60 (-Release@CIconCache@@UEAAKXZ.c)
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
