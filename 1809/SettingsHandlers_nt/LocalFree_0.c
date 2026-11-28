/*
 * XREFs of LocalFree_0 @ 0x180019E57
 * Callers:
 *     ?Reset@ShStrW@@QEAAXXZ @ 0x180209E04 (-Reset@ShStrW@@QEAAXXZ.c)
 *     ?SetLastVisitedFolder@@YAJPEBG0PEAUIShellItem@@@Z @ 0x18020AD3C (-SetLastVisitedFolder@@YAJPEBG0PEAUIShellItem@@@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
HLOCAL __stdcall LocalFree_0(HLOCAL hMem)
{
  return LocalFree(hMem);
}
