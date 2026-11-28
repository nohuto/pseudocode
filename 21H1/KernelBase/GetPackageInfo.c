/*
 * XREFs of GetPackageInfo @ 0x18005F330
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180041B30 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SizeAsPackageInfo@_DEPENDENCY_GRAPH@DependencyMiniRepository@ARI@@QEBAJIAEAIPEBU_PACKAGE_MUTABLE_PATHS@23@W4PackagePathType@@I0@Z @ 0x18005F614 (-SizeAsPackageInfo@_DEPENDENCY_GRAPH@DependencyMiniRepository@ARI@@QEBAJIAEAIPEBU_PACKAGE_MUTABL.c)
 *     ?ConvertToPackageInfo@_DEPENDENCY_GRAPH@DependencyMiniRepository@ARI@@QEBAJIIIIPEBU_PACKAGE_MUTABLE_PATHS@23@W4PackagePathType@@IPEAEAEAI@Z @ 0x18005F8C0 (-ConvertToPackageInfo@_DEPENDENCY_GRAPH@DependencyMiniRepository@ARI@@QEBAJIIIIPEBU_PACKAGE_MUTA.c)
 *     ?DoesDynamicPackageGraphEntryFlagMatchFilter@ReservedForLocalUse@@YA_NI_N@Z @ 0x1800603F4 (-DoesDynamicPackageGraphEntryFlagMatchFilter@ReservedForLocalUse@@YA_NI_N@Z.c)
 */

LONG __stdcall GetPackageInfo(
        PACKAGE_INFO_REFERENCE packageInfoReference,
        const UINT32 flags,
        UINT32 *bufferLength,
        BYTE *buffer,
        UINT32 *count)
{
  void *reserved; // r15
  void *v9; // r12
  unsigned int v10; // edx
  _DWORD *v11; // r8
  int v12; // eax
  LONG v13; // ebx
  __int64 v14; // r8
  bool v15; // cl
  LONG result; // eax
  __int64 v17; // rdx
  UINT32 v18; // [rsp+50h] [rbp-28h] BYREF
  _DWORD v19[3]; // [rsp+54h] [rbp-24h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  if ( !packageInfoReference || !bufferLength || *bufferLength && !buffer || !count && buffer )
  {
    v13 = -2147024809;
    goto LABEL_12;
  }
  reserved = packageInfoReference[11].reserved;
  v9 = packageInfoReference[13].reserved;
  v10 = LODWORD(packageInfoReference[2].reserved) >> 3;
  LOBYTE(v10) = ((__int64)packageInfoReference[2].reserved & 8) != 0;
  if ( !ReservedForLocalUse::DoesDynamicPackageGraphEntryFlagMatchFilter(
          (ReservedForLocalUse *)flags,
          v10,
          (bool)bufferLength) )
  {
    *v11 = 0;
    goto LABEL_11;
  }
  v19[0] = 0;
  v18 = 0;
  v12 = ARI::DependencyMiniRepository::_DEPENDENCY_GRAPH::SizeAsPackageInfo(reserved, flags, v19, v9, 0, 0, &v18);
  v13 = v12;
  if ( v12 < 0 )
  {
    v17 = 676LL;
  }
  else
  {
    v14 = v19[0];
    v15 = *bufferLength < v18;
    *bufferLength = v18;
    if ( count )
      *count = v14;
    if ( v15 )
    {
      v13 = -2147024774;
      goto LABEL_12;
    }
    v19[0] = 0;
    v12 = ARI::DependencyMiniRepository::_DEPENDENCY_GRAPH::ConvertToPackageInfo(
            reserved,
            flags,
            v14,
            (unsigned int)v14,
            0,
            v9,
            0,
            *bufferLength,
            buffer,
            v19);
    v13 = v12;
    if ( v12 >= 0 )
    {
LABEL_11:
      v13 = 0;
      goto LABEL_12;
    }
    v17 = 685LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v17,
    (__int64)"onecore\\base\\appmodel\\runtime\\src\\processpackagegraph.cpp",
    (const char *)(unsigned int)v12);
LABEL_12:
  result = (unsigned __int16)v13;
  if ( (v13 & 0x1FFF0000) != 0x70000 )
    return v13;
  return result;
}
