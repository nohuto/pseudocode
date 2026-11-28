/*
 * XREFs of GetPackageInfo2 @ 0x180062050
 * Callers:
 *     GetPackageInfo @ 0x180062020 (GetPackageInfo.c)
 * Callees:
 *     ?SizeAsPackageInfo@_DEPENDENCY_GRAPH@DependencyMiniRepository@ARI@@QEBAIIAEAIPEBU_PACKAGE_MUTABLE_PATHS@23@W4PackagePathType@@@Z @ 0x1800624A4 (-SizeAsPackageInfo@_DEPENDENCY_GRAPH@DependencyMiniRepository@ARI@@QEBAIIAEAIPEBU_PACKAGE_MUTABL.c)
 *     ?ConvertToPackageInfo@_DEPENDENCY_GRAPH@DependencyMiniRepository@ARI@@QEBAJIIPEBU_PACKAGE_MUTABLE_PATHS@23@W4PackagePathType@@IPEAE@Z @ 0x1800625D4 (-ConvertToPackageInfo@_DEPENDENCY_GRAPH@DependencyMiniRepository@ARI@@QEBAJIIPEBU_PACKAGE_MUTABL.c)
 */

__int64 __fastcall GetPackageInfo2(__int64 a1, __int64 a2, int a3, unsigned int *a4, __int64 a5, unsigned int *a6)
{
  unsigned int v8; // r15d
  unsigned int v9; // ebp
  __int64 v10; // rsi
  unsigned int *v11; // rbx
  __int64 v12; // r13
  __int64 v13; // r12
  unsigned int v14; // eax
  __int64 v15; // r8
  __int64 result; // rax
  unsigned int v17; // [rsp+70h] [rbp+8h] BYREF

  v8 = a2;
  if ( !a1 )
    return 87LL;
  if ( !a4 )
    return 87LL;
  v9 = *a4;
  v10 = a5;
  if ( *a4 )
  {
    if ( !a5 )
      return 87LL;
  }
  v11 = a6;
  if ( !a6 )
  {
    if ( a5 )
      return 87LL;
  }
  v12 = *(_QWORD *)(a1 + 72);
  v13 = *(_QWORD *)(a1 + 56);
  v17 = 0;
  v14 = ARI::DependencyMiniRepository::_DEPENDENCY_GRAPH::SizeAsPackageInfo(v13, a2, &v17, v12, a3);
  *a4 = v14;
  if ( v9 < v14 )
  {
    if ( v11 )
      *v11 = v17;
    return 122LL;
  }
  else
  {
    v15 = v17;
    if ( v11 )
    {
      *v11 = v17;
      v14 = *a4;
    }
    result = ARI::DependencyMiniRepository::_DEPENDENCY_GRAPH::ConvertToPackageInfo(v13, v8, v15, v12, a3, v14, v10);
    if ( (int)result < 0 )
    {
      if ( (result & 0x1FFF0000) == 0x70000 )
        return (unsigned __int16)result;
    }
    else
    {
      return 0LL;
    }
  }
  return result;
}
