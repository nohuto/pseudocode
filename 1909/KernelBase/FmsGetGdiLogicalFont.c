/*
 * XREFs of FmsGetGdiLogicalFont @ 0x1801045E0
 * Callers:
 *     <none>
 * Callees:
 *     memset_0 @ 0x18009164F (memset_0.c)
 */

__int64 __fastcall FmsGetGdiLogicalFont(__int64 a1, __int64 a2, __int64 a3, void *a4, void *a5, _DWORD *a6)
{
  if ( a4 )
    memset_0(a4, 0, 0x15CuLL);
  if ( a5 )
    memset_0(a5, 0, 0x64uLL);
  if ( a6 )
    *a6 = 0;
  return 2147942527LL;
}
