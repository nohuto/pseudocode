/*
 * XREFs of GetPackageInfo3 @ 0x18005FA60
 * Callers:
 *     GetPackageInfo2 @ 0x1800E8AC0 (GetPackageInfo2.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180041F40 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SizeAsPackageInfo@_DEPENDENCY_GRAPH@DependencyMiniRepository@ARI@@QEBAJIAEAIPEBU_PACKAGE_MUTABLE_PATHS@23@W4PackagePathType@@I0@Z @ 0x18005FBD4 (-SizeAsPackageInfo@_DEPENDENCY_GRAPH@DependencyMiniRepository@ARI@@QEBAJIAEAIPEBU_PACKAGE_MUTABL.c)
 *     ?ConvertToPackageInfo@_DEPENDENCY_GRAPH@DependencyMiniRepository@ARI@@QEBAJIIIIPEBU_PACKAGE_MUTABLE_PATHS@23@W4PackagePathType@@IPEAEAEAI@Z @ 0x18005FE80 (-ConvertToPackageInfo@_DEPENDENCY_GRAPH@DependencyMiniRepository@ARI@@QEBAJIIIIPEBU_PACKAGE_MUTA.c)
 *     ?DoesDynamicPackageGraphEntryFlagMatchFilter@ReservedForLocalUse@@YA_NI_N@Z @ 0x1800609B4 (-DoesDynamicPackageGraphEntryFlagMatchFilter@ReservedForLocalUse@@YA_NI_N@Z.c)
 */

__int64 __fastcall GetPackageInfo3(
        __int64 a1,
        unsigned int a2,
        unsigned int a3,
        unsigned int *a4,
        __int64 a5,
        _DWORD *a6)
{
  __int64 v9; // rbp
  _DWORD *v10; // rdi
  __int64 v11; // r15
  __int64 v12; // r12
  unsigned int v13; // edx
  unsigned int v14; // r8d
  unsigned int *v15; // r9
  int v16; // eax
  unsigned int v17; // esi
  __int64 v18; // r8
  bool v19; // cl
  int v20; // eax
  unsigned int v21; // ebx
  _DWORD v23[4]; // [rsp+50h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]
  unsigned int v25; // [rsp+A0h] [rbp+18h] BYREF

  if ( a3 > 5 )
  {
    if ( a3 - 16 < 2 )
      return 2147942450LL;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x2BA,
      (__int64)"onecore\\base\\appmodel\\runtime\\src\\processpackagegraph.cpp",
      (const char *)0x80070057LL);
    return 2147942487LL;
  }
  if ( !a1 )
    return 2147942487LL;
  if ( !a4 )
    return 2147942487LL;
  v9 = a5;
  if ( *a4 )
  {
    if ( !a5 )
      return 2147942487LL;
  }
  v10 = a6;
  if ( !a6 )
  {
    if ( a5 )
      return 2147942487LL;
  }
  v11 = *(_QWORD *)(a1 + 88);
  v12 = *(_QWORD *)(a1 + 104);
  v13 = *(_DWORD *)(a1 + 16) >> 3;
  LOBYTE(v13) = (*(_DWORD *)(a1 + 16) & 8) != 0;
  if ( !ReservedForLocalUse::DoesDynamicPackageGraphEntryFlagMatchFilter((ReservedForLocalUse *)a2, v13, 0) )
  {
    *v15 = v14;
    return 0LL;
  }
  v23[0] = v14;
  v25 = v14;
  v16 = ARI::DependencyMiniRepository::_DEPENDENCY_GRAPH::SizeAsPackageInfo(v11, a2, v23, v12, a3, v14, &v25);
  v17 = v16;
  if ( v16 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x2A4,
      (__int64)"onecore\\base\\appmodel\\runtime\\src\\processpackagegraph.cpp",
      (const char *)(unsigned int)v16);
    return v17;
  }
  else
  {
    v18 = v23[0];
    v19 = *a4 < v25;
    *a4 = v25;
    if ( v10 )
      *v10 = v18;
    if ( v19 )
    {
      return 2147942522LL;
    }
    else
    {
      v25 = 0;
      v20 = ARI::DependencyMiniRepository::_DEPENDENCY_GRAPH::ConvertToPackageInfo(
              v11,
              a2,
              v18,
              (unsigned int)v18,
              0,
              v12,
              a3,
              *a4,
              v9,
              &v25);
      v21 = v20;
      if ( v20 >= 0 )
        return 0LL;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x2AD,
        (__int64)"onecore\\base\\appmodel\\runtime\\src\\processpackagegraph.cpp",
        (const char *)(unsigned int)v20);
      return v21;
    }
  }
}
