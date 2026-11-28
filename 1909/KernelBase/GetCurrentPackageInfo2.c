/*
 * XREFs of GetCurrentPackageInfo2 @ 0x180062B20
 * Callers:
 *     GetCurrentPackageInfo @ 0x180062AF0 (GetCurrentPackageInfo.c)
 * Callees:
 *     ?SizeAsPackageInfo@_DEPENDENCY_GRAPH@DependencyMiniRepository@ARI@@QEBAIIAEAIPEBU_PACKAGE_MUTABLE_PATHS@23@W4PackagePathType@@@Z @ 0x180062C64 (-SizeAsPackageInfo@_DEPENDENCY_GRAPH@DependencyMiniRepository@ARI@@QEBAIIAEAIPEBU_PACKAGE_MUTABL.c)
 *     ?ConvertToPackageInfo@_DEPENDENCY_GRAPH@DependencyMiniRepository@ARI@@QEBAJIIPEBU_PACKAGE_MUTABLE_PATHS@23@W4PackagePathType@@IPEAE@Z @ 0x180062D94 (-ConvertToPackageInfo@_DEPENDENCY_GRAPH@DependencyMiniRepository@ARI@@QEBAJIIPEBU_PACKAGE_MUTABL.c)
 */

__int64 __fastcall GetCurrentPackageInfo2(unsigned int a1, int a2, unsigned int *a3, __int64 a4, unsigned int *a5)
{
  unsigned int *v9; // rbx
  __int64 v10; // r15
  __int64 v11; // r12
  unsigned int v12; // eax
  unsigned int v13; // ecx
  unsigned int v14; // ebx
  __int64 v16; // r8
  int v17; // eax
  unsigned int v18; // [rsp+80h] [rbp+18h] BYREF

  if ( !a3 || *a3 && !a4 )
    return 87LL;
  v9 = a5;
  if ( !a5 )
  {
    if ( a4 )
      return 87LL;
  }
  RtlAcquireSRWLockShared(&ARI::Globals::packageInfoLock);
  if ( ARI::Globals::packageId )
  {
    v18 = 0;
    v10 = *((_QWORD *)ARI::Globals::ppg + 7);
    v11 = *((_QWORD *)ARI::Globals::ppg + 9);
    v12 = ARI::DependencyMiniRepository::_DEPENDENCY_GRAPH::SizeAsPackageInfo(v10, a1, &v18, v11, a2);
    v13 = *a3;
    *a3 = v12;
    if ( v13 >= v12 )
    {
      v16 = v18;
      if ( v9 )
      {
        *v9 = v18;
        v12 = *a3;
      }
      v17 = ARI::DependencyMiniRepository::_DEPENDENCY_GRAPH::ConvertToPackageInfo(v10, a1, v16, v11, a2, v12, a4);
      v14 = v17;
      if ( v17 < 0 )
      {
        if ( (v17 & 0x1FFF0000) == 0x70000 )
          v14 = (unsigned __int16)v17;
      }
      else
      {
        v14 = 0;
      }
    }
    else
    {
      if ( v9 )
        *v9 = v18;
      v14 = 122;
    }
  }
  else
  {
    v14 = 15700;
  }
  RtlReleaseSRWLockShared(&ARI::Globals::packageInfoLock);
  return v14;
}
