/*
 * XREFs of ?ConvertToPackageInfo@_DEPENDENCY_GRAPH_NODE@DependencyMiniRepository@ARI@@QEBAJPEBU_PACKAGE_MUTABLE_PATH@23@W4PackagePathType@@AEAUPACKAGE_INFO@@AEAIAEAPEAE@Z @ 0x180062748
 * Callers:
 *     ?ConvertToPackageInfo@_DEPENDENCY_GRAPH@DependencyMiniRepository@ARI@@QEBAJIIPEBU_PACKAGE_MUTABLE_PATHS@23@W4PackagePathType@@IPEAE@Z @ 0x1800625D4 (-ConvertToPackageInfo@_DEPENDENCY_GRAPH@DependencyMiniRepository@ARI@@QEBAJIIPEBU_PACKAGE_MUTABL.c)
 * Callees:
 *     ?ConvertToPackageInfo@_PACKAGE_IDENTITY@DependencyMiniRepository@ARI@@QEBAJAEAUPACKAGE_INFO@@AEAIAEAPEAE@Z @ 0x180062824 (-ConvertToPackageInfo@_PACKAGE_IDENTITY@DependencyMiniRepository@ARI@@QEBAJAEAUPACKAGE_INFO@@AEA.c)
 *     memcpy_0 @ 0x180090E67 (memcpy_0.c)
 */

__int64 __fastcall ARI::DependencyMiniRepository::_DEPENDENCY_GRAPH_NODE::ConvertToPackageInfo(
        __int64 a1,
        _DWORD *a2,
        int a3,
        struct PACKAGE_INFO *a4,
        unsigned int *a5,
        unsigned __int8 **a6)
{
  unsigned int v8; // edi
  char v9; // cl
  bool v10; // zf
  unsigned __int8 *v11; // r13
  unsigned int v12; // r15d
  unsigned __int8 *v13; // rcx
  __int64 v14; // rcx
  unsigned int v15; // r15d
  unsigned __int8 *v16; // rax

  *(_QWORD *)&a4->reserved = 0LL;
  if ( a2 )
    v8 = *a2 - 4;
  else
    v8 = 0;
  v9 = 1;
  if ( a3 != 1 )
  {
    if ( !a3 || !v8 )
    {
      v9 = 0;
      if ( !*(_WORD *)(a1 + 4) )
      {
        a4->path = 0LL;
        return ARI::DependencyMiniRepository::_PACKAGE_IDENTITY::ConvertToPackageInfo(
                 (ARI::DependencyMiniRepository::_PACKAGE_IDENTITY *)(a1 + 8),
                 a4,
                 a5,
                 a6);
      }
    }
LABEL_6:
    v10 = v9 == 0;
    a4->path = (PWSTR)*a6;
    v11 = *a6;
    v12 = *a5;
    v13 = *a6;
    if ( v10 )
    {
      memcpy_0(v13, (const void *)(*(unsigned int *)(a1 + 8) + a1 + 8), *(unsigned __int16 *)(a1 + 4));
      v14 = *(unsigned __int16 *)(a1 + 4);
      v15 = v12 - v14;
      v16 = &v11[v14];
    }
    else
    {
      memcpy_0(v13, a2 + 1, v8);
      v16 = &v11[v8];
      v15 = v12 - v8;
    }
    *a5 = v15;
    *a6 = v16;
    return ARI::DependencyMiniRepository::_PACKAGE_IDENTITY::ConvertToPackageInfo(
             (ARI::DependencyMiniRepository::_PACKAGE_IDENTITY *)(a1 + 8),
             a4,
             a5,
             a6);
  }
  if ( v8 )
    goto LABEL_6;
  return 15707LL;
}
