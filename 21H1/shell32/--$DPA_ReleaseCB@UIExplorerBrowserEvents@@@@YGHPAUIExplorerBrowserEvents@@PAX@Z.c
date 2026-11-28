/*
 * XREFs of ??$DPA_ReleaseCB@UIExplorerBrowserEvents@@@@YGHPAUIExplorerBrowserEvents@@PAX@Z @ 0x698F9CC0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __stdcall DPA_ReleaseCB<IExplorerBrowserEvents>(void *p, void *pData)
{
  if ( p )
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)p + 8))(*(_DWORD *)(*(_DWORD *)p + 8), p);
  return 1;
}
