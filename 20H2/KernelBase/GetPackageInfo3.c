/*
 * XREFs of GetPackageInfo3 @ 0x18000B6E0
 * Callers:
 *     GetPackageInfo2 @ 0x18010B250 (GetPackageInfo2.c)
 * Callees:
 *     ?SizeAsPackageInfo@_DEPENDENCY_GRAPH@DependencyMiniRepository@ARI@@QEBAJIAEAIPEBU_PACKAGE_MUTABLE_PATHS@23@W4PackagePathType@@I0@Z @ 0x18000B854 (-SizeAsPackageInfo@_DEPENDENCY_GRAPH@DependencyMiniRepository@ARI@@QEBAJIAEAIPEBU_PACKAGE_MUTABL.c)
 *     ?ConvertToPackageInfo@_DEPENDENCY_GRAPH@DependencyMiniRepository@ARI@@QEBAJIIIIPEBU_PACKAGE_MUTABLE_PATHS@23@W4PackagePathType@@IPEAEAEAI@Z @ 0x18000C5F0 (-ConvertToPackageInfo@_DEPENDENCY_GRAPH@DependencyMiniRepository@ARI@@QEBAJIIIIPEBU_PACKAGE_MUTA.c)
 *     ?DoesDynamicPackageGraphEntryFlagMatchFilter@ReservedForLocalUse@@YA_NI_N@Z @ 0x18000D124 (-DoesDynamicPackageGraphEntryFlagMatchFilter@ReservedForLocalUse@@YA_NI_N@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000FCD4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall GetPackageInfo3(
        __int64 a1,
        unsigned int a2,
        unsigned int a3,
        unsigned int *a4,
        __int64 a5,
        _DWORD *a6)
{
  __int64 v9; // r15
  __int64 v10; // r12
  unsigned int v11; // edx
  unsigned int v12; // r8d
  unsigned int *v13; // r9
  int v14; // eax
  unsigned int v15; // esi
  __int64 v16; // r8
  bool v17; // cl
  int v18; // eax
  unsigned int v19; // ebx
  int v21; // [rsp+20h] [rbp-68h]
  _DWORD v22[4]; // [rsp+50h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]
  unsigned int v24; // [rsp+A0h] [rbp+18h]

  if ( a3 > 5 )
  {
    if ( a3 - 16 < 2 )
      return 2147942450LL;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x2BA,
      (unsigned int)"onecore\\base\\appmodel\\runtime\\src\\processpackagegraph.cpp",
      (const char *)0x80070057LL,
      v21);
    return 2147942487LL;
  }
  if ( !a1 || !a4 || *a4 && !a5 || !a6 && a5 )
    return 2147942487LL;
  v9 = *(_QWORD *)(a1 + 88);
  v10 = *(_QWORD *)(a1 + 104);
  v11 = *(_DWORD *)(a1 + 16) >> 3;
  LOBYTE(v11) = (*(_DWORD *)(a1 + 16) & 8) != 0;
  if ( !ReservedForLocalUse::DoesDynamicPackageGraphEntryFlagMatchFilter((ReservedForLocalUse *)a2, v11, 0) )
  {
    *v13 = v12;
    return 0LL;
  }
  v22[0] = v12;
  v24 = v12;
  v14 = ARI::DependencyMiniRepository::_DEPENDENCY_GRAPH::SizeAsPackageInfo(v9, a2, v22, v10);
  v15 = v14;
  if ( v14 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x2A4,
      (unsigned int)"onecore\\base\\appmodel\\runtime\\src\\processpackagegraph.cpp",
      (const char *)(unsigned int)v14,
      a3);
    return v15;
  }
  else
  {
    v16 = v22[0];
    v17 = *a4 < v24;
    *a4 = v24;
    if ( a6 )
      *a6 = v16;
    if ( v17 )
    {
      return 2147942522LL;
    }
    else
    {
      v18 = ARI::DependencyMiniRepository::_DEPENDENCY_GRAPH::ConvertToPackageInfo(v9, a2, v16, (unsigned int)v16);
      v19 = v18;
      if ( v18 >= 0 )
        return 0LL;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x2AD,
        (unsigned int)"onecore\\base\\appmodel\\runtime\\src\\processpackagegraph.cpp",
        (const char *)(unsigned int)v18,
        0);
      return v19;
    }
  }
}
