/*
 * XREFs of OpenPackageInfoByFullNameForMachine @ 0x1800DF920
 * Callers:
 *     <none>
 * Callees:
 *     ?Free@ARI@@YAXPEAX@Z @ 0x180023F60 (-Free@ARI@@YAXPEAX@Z.c)
 *     ?OpenPackageInfoByFile@ReservedForLocalUse@@YAJAEAV?$AutoPtrAriHeap@G@ARI@@PEAPEAU_PACKAGE_INFO_REFERENCE@@@Z @ 0x180023F8C (-OpenPackageInfoByFile@ReservedForLocalUse@@YAJAEAV-$AutoPtrAriHeap@G@ARI@@PEAPEAU_PACKAGE_INFO_.c)
 *     ?BuildFilenameForPackage@DependencyMiniRepository@ARI@@YAJ_KPEBG1PEAPEAG@Z @ 0x180026968 (-BuildFilenameForPackage@DependencyMiniRepository@ARI@@YAJ_KPEBG1PEAPEAG@Z.c)
 */

__int64 __fastcall OpenPackageInfoByFullNameForMachine(
        unsigned __int16 *a1,
        __int64 a2,
        ARI::ProcessPackageGraphEntry **a3)
{
  int v4; // eax
  void *v5; // rdx
  unsigned int v6; // ebx
  ARI *v8; // [rsp+30h] [rbp+8h] BYREF

  if ( !a1 || !a3 )
    return 87LL;
  v8 = 0LL;
  v4 = ARI::DependencyMiniRepository::BuildFilenameForPackage(
         (ARI::DependencyMiniRepository *)7,
         (__int64)L"machine",
         a1,
         (unsigned __int16 *)&v8);
  v6 = v4;
  if ( v4 >= 0 )
  {
    v6 = ReservedForLocalUse::OpenPackageInfoByFile((const unsigned __int16 **)&v8, a3);
  }
  else if ( (v4 & 0x1FFF0000) == 0x70000 )
  {
    v6 = (unsigned __int16)v4;
  }
  ARI::Free(v8, v5);
  return v6;
}
