/*
 * XREFs of GetPackageInfo @ 0x18000B570
 * Callers:
 *     <none>
 * Callees:
 *     ?SizeAsPackageInfo@_DEPENDENCY_GRAPH@DependencyMiniRepository@ARI@@QEBAJIAEAIPEBU_PACKAGE_MUTABLE_PATHS@23@W4PackagePathType@@I0@Z @ 0x18000B854 (-SizeAsPackageInfo@_DEPENDENCY_GRAPH@DependencyMiniRepository@ARI@@QEBAJIAEAIPEBU_PACKAGE_MUTABL.c)
 *     ?ConvertToPackageInfo@_DEPENDENCY_GRAPH@DependencyMiniRepository@ARI@@QEBAJIIIIPEBU_PACKAGE_MUTABLE_PATHS@23@W4PackagePathType@@IPEAEAEAI@Z @ 0x18000C5F0 (-ConvertToPackageInfo@_DEPENDENCY_GRAPH@DependencyMiniRepository@ARI@@QEBAJIIIIPEBU_PACKAGE_MUTA.c)
 *     ?DoesDynamicPackageGraphEntryFlagMatchFilter@ReservedForLocalUse@@YA_NI_N@Z @ 0x18000D124 (-DoesDynamicPackageGraphEntryFlagMatchFilter@ReservedForLocalUse@@YA_NI_N@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000FCD4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

LONG __stdcall GetPackageInfo(
        PACKAGE_INFO_REFERENCE packageInfoReference,
        const UINT32 flags,
        UINT32 *bufferLength,
        BYTE *buffer,
        UINT32 *count)
{
  void *reserved; // r15
  void *v8; // r12
  unsigned int v9; // edx
  _DWORD *v10; // r8
  int v11; // eax
  LONG v12; // ebx
  __int64 v13; // r8
  LONG result; // eax
  __int64 v15; // rdx
  _DWORD v16[3]; // [rsp+54h] [rbp-24h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  if ( packageInfoReference && bufferLength && (!*bufferLength || buffer) && (count || !buffer) )
  {
    reserved = packageInfoReference[11].reserved;
    v8 = packageInfoReference[13].reserved;
    v9 = LODWORD(packageInfoReference[2].reserved) >> 3;
    LOBYTE(v9) = ((__int64)packageInfoReference[2].reserved & 8) != 0;
    if ( !ReservedForLocalUse::DoesDynamicPackageGraphEntryFlagMatchFilter(
            (ReservedForLocalUse *)flags,
            v9,
            (bool)bufferLength) )
    {
      *v10 = 0;
LABEL_10:
      v12 = 0;
      goto LABEL_11;
    }
    v16[0] = 0;
    v11 = ARI::DependencyMiniRepository::_DEPENDENCY_GRAPH::SizeAsPackageInfo(reserved, flags, v16, v8);
    v12 = v11;
    if ( v11 < 0 )
    {
      v15 = 676LL;
    }
    else
    {
      v13 = v16[0];
      *bufferLength = 0;
      if ( count )
        *count = v13;
      v16[0] = 0;
      v11 = ARI::DependencyMiniRepository::_DEPENDENCY_GRAPH::ConvertToPackageInfo(
              reserved,
              flags,
              v13,
              (unsigned int)v13);
      v12 = v11;
      if ( v11 >= 0 )
        goto LABEL_10;
      v15 = 685LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v15,
      (unsigned int)"onecore\\base\\appmodel\\runtime\\src\\processpackagegraph.cpp",
      (const char *)(unsigned int)v11,
      0);
  }
  else
  {
    v12 = -2147024809;
  }
LABEL_11:
  result = (unsigned __int16)v12;
  if ( (v12 & 0x1FFF0000) != 0x70000 )
    return v12;
  return result;
}
