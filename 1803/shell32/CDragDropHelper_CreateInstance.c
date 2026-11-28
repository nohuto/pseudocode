/*
 * XREFs of CDragDropHelper_CreateInstance @ 0x1801DFC60
 * Callers:
 *     <none>
 * Callees:
 *     ?_InitDragHelper@@YAHXZ @ 0x1801DEBC0 (-_InitDragHelper@@YAHXZ.c)
 */

HRESULT __fastcall CDragDropHelper_CreateInstance(__int64 a1, const IID *a2, void **a3)
{
  if ( (unsigned int)_InitDragHelper() )
    return QISearch(g_pdiDragImages, &stru_180505F90, a2, a3);
  else
    return -2147024882;
}
