/*
 * XREFs of LocalFree_0 @ 0x180239E7B
 * Callers:
 *     ?Reset@ShStrW@@QEAAXXZ @ 0x1801C91AC (-Reset@ShStrW@@QEAAXXZ.c)
 *     ?SetLastVisitedFolder@@YAJPEBG0PEAUIShellItem@@@Z @ 0x1801C9AF8 (-SetLastVisitedFolder@@YAJPEBG0PEAUIShellItem@@@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
HLOCAL __stdcall LocalFree_0(HLOCAL hMem)
{
  return LocalFree(hMem);
}
