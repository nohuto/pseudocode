/*
 * XREFs of ?ConvertToPackageInfo@_DEPENDENCY_GRAPH_NODE@DependencyMiniRepository@ARI@@QEBAJAEAUPACKAGE_INFO@@AEAIAEAPEAE@Z @ 0x18000BDFC
 * Callers:
 *     ?ConvertToPackageInfo@_DEPENDENCY_GRAPH@DependencyMiniRepository@ARI@@QEBAJIIIPEAE@Z @ 0x18000BD04 (-ConvertToPackageInfo@_DEPENDENCY_GRAPH@DependencyMiniRepository@ARI@@QEBAJIIIPEAE@Z.c)
 * Callees:
 *     memcpy_0 @ 0x180094C47 (memcpy_0.c)
 */

__int64 __fastcall ARI::DependencyMiniRepository::_DEPENDENCY_GRAPH_NODE::ConvertToPackageInfo(
        ARI::DependencyMiniRepository::_DEPENDENCY_GRAPH_NODE *this,
        struct PACKAGE_INFO *a2,
        unsigned int *a3,
        PWSTR *a4)
{
  PWSTR v8; // rbx
  __int64 v9; // rdx

  *(_QWORD *)&a2->reserved = 0LL;
  if ( *((_WORD *)this + 2) )
  {
    v8 = *a4;
    a2->path = *a4;
    memcpy_0(v8, (char *)this + *((unsigned int *)this + 2) + 8, *((unsigned __int16 *)this + 2));
    v9 = *((unsigned __int16 *)this + 2);
    *a3 -= v9;
    *a4 = (PWSTR)((char *)v8 + v9);
  }
  else
  {
    a2->path = 0LL;
  }
  return ARI::DependencyMiniRepository::_PACKAGE_IDENTITY::ConvertToPackageInfo(
           (ARI::DependencyMiniRepository::_DEPENDENCY_GRAPH_NODE *)((char *)this + 8),
           a2,
           a3,
           (unsigned __int8 **)a4);
}
