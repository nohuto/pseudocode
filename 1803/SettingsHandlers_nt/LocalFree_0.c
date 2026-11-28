/*
 * XREFs of LocalFree_0 @ 0x18001973F
 * Callers:
 *     ?Reset@ShStrW@@QEAAXXZ @ 0x180208BF8 (-Reset@ShStrW@@QEAAXXZ.c)
 *     ?SetLastVisitedFolder@@YAJPEBG0PEAUIShellItem@@@Z @ 0x180209A18 (-SetLastVisitedFolder@@YAJPEBG0PEAUIShellItem@@@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
HLOCAL __stdcall LocalFree_0(HLOCAL hMem)
{
  return LocalFree(hMem);
}
