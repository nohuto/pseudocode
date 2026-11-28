/*
 * XREFs of ?ConvertToPackageInfo@_DEPENDENCY_GRAPH@DependencyMiniRepository@ARI@@QEBAJIIPEBU_PACKAGE_MUTABLE_PATHS@23@W4PackagePathType@@IPEAE@Z @ 0x180062D94
 * Callers:
 *     GetPackageInfo2 @ 0x180062810 (GetPackageInfo2.c)
 *     GetCurrentPackageInfo2 @ 0x180062B20 (GetCurrentPackageInfo2.c)
 * Callees:
 *     ?ConvertToPackageInfo@_DEPENDENCY_GRAPH_NODE@DependencyMiniRepository@ARI@@QEBAJPEBU_PACKAGE_MUTABLE_PATH@23@W4PackagePathType@@AEAUPACKAGE_INFO@@AEAIAEAPEAE@Z @ 0x180062F08 (-ConvertToPackageInfo@_DEPENDENCY_GRAPH_NODE@DependencyMiniRepository@ARI@@QEBAJPEBU_PACKAGE_MUT.c)
 */

__int64 __fastcall ARI::DependencyMiniRepository::_DEPENDENCY_GRAPH::ConvertToPackageInfo(
        __int64 a1,
        int a2,
        unsigned int a3,
        __int64 a4,
        unsigned int a5,
        unsigned int a6,
        __int64 a7)
{
  __int64 v7; // rdi
  unsigned int v8; // r14d
  unsigned int v9; // r10d
  unsigned int v13; // ebp
  _DWORD *v14; // r15
  _DWORD *v15; // rbx
  int v16; // ecx
  int v17; // eax
  __int64 result; // rax

  v7 = a7;
  v8 = 0;
  v9 = 80 * a3;
  if ( 80 * a3 > a6 )
    return 2147942522LL;
  a6 -= v9;
  v13 = 0;
  a7 += v9;
  v14 = (_DWORD *)(a1 + 16);
  if ( a3 )
  {
    v15 = (_DWORD *)((a4 + 16) & -(__int64)(a4 != 0));
    do
    {
      if ( v13 >= *(_DWORD *)(a1 + 12) )
        break;
      v16 = a2 & 0x600F0;
      if ( (a2 & 0x600F0) == 0 )
        v16 = 48;
      if ( (v14[3] & 0x4000F) != 0 )
      {
        switch ( v14[3] & 0x4000F )
        {
          case 1:
            v17 = 32;
            break;
          case 2:
            v17 = 64;
            break;
          case 4:
            v17 = 128;
            break;
          case 8:
            v17 = 0x20000;
            break;
          case 262144:
            v17 = 0x40000;
            break;
          case 262152:
            v17 = 393216;
            break;
          default:
            v17 = 0;
            break;
        }
      }
      else
      {
        v17 = 16;
      }
      if ( (v17 & v16) != 0 )
      {
        result = ARI::DependencyMiniRepository::_DEPENDENCY_GRAPH_NODE::ConvertToPackageInfo(v14, v15, a5, v7, &a6, &a7);
        if ( (int)result < 0 )
          return result;
        v7 += 80LL;
        ++v8;
      }
      v14 = (_DWORD *)((char *)v14 + *v14 + ((*v14 & 3) != 0 ? 4 - (*v14 & 3u) : 0));
      if ( v15 )
        v15 = (_DWORD *)((char *)v15 + *v15 + ((*v15 & 3) != 0 ? 4 - (*v15 & 3u) : 0));
      ++v13;
    }
    while ( v8 < a3 );
  }
  return 0LL;
}
