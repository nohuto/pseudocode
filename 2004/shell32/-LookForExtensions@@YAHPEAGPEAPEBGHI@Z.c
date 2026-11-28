/*
 * XREFs of ?LookForExtensions@@YAHPEAGPEAPEBGHI@Z @ 0x180100174
 * Callers:
 *     PathResolve @ 0x1800FFFF0 (PathResolve.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall LookForExtensions(unsigned __int16 *a1, const unsigned __int16 **a2, int a3, unsigned int a4)
{
  if ( *PathFindExtensionW(a1) )
    return 0LL;
  if ( a3 )
    return PathFindOnPathExW(a1, a2, a4);
  return PathFileExistsDefExtW(a1, a4);
}
