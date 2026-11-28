/*
 * XREFs of ?GetNode@_DEPENDENCY_GRAPH@DependencyMiniRepository@ARI@@QEBAPEBU_DEPENDENCY_GRAPH_NODE@23@I@Z @ 0x1800CC1BC
 * Callers:
 *     ?IsPackageInGraph@_DEPENDENCY_GRAPH@DependencyMiniRepository@ARI@@QEBA_NPEBG@Z @ 0x1800CC1F0 (-IsPackageInGraph@_DEPENDENCY_GRAPH@DependencyMiniRepository@ARI@@QEBA_NPEBG@Z.c)
 *     GetCurrentPackageContext @ 0x1800CEF40 (GetCurrentPackageContext.c)
 *     GetPackageContext @ 0x1800CF110 (GetPackageContext.c)
 * Callees:
 *     <none>
 */

const struct ARI::DependencyMiniRepository::_DEPENDENCY_GRAPH_NODE *__fastcall ARI::DependencyMiniRepository::_DEPENDENCY_GRAPH::GetNode(
        ARI::DependencyMiniRepository::_DEPENDENCY_GRAPH *this,
        unsigned int a2)
{
  const struct ARI::DependencyMiniRepository::_DEPENDENCY_GRAPH_NODE *result; // rax
  __int64 v3; // r8

  if ( a2 >= *((_DWORD *)this + 3) )
    return 0LL;
  result = (ARI::DependencyMiniRepository::_DEPENDENCY_GRAPH *)((char *)this + 16);
  if ( a2 )
  {
    v3 = a2;
    do
    {
      result = (const struct ARI::DependencyMiniRepository::_DEPENDENCY_GRAPH_NODE *)((char *)result
                                                                                    + *(_DWORD *)result
                                                                                    + ((*(_DWORD *)result & 3) != 0
                                                                                     ? 4 - (*(_DWORD *)result & 3u)
                                                                                     : 0));
      --v3;
    }
    while ( v3 );
  }
  return result;
}
